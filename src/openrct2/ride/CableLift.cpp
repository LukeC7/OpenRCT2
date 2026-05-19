/*****************************************************************************
 * Copyright (c) 2014-2026 OpenRCT2 developers
 *
 * For a complete list of all authors, please refer to contributors.md
 * Interested in contributing? Visit https://github.com/OpenRCT2/OpenRCT2
 *
 * OpenRCT2 is licensed under the GNU General Public License version 3.
 *****************************************************************************/

#include "CableLift.h"

#include "../audio/Audio.h"
#include "../entity/EntityList.h"
#include "../rct12/RCT12.h"
#include "../util/Util.h"
#include "../world/Map.h"
#include "../world/tile_element/TileElement.h"
#include "../world/tile_element/TrackElement.h"
#include "Ride.h"
#include "RideData.h"
#include "TrackIteration.h"
#include "Vehicle.h"
#include "VehicleData.h"
#include "VehicleGeometry.h"
#include "ted/PitchAndRoll.h"
#include "ted/TrackElemType.h"

using namespace OpenRCT2;
using namespace OpenRCT2::RideVehicle;
using namespace OpenRCT2::TrackMetadata;

Vehicle* CableLiftSegmentCreate(
    Ride& ride, int32_t x, int32_t y, int32_t z, int32_t direction, uint16_t var44, int32_t remainingDistance, bool head)
{
    Vehicle* current = getGameState().entities.CreateEntity<Vehicle>();
    current->ride = ride.id;
    current->rideSubtype = kObjectEntryIndexNull;
    if (head)
    {
        ride.cableLift = current->id;
    }
    current->subType = head ? Vehicle::Type::head : Vehicle::Type::tail;
    current->var44 = var44;
    current->remainingDistance = remainingDistance;
    current->spriteData.width = 10;
    current->spriteData.heightMin = 10;
    current->spriteData.heightMax = 10;
    current->mass = 100;
    current->numSeats = 0;
    current->speed = 20;
    current->poweredAcceleration = 80;
    current->velocity = 0;
    current->acceleration = 0;
    current->swingSprite = 0;
    current->swingPosition = 0;
    current->swingSpeed = 0;
    current->restraintsPosition = 0;
    current->spinSprite = 0;
    current->spinSpeed = 0;
    current->sound2Flags = 0;
    current->sound1Id = Audio::SoundId::null;
    current->sound2Id = Audio::SoundId::null;
    current->collisionDetectionTimer = 0;
    current->animationFrame = 0;
    current->animationState = 0;
    current->screamSoundId = Audio::SoundId::null;
    current->pitch = VehiclePitch::flat;
    current->roll = VehicleRoll::unbanked;
    for (auto& peep : current->peep)
    {
        peep = EntityId::GetNull();
    }
    current->trackSubposition = VehicleTrackSubposition::Default;
    current->orientation = direction << 3;

    z = z * kCoordsZStep;
    current->trackLocation = { x, y, z };
    z += ride.getRideTypeDescriptor().Heights.VehicleZOffset;

    current->moveTo({ 16, 16, z });
    current->SetTrackType(TrackElemType::cableLiftHill);
    current->SetTrackDirection(current->orientation >> 3);
    current->trackProgress = 164;
    current->flags = { VehicleFlag::collisionDisabled };
    current->SetState(Vehicle::Status::movingToEndOfStation, 0);
    current->numPeeps = 0;
    current->nextFreeSeat = 0;
    current->boatLocation.SetNull();
    return current;
}

void Vehicle::CableLiftUpdate()
{
    switch (status)
    {
        case Status::movingToEndOfStation:
            CableLiftUpdateMovingToEndOfStation();
            break;
        case Status::waitingForPassengers:
            // Stays in this state until a train puts it into next state
            break;
        case Status::waitingToDepart:
            CableLiftUpdateWaitingToDepart();
            break;
        case Status::departing:
            CableLiftUpdateDeparting();
            break;
        case Status::travelling:
            CableLiftUpdateTravelling();
            break;
        case Status::arriving:
            CableLiftUpdateArriving();
            break;
        default:
            break;
    }
}

