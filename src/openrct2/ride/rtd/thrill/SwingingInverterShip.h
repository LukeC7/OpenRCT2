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
constexpr RideTypeDescriptor SwingingInverterShipRTD =
{
    .category = RideCategory::thrill,
    .startTrackPiece = TrackElemType::flatTrack1x4B,
    .trackPaintFunctions = TrackDrawerDescriptor({
        .trackStyle = TrackStyle::swingingInverterShip,
        .enabledTrackGroups = {},
        .extraTrackGroups = {},
    }),
    .invertedTrackPaintFunctions = {},
    .flags = kRtdFlagsHasThreeColours | RtdFlags(RtdFlag::hasSinglePieceStation,
                     RtdFlag::cannotHaveGaps, RtdFlag::hasLoadOptions, RtdFlag::vehicleIsIntegral,
                     RtdFlag::noWallsAroundTrack, RtdFlag::isFlatRide, RtdFlag::hasVehicleColours,
                     RtdFlag::allowMusic, RtdFlag::hasEntranceAndExit, RtdFlag::singleSession,
                     RtdFlag::interestingToLookAt, RtdFlag::listVehiclesSeparately),
    .rideModes = EnumsToFlags(RideMode::swing),
    .defaultMode = RideMode::swing,
    .operatingSettings = { 7, 15 },
    .naming = { STR_RIDE_NAME_SWINGING_INVERTER_SHIP, STR_RIDE_DESCRIPTION_SWINGING_INVERTER_SHIP },
    .nameConvention = { RideComponentType::ship, RideComponentType::structure, RideComponentType::station },
    .availableBreakdowns = { Breakdown::safetyCutOut },
    .heights = { 15, 176, 7, 11, },
    .maxMass = 255,
    .liftData = { Audio::SoundId::null, 5, 5 },
    .ratingsMultipliers = { 50, 30, 10 },
    .upkeepCosts = { 50, 1, 0, 0, 0, 0 },
    .buildCosts = { 106.00_GBP, 1.00_GBP, 1, },
    .defaultPrices = { 15, 0 },
    .defaultMusic = kMusicObjectTechno,
    .photoItem = ShopItem::photo,
    .bonusValue = 35,
    .colourPresets = TRACK_COLOUR_PRESETS(
        { Drawing::Colour::bordeauxRed, Drawing::Colour::yellow, Drawing::Colour::black },
        { Drawing::Colour::black, Drawing::Colour::saturatedBrown, Drawing::Colour::black },
    ),
    .colourPreview = { SPR_RIDE_DESIGN_PREVIEW_SWINGING_INVERTER_SHIP_TRACK, SPR_RIDE_DESIGN_PREVIEW_SWINGING_INVERTER_SHIP_SUPPORTS },
    .colourKey = RideColourKey::ride,
    .name = "swinging_inverter_ship",
    .ratingsData = 
    {
        RatingsCalculationType::flatRide,
        { RideRating::make(2, 50), RideRating::make(2, 70), RideRating::make(2, 74) },
        16,
        0,
        false,
        {
            { RatingsModifierType::bonusOperationOption, 0, 11, 22, 22 }, 
            { RatingsModifierType::bonusScenery,         0, 11155, 0, 0 },
        },
    },
};
} // namespace OpenRCT2
// clang-format on
