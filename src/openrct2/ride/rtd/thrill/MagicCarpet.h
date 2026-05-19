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
constexpr RideTypeDescriptor MagicCarpetRTD =
{
    .category = RideCategory::thrill,
    .startTrackPiece = TrackElemType::flatTrack1x4A,
    .trackPaintFunctions = TrackDrawerDescriptor({
        .trackStyle = TrackStyle::magicCarpet,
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
    .naming = { STR_RIDE_NAME_MAGIC_CARPET, STR_RIDE_DESCRIPTION_MAGIC_CARPET },
    .nameConvention = { RideComponentType::car, RideComponentType::structure, RideComponentType::station },
    .availableBreakdowns = { Breakdown::safetyCutOut },
    .heights = { 15, 176, 7, 11, },
    .maxMass = 255,
    .liftData = { Audio::SoundId::null, 5, 5 },
    .ratingsMultipliers = { 50, 30, 10 },
    .upkeepCosts = { 50, 1, 0, 0, 0, 0 },
    .buildCosts = { 99.00_GBP, 1.00_GBP, 1, },
    .defaultPrices = { 15, 0 },
    .defaultMusic = kMusicObjectEgyptian,
    .photoItem = ShopItem::photo,
    .bonusValue = 35,
    .colourPresets = TRACK_COLOUR_PRESETS(
        { Drawing::Colour::darkPurple, Drawing::Colour::white, Drawing::Colour::black },
        { Drawing::Colour::yellow, Drawing::Colour::white, Drawing::Colour::black },
        { Drawing::Colour::brightRed, Drawing::Colour::yellow, Drawing::Colour::black },
    ),
    .colourPreview = { SPR_RIDE_DESIGN_PREVIEW_MAGIC_CARPET_TRACK, SPR_RIDE_DESIGN_PREVIEW_MAGIC_CARPET_SUPPORTS },
    .colourKey = RideColourKey::ride,
    .name = "magic_carpet",
    .ratingsData = 
    {
        RatingsCalculationType::flatRide,
        { RideRating::make(2, 45), RideRating::make(1, 60), RideRating::make(2, 60) },
        16,
        0,
        false,
        {
            { RatingsModifierType::bonusOperationOption, 0, 10, 20, 20 }, 
            { RatingsModifierType::bonusScenery,         0, 11155, 0, 0 },
        },
    },
};
} // namespace OpenRCT2
// clang-format on