/**
 *
 *  rct2: 0x006DF8A4
 */
void Vehicle::CableLiftUpdateMovingToEndOfStation()
{
    if (velocity >= -439800)
    {
        acceleration = -2932;
    }

    if (velocity < -439800)
    {
        velocity -= velocity / 16;
        acceleration = 0;
    }

    if (!(CableLiftUpdateTrackMotion() & VEHICLE_UPDATE_MOTION_TRACK_FLAG_VEHICLE_AT_STATION))
        return;

    velocity = 0;
    acceleration = 0;
    SetState(Status::waitingForPassengers, subState);
}

/**
 *
 *  rct2: 0x006DF8F1
 */
void Vehicle::CableLiftUpdateWaitingToDepart()
{
    if (velocity >= -58640)
    {
        acceleration = -14660;
    }

    if (velocity < -58640)
    {
        velocity -= velocity / 16;
        acceleration = 0;
    }

    CableLiftUpdateTrackMotion();

    // Next check to see if the second part of the cable lift
    // is at the front of the passenger vehicle to simulate the
    // cable being attached underneath the train.
    Vehicle* passengerVehicle = getGameState().entities.GetEntity<Vehicle>(cableLiftTarget);
    Vehicle* cableLiftSecondPart = getGameState().entities.GetEntity<Vehicle>(prevVehicleOnRide);
    if (passengerVehicle == nullptr || cableLiftSecondPart == nullptr)
    {
        return;
    }

    int16_t distX = abs(passengerVehicle->x - cableLiftSecondPart->x);
    int16_t distY = abs(passengerVehicle->y - cableLiftSecondPart->y);

    if (distX + distY > 2)
        return;

    velocity = 0;
    acceleration = 0;
    SetState(Status::departing, 0);
}

/**
 *
 *  rct2: 0x006DF97A
 */
void Vehicle::CableLiftUpdateDeparting()
{
    subState++;
    if (subState < 16)
        return;

    Vehicle* passengerVehicle = getGameState().entities.GetEntity<Vehicle>(cableLiftTarget);
    if (passengerVehicle == nullptr)
    {
        return;
    }
    SetState(Status::travelling, subState);
    passengerVehicle->SetState(Status::travellingCableLift, passengerVehicle->subState);
}

/**
 *
 *  rct2: 0x006DF99C
 */
void Vehicle::CableLiftUpdateTravelling()
{
    Vehicle* passengerVehicle = getGameState().entities.GetEntity<Vehicle>(cableLiftTarget);
    if (passengerVehicle == nullptr)
    {
        return;
    }

    velocity = std::min(passengerVehicle->velocity, 439800);
    acceleration = 0;
    if (passengerVehicle->flags.has(VehicleFlag::trainIsBroken))
        return;

    if (!(CableLiftUpdateTrackMotion() & VEHICLE_UPDATE_MOTION_TRACK_FLAG_1))
        return;

    velocity = 0;
    acceleration = 0;
    SetState(Status::arriving, 0);
}

/**
 *
 *  rct2: 0x006DF9F0
 */
void Vehicle::CableLiftUpdateArriving()
{
    subState++;
    if (subState >= 64)
        SetState(Status::movingToEndOfStation, subState);
}

