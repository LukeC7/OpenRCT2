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
constexpr RideTypeDescriptor SwingingShipRTD =
{
    .category = RideCategory::thrill,
    .startTrackPiece = TrackElemType::flatTrack1x5,
    .trackPaintFunctions = TrackDrawerDescriptor({
        .trackStyle = TrackStyle::swingingShip,
        .enabledTrackGroups = {},
        .extraTrackGroups = {},
    }),
    .invertedTrackPaintFunctions = {},
    .flags = RtdFlags(RtdFlag::hasTrackColourMain, RtdFlag::hasTrackColourSupports,
                     RtdFlag::hasSinglePieceStation, RtdFlag::cannotHaveGaps,
                     RtdFlag::hasLoadOptions, RtdFlag::vehicleIsIntegral, RtdFlag::noWallsAroundTrack,
                     RtdFlag::isFlatRide, RtdFlag::hasVehicleColours, RtdFlag::allowMusic,
                     RtdFlag::hasEntranceAndExit, RtdFlag::singleSession, RtdFlag::interestingToLookAt,
                     RtdFlag::listVehiclesSeparately),
    .rideModes = EnumsToFlags(RideMode::swing),
    .defaultMode = RideMode::swing,
    .operatingSettings = { 7, 25 },
    .naming = { STR_RIDE_NAME_SWINGING_SHIP, STR_RIDE_DESCRIPTION_SWINGING_SHIP },
    .nameConvention = { RideComponentType::ship, RideComponentType::structure, RideComponentType::station },
    .availableBreakdowns = { Breakdown::safetyCutOut },
    .heights = { 12, 112, 7, 11, },
    .maxMass = 255,
    .liftData = { Audio::SoundId::null, 5, 5 },
    .ratingsMultipliers = { 50, 30, 10 },
    .upkeepCosts = { 50, 1, 0, 0, 0, 0 },
    .buildCosts = { 77.50_GBP, 1.00_GBP, 1, },
    .defaultPrices = { 15, 0 },
    .defaultMusic = kMusicObjectPirate,
    .photoItem = ShopItem::photo,
    .bonusValue = 35,
    .colourPresets = TRACK_COLOUR_PRESETS(
        { Drawing::Colour::darkBrown, Drawing::Colour::darkBrown, Drawing::Colour::black },
    ),
    .colourPreview = { SPR_RIDE_DESIGN_PREVIEW_SWINGING_SHIP_TRACK, SPR_RIDE_DESIGN_PREVIEW_SWINGING_SHIP_SUPPORTS },
    .colourKey = RideColourKey::ride,
    .name = "swinging_ship",
    .ratingsData = 
    {
        RatingsCalculationType::flatRide,
        { RideRating::make(1, 50), RideRating::make(1, 90), RideRating::make(1, 41) },
        10,
        0,
        false,
        {
            { RatingsModifierType::bonusOperationOption, 0, 5, 5, 10 }, 
            { RatingsModifierType::bonusScenery,         0, 16732, 0, 0 },
        },
    },
};
} // namespace OpenRCT2
// clang-format on
