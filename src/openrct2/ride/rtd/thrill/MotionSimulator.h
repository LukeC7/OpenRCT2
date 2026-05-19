/*****************************************************************************
 * Copyright (c) 2014-2026 OpenRCT2 developers
 *
 * For a complete list of all authors, please refer to contributors.md
 * Interested in contributing? Visit https://github.com/OpenRCT2/OpenRCT2
 *
 * OpenRCT2 is licensed under the GNU General Public License version 3.
 *****************************************************************************/

#pragma once

#include "../../RideData.h"
#include "../../ShopItem.h"

// clang-format off
namespace OpenRCT2
{
constexpr RideTypeDescriptor MotionSimulatorRTD =
{
    .category = RideCategory::thrill,
    .startTrackPiece = TrackElemType::flatTrack2x2,
    .trackPaintFunctions = TrackDrawerDescriptor({
        .trackStyle = TrackStyle::motionSimulator,
        .enabledTrackGroups = {},
        .extraTrackGroups = {},
    }),
    .invertedTrackPaintFunctions = {},
    .flags = RtdFlags(RtdFlag::hasSinglePieceStation, RtdFlag::cannotHaveGaps,
                     RtdFlag::hasLoadOptions, RtdFlag::vehicleIsIntegral, RtdFlag::noWallsAroundTrack,
                     RtdFlag::isFlatRide, RtdFlag::hasVehicleColours, RtdFlag::allowMusic,
                     RtdFlag::hasEntranceAndExit, RtdFlag::singleSession,
                     RtdFlag::slightlyInterestingToLookAt, RtdFlag::listVehiclesSeparately),
    .rideModes = EnumsToFlags(RideMode::filmAvengingAviators, RideMode::filmThrillRiders),
    .defaultMode = RideMode::filmAvengingAviators,
    .naming = { STR_RIDE_NAME_MOTION_SIMULATOR, STR_RIDE_DESCRIPTION_MOTION_SIMULATOR },
    .nameConvention = { RideComponentType::car, RideComponentType::structure, RideComponentType::station },
    .availableBreakdowns = { Breakdown::safetyCutOut },
    .heights = { 12, 64, 3, 2, },
    .maxMass = 255,
    .liftData = { Audio::SoundId::null, 5, 5 },
    .ratingsMultipliers = { 24, 20, 10 },
    .upkeepCosts = { 50, 1, 0, 0, 0, 0 },
    .buildCosts = { 110.00_GBP, 1.00_GBP, 1, },
    .defaultPrices = { 20, 0 },
    .defaultMusic = kMusicObjectRock1,
    .photoItem = ShopItem::photo,
    .bonusValue = 45,
    .colourPresets = kDefaultFlatRideColourPreset,
    .colourPreview = { 0, 0 },
    .colourKey = RideColourKey::ride,
    .name = "motion_simulator",
    .ratingsData = 
    {
        RatingsCalculationType::flatRide,
        { 1, 1, 1 },
        21,
        7,
        false,
        {
            { RatingsModifierType::bonusMotionSimulatorMode, 0, 0, 0, 0 },
        },
    },
    .updateRotating = UpdateRotatingDefault,
    .lightFXAddLightsMagicVehicle = nullptr,
    .startRideMusic = RideAudio::DefaultStartRideMusicChannel,
    .designCreateMode = TrackDesignCreateMode::defaultMode,
    .musicUpdateFunction = DefaultMusicUpdate,
    .classification = RideClassification::ride,
    .updateLeaveEntrance = PeepUpdateRideLeaveEntranceDefault,
    .specialElementRatingAdjustment = SpecialTrackElementRatingsAjustment_Default,
    .getGuestWaypointLocation = GetGuestWaypointLocationDefault,
    .constructionWindowContext = RideConstructionWindowContext::defaultContext,
    .rideUpdate = nullptr,
    .updateMeasurementsSpecialElements = RideUpdateMeasurementsSpecialElements_Default,
    .musicTrackOffsetLength = RideAudio::RideMusicGetTrackOffsetLength_Default,
    .updateRideApproachVehicleWaypoints = UpdateRideApproachVehicleWaypointsMotionSimulator,
    .specialType = RtdSpecialType::motionSimulator,
};
} // namespace OpenRCT2
// clang-format on
