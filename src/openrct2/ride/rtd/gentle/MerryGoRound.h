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
constexpr RideTypeDescriptor MerryGoRoundRTD =
{
    .category = RideCategory::gentle,
    .startTrackPiece = TrackElemType::flatTrack3x3,
    .trackPaintFunctions = TrackDrawerDescriptor({
        .trackStyle = TrackStyle::merryGoRound,
        .enabledTrackGroups = {},
        .extraTrackGroups = {},
    }),
    .invertedTrackPaintFunctions = {},
    .flags = RtdFlags(RtdFlag::hasSinglePieceStation, RtdFlag::cannotHaveGaps, 
                     RtdFlag::hasLoadOptions, RtdFlag::vehicleIsIntegral, RtdFlag::noWallsAroundTrack,
                     RtdFlag::isFlatRide, RtdFlag::hasVehicleColours, RtdFlag::hasMusicByDefault,
                     RtdFlag::allowMusic, RtdFlag::hasEntranceAndExit, RtdFlag::singleSession,
                     RtdFlag::interestingToLookAt, RtdFlag::listVehiclesSeparately,
                     RtdFlag::requireExplicitListingInMusicObjects),
    .rideModes = EnumsToFlags(RideMode::rotation),
    .defaultMode = RideMode::rotation,
    .operatingSettings = { 4, 25 },
    .naming = { STR_RIDE_NAME_MERRY_GO_ROUND, STR_RIDE_DESCRIPTION_MERRY_GO_ROUND },
    .nameConvention = { RideComponentType::car, RideComponentType::structure, RideComponentType::station },
    .availableBreakdowns = { Breakdown::safetyCutOut, Breakdown::controlFailure },
    .heights = { 12, 64, 3, 2, },
    .maxMass = 255,
    .liftData = { Audio::SoundId::null, 5, 5 },
    .ratingsMultipliers = { 50, 10, 0 },
    .upkeepCosts = { 50, 1, 0, 0, 0, 0 },
    .buildCosts = { 57.50_GBP, 1.00_GBP, 1, },
    .defaultPrices = { 10, 0 },
    .defaultMusic = kMusicObjectFairground,
    .photoItem = ShopItem::photo,
    .bonusValue = 45,
    .colourPresets = kDefaultFlatRideColourPreset,
    .colourPreview = { 0, 0 },
    .colourKey = RideColourKey::ride,
    .name = "merry_go_round",
    .ratingsData = 
    {
        RatingsCalculationType::flatRide,
        { RideRating::make(0, 60), RideRating::make(0, 15), RideRating::make(0, 30) },
        16,
        7,
        false,
        {
            { RatingsModifierType::bonusRotations,        0,                5, 5, 5 },
            { RatingsModifierType::bonusScenery,          0,                19521, 0, 0 },
        },
    },
};
} // namespace OpenRCT2
// clang-format on
