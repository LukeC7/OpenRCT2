/*****************************************************************************
 * Copyright (c) 2014-2026 OpenRCT2 developers
 *
 * For a complete list of all authors, please refer to contributors.md
 * Interested in contributing? Visit https://github.com/OpenRCT2/OpenRCT2
 *
 * OpenRCT2 is licensed under the GNU General Public License version 3.
 *****************************************************************************/

#pragma once

#include "../../../SpriteIds.h"
#include "../../RideData.h"
#include "../../ShopItem.h"

// clang-format off
namespace OpenRCT2
{
constexpr RideTypeDescriptor RiverRapidsRTD =
{
    .category = RideCategory::water,
    .startTrackPiece = TrackElemType::endStation,
    .trackPaintFunctions = TrackDrawerDescriptor({
        .trackStyle = TrackStyle::riverRapids,
        .supportType = WoodenSupportType::truss,
        .enabledTrackGroups = {TrackGroup::straight, TrackGroup::stationEnd, TrackGroup::slope, TrackGroup::curveVerySmall, TrackGroup::onridePhoto, TrackGroup::rapids, TrackGroup::waterfall, TrackGroup::whirlpool},
        .extraTrackGroups = {},
    }),
    .invertedTrackPaintFunctions = {},
    .flags = RtdFlags(RtdFlag::hasTrackColourMain, RtdFlag::hasTrackColourSupports,
                     RtdFlag::hasLeaveWhenAnotherVehicleArrivesAtStation,
                     RtdFlag::canSynchroniseWithAdjacentStations, RtdFlag::hasDataLogging, RtdFlag::hasDrops,
                     RtdFlag::hasLoadOptions, RtdFlag::noWallsAroundTrack, RtdFlag::guestsWillRideAgain,
                     RtdFlag::hasVehicleColours, RtdFlag::hasTrack, RtdFlag::supportsMultipleColourSchemes,
                     RtdFlag::allowMusic, RtdFlag::hasEntranceAndExit, RtdFlag::allowMoreVehiclesThanStationFits,
                     RtdFlag::hasAirTime, RtdFlag::showInTrackDesigner, RtdFlag::interestingToLookAt),
    .rideModes = EnumsToFlags(RideMode::continuousCircuit),
    .defaultMode = RideMode::continuousCircuit,
    .operatingSettings = { 5, 27 },
    .naming = { STR_RIDE_NAME_RIVER_RAPIDS, STR_RIDE_DESCRIPTION_RIVER_RAPIDS },
    .nameConvention = { RideComponentType::boat, RideComponentType::track, RideComponentType::station },
    .availableBreakdowns = { Breakdown::safetyCutOut, Breakdown::brakesFailure },
    .heights = { 9, 32, 14, 15, },
    .maxMass = 255,
    .liftData = { Audio::SoundId::liftFlume, 5, 5 },
    .ratingsMultipliers = { 72, 26, 6 },
    .upkeepCosts = { 82, 20, 0, 10, 0, 10 },
    .buildCosts = { 31.00_GBP, 3.00_GBP, 40, },
    .defaultPrices = { 20, 20 },
    .defaultMusic = kMusicObjectWater,
    .photoItem = ShopItem::photo4,
    .bonusValue = 70,
    .colourPresets = TRACK_COLOUR_PRESETS(
        { Drawing::Colour::white, Drawing::Colour::black, Drawing::Colour::darkBrown },
    ),
    .colourPreview = { SPR_RIDE_DESIGN_PREVIEW_RIVER_RAPIDS_TRACK, SPR_RIDE_DESIGN_PREVIEW_RIVER_RAPIDS_SUPPORTS },
    .colourKey = RideColourKey::ride,
    .name = "river_rapids",
    .ratingsData =
    {
        RatingsCalculationType::normal,
        { RideRating::make(1, 20), RideRating::make(0, 70), RideRating::make(0, 50) },
        16,
        kDynamicRideShelterRating,
        false,
        {
            { RatingsModifierType::bonusLength,           2000,             6225, 0, 0 },
            { RatingsModifierType::bonusSynchronisation,  0,                RideRating::make(0, 30), RideRating::make(0, 05), 0 },
            { RatingsModifierType::bonusMaxSpeed,         0,                115130, 159411, 106274 },
            { RatingsModifierType::bonusDuration,         500,              13107, 0, 0 },
            { RatingsModifierType::bonusTurns,            0,                29721, 22598, 5718 },
            { RatingsModifierType::bonusDrops,            0,                40777, 46811, 49152 },
            { RatingsModifierType::bonusSheltered,        0,                16705, 30583, 35108 },
            { RatingsModifierType::bonusProximity,        0,                31314, 0, 0 },
            { RatingsModifierType::bonusScenery,          0,                13943, 0, 0 },
            { RatingsModifierType::requirementDropHeight, 2,                2, 2, 2 },
            { RatingsModifierType::requirementLength,     0xC80000,         2, 2, 2 },
        },
    },
    .updateRotating = UpdateRotatingDefault,
    .lightFXAddLightsMagicVehicle = nullptr,
    .startRideMusic = RideAudio::DefaultStartRideMusicChannel,
    .designCreateMode = TrackDesignCreateMode::defaultMode,
    .musicUpdateFunction = DefaultMusicUpdate,
    .classification = RideClassification::ride,
    .updateLeaveEntrance = PeepUpdateRideLeaveEntranceDefault,
};
} // namespace OpenRCT2
// clang-format on