bool Vehicle::CableLiftUpdateTrackMotionForwards()
{
    auto curRide = GetRide();
    if (curRide == nullptr)
        return false;

    for (; remainingDistance >= 13962; _vehicleUnkF64E10++)
    {
        auto trackType = GetTrackType();
        if (trackType == TrackElemType::cableLiftHill && trackProgress == 160)
        {
            _vehicleMotionTrackFlags |= VEHICLE_UPDATE_MOTION_TRACK_FLAG_1;
        }

        uint16_t progress = trackProgress + 1;

        uint16_t trackTotalProgress = GetTrackProgress();
        if (progress >= trackTotalProgress)
        {
            TileElement* trackElement = MapGetTrackElementAtOfTypeSeq(trackLocation, trackType, 0);

            CoordsXYE output;
            int32_t outputZ;
            int32_t outputDirection;

            auto input = CoordsXYE{ trackLocation, trackElement };

            if (!trackBlockGetNext(&input, &output, &outputZ, &outputDirection))
                return false;

            if (TrackPitchAndRollEnd(trackType) != TrackPitchAndRollStart(output.element->asTrack()->GetTrackType()))
                return false;

            trackLocation = { output, outputZ };
            SetTrackDirection(outputDirection);
            SetTrackType(output.element->asTrack()->GetTrackType());
            progress = 0;
        }

        trackProgress = progress;
        const auto moveInfo = GetMoveInfo();
        auto nextVehiclePosition = CoordsXYZ{ moveInfo->x, moveInfo->y, moveInfo->z } + trackLocation;

        nextVehiclePosition.z += GetRideTypeDescriptor(curRide->type).Heights.VehicleZOffset;

        remainingDistance -= Geometry::getTranslationDistance(nextVehiclePosition - _vehicleCurPosition, false);
        _vehicleCurPosition = nextVehiclePosition;

        orientation = moveInfo->yaw;
        roll = moveInfo->roll;
        pitch = moveInfo->pitch;

        if (remainingDistance >= 13962)
        {
            acceleration += Geometry::getAccelerationFromPitch(pitch);
        }
    }
    return true;
}

bool Vehicle::CableLiftUpdateTrackMotionBackwards()
{
    auto curRide = GetRide();
    if (curRide == nullptr)
        return false;

    for (; remainingDistance < 0; _vehicleUnkF64E10++)
    {
        uint16_t progress = trackProgress - 1;

        if (static_cast<int16_t>(progress) == -1)
        {
            auto trackType = GetTrackType();
            TileElement* trackElement = MapGetTrackElementAtOfTypeSeq(trackLocation, trackType, 0);

            auto input = CoordsXYE{ trackLocation, trackElement };
            TrackBeginEnd output;

            if (!trackBlockGetPrevious(input, &output))
                return false;

            if (TrackPitchAndRollStart(trackType) != TrackPitchAndRollEnd(output.begin_element->asTrack()->GetTrackType()))
                return false;

            trackLocation = { output.begin_x, output.begin_y, output.begin_z };
            SetTrackDirection(output.begin_direction);
            SetTrackType(output.begin_element->asTrack()->GetTrackType());

            // Doesn't check for diagonal block brakes because there is no diagonal cable lift piece,
            // no way for a cable lift to start from a diagonal brake.
            if (output.begin_element->asTrack()->GetTrackType() == TrackElemType::endStation
                || output.begin_element->asTrack()->GetTrackType() == TrackElemType::blockBrakes)
            {
                _vehicleMotionTrackFlags = VEHICLE_UPDATE_MOTION_TRACK_FLAG_VEHICLE_AT_STATION;
            }

            uint16_t trackTotalProgress = GetTrackProgress();
            progress = trackTotalProgress - 1;
        }
        trackProgress = progress;
        const auto moveInfo = GetMoveInfo();
        auto nextVehiclePosition = CoordsXYZ{ moveInfo->x, moveInfo->y, moveInfo->z } + trackLocation;

        nextVehiclePosition.z += GetRideTypeDescriptor(curRide->type).Heights.VehicleZOffset;

        remainingDistance += Geometry::getTranslationDistance(nextVehiclePosition - _vehicleCurPosition, false);

        _vehicleCurPosition = nextVehiclePosition;
        orientation = moveInfo->yaw;
        roll = moveInfo->roll;
        pitch = moveInfo->pitch;

        if (remainingDistance < 0)
        {
            acceleration += Geometry::getAccelerationFromPitch(pitch);
        }
    }
    return true;
}

