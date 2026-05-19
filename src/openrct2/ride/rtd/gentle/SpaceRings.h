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
constexpr RideTypeDescriptor SpaceRingsRTD =
{
    .category = RideCategory::gentle,
    .startTrackPiece = TrackElemType::flatTrack3x3,
    .trackPaintFunctions = TrackDrawerDescriptor({
        .trackStyle = TrackStyle::spaceRings,
        .enabledTrackGroups = {},
        .extraTrackGroups = {},
    }),
    .invertedTrackPaintFunctions = {},
    .flags = RtdFlags(RtdFlag::hasSinglePieceStation, RtdFlag::cannotHaveGaps, RtdFlag::noTestMode,
                     RtdFlag::noWallsAroundTrack, RtdFlag::isFlatRide, RtdFlag::hasVehicleColours,
                     RtdFlag::allowMusic, RtdFlag::hasEntranceAndExit, RtdFlag::singleSession,
                     RtdFlag::slightlyInterestingToLookAt, RtdFlag::listVehiclesSeparately),
    .rideModes = EnumsToFlags(RideMode::spaceRings),
    .defaultMode = RideMode::spaceRings,
    .naming = { STR_RIDE_NAME_SPACE_RINGS, STR_RIDE_DESCRIPTION_SPACE_RINGS },
    .nameConvention = { RideComponentType::ring, RideComponentType::structure, RideComponentType::station },
    .availableBreakdowns = { Breakdown::safetyCutOut },
    .heights = { 16, 48, 3, 2, },
    .maxMass = 255,
    .liftData = { Audio::SoundId::null, 5, 5 },
    .ratingsMultipliers = { 12, 4, 4 },
    .upkeepCosts = { 50, 1, 0, 0, 0, 0 },
    .buildCosts = { 36.00_GBP, 1.00_GBP, 1, },
    .defaultPrices = { 5, 0 },
    .defaultMusic = kMusicObjectGentle,
    .photoItem = ShopItem::photo,
    .bonusValue = 30,
    .colourPresets = kDefaultFlatRideColourPreset,
    .colourPreview = { 0, 0 },
    .colourKey = RideColourKey::ride,
    .name = "space_rings",
    .ratingsData = 
    {
        RatingsCalculationType::flatRide,
        { RideRating::make(1, 50), RideRating::make(2, 10), RideRating::make(6, 50) },
        7,
        0,
        false,
        {
            { RatingsModifierType::bonusScenery,          0,                25098, 0, 0 },
        },
    },
    .specialType = RtdSpecialType::spaceRings,
};
} // namespace OpenRCT2
// clang-format on
