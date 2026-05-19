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
constexpr RideTypeDescriptor HauntedHouseRTD =
{
    .category = RideCategory::gentle,
    .startTrackPiece = TrackElemType::flatTrack3x3,
    .trackPaintFunctions = TrackDrawerDescriptor({
        .trackStyle = TrackStyle::hauntedHouse,
        .enabledTrackGroups = {},
        .extraTrackGroups = {},
    }),
    .invertedTrackPaintFunctions = {},
    .flags = RtdFlags(RtdFlag::hasSinglePieceStation, RtdFlag::cannotHaveGaps,
                     RtdFlag::hasLoadOptions, RtdFlag::vehicleIsIntegral, RtdFlag::noWallsAroundTrack,
                     RtdFlag::isFlatRide, RtdFlag::describeAsInside, RtdFlag::allowMusic,
                     RtdFlag::hasEntranceAndExit, RtdFlag::singleSession,
                     RtdFlag::listVehiclesSeparately),
    .rideModes = EnumsToFlags(RideMode::hauntedHouse),
    .defaultMode = RideMode::hauntedHouse,
    .naming = { STR_RIDE_NAME_HAUNTED_HOUSE, STR_RIDE_DESCRIPTION_HAUNTED_HOUSE },
    .nameConvention = { RideComponentType::building, RideComponentType::structure, RideComponentType::station },
    .availableBreakdowns = { Breakdown::safetyCutOut },
    .heights = { 16, 160, 3, 2, },
    .maxMass = 255,
    .liftData = { Audio::SoundId::null, 5, 5 },
    .ratingsMultipliers = { 20, 10, 0 },
    .upkeepCosts = { 50, 1, 0, 0, 0, 0 },
    .buildCosts = { 42.50_GBP, 1.00_GBP, 1, },
    .defaultPrices = { 10, 0 },
    .defaultMusic = kMusicObjectHorror,
    .photoItem = ShopItem::photo,
    .bonusValue = 22,
    .colourPresets = kDefaultFlatRideColourPreset,
    .colourPreview = { 0, 0 },
    .colourKey = RideColourKey::ride,
    .name = "haunted_house",
    .ratingsData = 
    {
        RatingsCalculationType::flatRide,
        { RideRating::make(3, 41), RideRating::make(1, 53), RideRating::make(0, 10) },
        8,
        7,
        false,
        { { RatingsModifierType::noModifier, 0, 0, 0, 0 } }
    },
};
} // namespace OpenRCT2
// clang-format on