/**
 *
 *  rct2: 0x006DEF56
 */
int32_t Vehicle::CableLiftUpdateTrackMotion()
{
    _vehicleF64E2C = 0;
    gCurrentVehicle = this;
    _vehicleMotionTrackFlags = 0;
    _vehicleStationIndex = StationIndex::GetNull();

    velocity += acceleration;
    _vehicleVelocityF64E08 = velocity;
    _vehicleVelocityF64E0C = (velocity / 1024) * 42;

    Vehicle* frontVehicle = this;
    if (velocity < 0)
    {
        frontVehicle = TrainTail();
    }

    _vehicleFrontVehicle = frontVehicle;

    for (Vehicle* vehicle = frontVehicle; vehicle != nullptr;)
    {
        vehicle->acceleration = Geometry::getAccelerationFromPitch(vehicle->pitch);
        _vehicleUnkF64E10 = 1;
        vehicle->remainingDistance += _vehicleVelocityF64E0C;

        if (vehicle->remainingDistance < 0 || vehicle->remainingDistance >= 13962)
        {
            _vehicleCurPosition = vehicle->getLocation();
            vehicle->invalidate();

            while (true)
            {
                if (vehicle->remainingDistance < 0)
                {
                    if (vehicle->CableLiftUpdateTrackMotionBackwards())
                    {
                        break;
                    }

                    _vehicleMotionTrackFlags |= VEHICLE_UPDATE_MOTION_TRACK_FLAG_5;
                    _vehicleVelocityF64E0C -= vehicle->remainingDistance - 13962;
                    vehicle->remainingDistance = 13962;
                    vehicle->acceleration += Geometry::getAccelerationFromPitch(vehicle->pitch);
                    _vehicleUnkF64E10++;
                    continue;
                }

                if (vehicle->CableLiftUpdateTrackMotionForwards())
                {
                    break;
                }

                _vehicleMotionTrackFlags |= VEHICLE_UPDATE_MOTION_TRACK_FLAG_5;
                _vehicleVelocityF64E0C -= vehicle->remainingDistance + 1;
                vehicle->remainingDistance = -1;
                vehicle->acceleration += Geometry::getAccelerationFromPitch(vehicle->pitch);
                _vehicleUnkF64E10++;
            }
            vehicle->moveTo(_vehicleCurPosition);
        }
        vehicle->acceleration /= _vehicleUnkF64E10;
        if (_vehicleVelocityF64E08 >= 0)
        {
            vehicle = getGameState().entities.GetEntity<Vehicle>(vehicle->nextVehicleOnTrain);
        }
        else
        {
            if (vehicle == this)
                break;
            vehicle = getGameState().entities.GetEntity<Vehicle>(vehicle->prevVehicleOnRide);
        }
    }

    uint32_t vehicleCount = 0;
    uint16_t massTotal = 0;
    int32_t accelerationTotal = 0;

    for (Vehicle* vehicle = getGameState().entities.GetEntity<Vehicle>(id); vehicle != nullptr;
         vehicle = getGameState().entities.GetEntity<Vehicle>(vehicle->nextVehicleOnTrain))
    {
        vehicleCount++;

        massTotal += vehicle->mass;
        accelerationTotal = AddClamp<int32_t>(accelerationTotal, vehicle->acceleration);
    }

    int32_t newAcceleration = (accelerationTotal / vehicleCount) >> 9;
    newAcceleration -= velocity >> 12;

    int32_t edx = velocity >> 8;
    edx *= edx;
    if (velocity < 0)
    {
        edx = -edx;
    }
    edx >>= 4;
    newAcceleration -= edx / massTotal;

    acceleration = newAcceleration;
    return _vehicleMotionTrackFlags;
}
