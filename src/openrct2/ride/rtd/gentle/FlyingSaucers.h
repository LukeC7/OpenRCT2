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
constexpr RideTypeDescriptor FlyingSaucersRTD =
{
    .category = RideCategory::gentle,
    .startTrackPiece = TrackElemType::flatTrack4x4,
    .trackPaintFunctions = TrackDrawerDescriptor({
        .trackStyle = TrackStyle::flyingSaucers,
        .enabledTrackGroups = {},
        .extraTrackGroups = {},
    }),
    .invertedTrackPaintFunctions = {},
    .flags = RtdFlags(RtdFlag::hasTrackColourMain, RtdFlag::hasTrackColourAdditional,
                     RtdFlag::hasSinglePieceStation, RtdFlag::cannotHaveGaps, RtdFlag::noTestMode,
                     RtdFlag::noWallsAroundTrack, RtdFlag::isFlatRide, RtdFlag::hasVehicleColours,
                     RtdFlag::hasMusicByDefault, RtdFlag::allowMusic, RtdFlag::hasEntranceAndExit,
                     RtdFlag::singleSession, RtdFlag::interestingToLookAt),
    .rideModes = EnumsToFlags(RideMode::dodgems),
    .defaultMode = RideMode::dodgems,
    .operatingSettings = { 20, 180 },
    .naming = { STR_RIDE_NAME_FLYING_SAUCERS, STR_RIDE_DESCRIPTION_FLYING_SAUCERS },
    .nameConvention = { RideComponentType::car, RideComponentType::building, RideComponentType::station },
    .availableBreakdowns = { Breakdown::safetyCutOut },
    .heights = { 9, 48, 2, 2, },
    .maxMass = 255,
    .liftData = { Audio::SoundId::null, 5, 5 },
    .ratingsMultipliers = { 50, 25, 0 },
    .upkeepCosts = { 90, 1, 0, 5, 0, 0 },
    .buildCosts = { 35.00_GBP, 2.00_GBP, 1, },
    .defaultPrices = { 15, 0 },
    .defaultMusic = kMusicObjectRock1,
    .photoItem = ShopItem::photo,
    .bonusValue = 35,
    .colourPresets = TRACK_COLOUR_PRESETS(
        { Drawing::Colour::darkPurple, Drawing::Colour::grey, Drawing::Colour::black },
        { Drawing::Colour::black, Drawing::Colour::yellow, Drawing::Colour::black },
        { Drawing::Colour::yellow, Drawing::Colour::saturatedRed, Drawing::Colour::black },
        { Drawing::Colour::icyBlue, Drawing::Colour::white, Drawing::Colour::black },
    ),
    .colourPreview = { SPR_RIDE_DESIGN_PREVIEW_FLYING_SAUCERS_TRACK, 0 },
    .colourKey = RideColourKey::ride,
    .name = "flying_saucers",
    .ratingsData = 
    {
        RatingsCalculationType::flatRide,
        { RideRating::make(2, 40), RideRating::make(0, 55), RideRating::make(0, 39) },
        32,
        0,
        false,
        {
            // Special case, passing -2 to represent division by 2
            { RatingsModifierType::bonusOperationOption, 0, 1, -2, 0 }, 
            { RatingsModifierType::bonusNumTrains,       4, RideRating::make(0, 80), 0, 0 },
            { RatingsModifierType::bonusScenery,         0, 5577, 0, 0 },
        },
    },
};
} // namespace OpenRCT2
// clang-format on
