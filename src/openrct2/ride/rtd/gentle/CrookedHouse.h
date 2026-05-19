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
constexpr RideTypeDescriptor CrookedHouseRTD =
{
    .category = RideCategory::gentle,
    .startTrackPiece = TrackElemType::flatTrack3x3,
    .trackPaintFunctions = TrackDrawerDescriptor({
        .trackStyle = TrackStyle::crookedHouse,
        .enabledTrackGroups = {},
        .extraTrackGroups = {},
    }),
    .invertedTrackPaintFunctions = {},
    .flags = RtdFlags(RtdFlag::hasSinglePieceStation, RtdFlag::cannotHaveGaps,
                     RtdFlag::hasLoadOptions, RtdFlag::vehicleIsIntegral, RtdFlag::noWallsAroundTrack,
                     RtdFlag::isFlatRide, RtdFlag::describeAsInside, RtdFlag::allowMusic,
                     RtdFlag::hasEntranceAndExit, RtdFlag::singleSession, 
                     RtdFlag::listVehiclesSeparately),
    .rideModes = EnumsToFlags(RideMode::crookedHouse),
    .defaultMode = RideMode::crookedHouse,
    .naming = { STR_RIDE_NAME_CROOKED_HOUSE, STR_RIDE_DESCRIPTION_CROOKED_HOUSE },
    .nameConvention = { RideComponentType::building, RideComponentType::structure, RideComponentType::station },
    .availableBreakdowns = {},
    .heights = { 16, 96, 3, 2, },
    .maxMass = 255,
    .liftData = { Audio::SoundId::null, 5, 5 },
    .ratingsMultipliers = { 15, 8, 0 },
    .upkeepCosts = { 30, 1, 0, 0, 0, 0 },
    .buildCosts = { 32.50_GBP, 1.00_GBP, 1, },
    .defaultPrices = { 10, 0 },
    .defaultMusic = kMusicObjectGentle,
    .photoItem = ShopItem::photo,
    .bonusValue = 22,
    .colourPresets = TRACK_COLOUR_PRESETS(
        { Drawing::Colour::brightRed, Drawing::Colour::black, Drawing::Colour::grey },
    ),
    .colourPreview = { 0, 0 },
    .colourKey = RideColourKey::ride,
    .name = "crooked_house",
    .ratingsData = 
    {
        RatingsCalculationType::flatRide,
        { RideRating::make(2, 15), RideRating::make(0, 62), RideRating::make(0, 34) },
        5,
        7,
        false,
        { { RatingsModifierType::noModifier, 0, 0, 0, 0 } }
    },
};
} // namespace OpenRCT2
// clang-format on
