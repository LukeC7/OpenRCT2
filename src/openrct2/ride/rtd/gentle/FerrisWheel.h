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
constexpr RideTypeDescriptor FerrisWheelRTD =
{
    .category = RideCategory::gentle,
    .startTrackPiece = TrackElemType::flatTrack1x4C,
    .trackPaintFunctions = TrackDrawerDescriptor({
        .trackStyle = TrackStyle::ferrisWheel,
        .enabledTrackGroups = {},
        .extraTrackGroups = {},
    }),
    .invertedTrackPaintFunctions = {},
    .flags = RtdFlags(RtdFlag::hasTrackColourMain, RtdFlag::hasSinglePieceStation,
                     RtdFlag::cannotHaveGaps, RtdFlag::vehicleIsIntegral, RtdFlag::noWallsAroundTrack,
                     RtdFlag::isFlatRide, RtdFlag::hasVehicleColours, RtdFlag::allowMusic,
                     RtdFlag::hasEntranceAndExit, RtdFlag::singleSession,
                     RtdFlag::slightlyInterestingToLookAt, RtdFlag::listVehiclesSeparately),
    .rideModes = EnumsToFlags(RideMode::forwardRotation, RideMode::backwardRotation),
    .defaultMode = RideMode::forwardRotation,
    .operatingSettings = { 1, 3 },
    .naming = { STR_RIDE_NAME_FERRIS_WHEEL, STR_RIDE_DESCRIPTION_FERRIS_WHEEL },
    .nameConvention = { RideComponentType::wheel, RideComponentType::structure, RideComponentType::station },
    .availableBreakdowns = { Breakdown::safetyCutOut },
    .heights = { 16, 176, 3, 2, },
    .maxMass = 255,
    .liftData = { Audio::SoundId::null, 5, 5 },
    .ratingsMultipliers = { 60, 20, 10 },
    .upkeepCosts = { 50, 1, 0, 0, 0, 0 },
    .buildCosts = { 112.50_GBP, 1.00_GBP, 1, },
    .defaultPrices = { 10, 0 },
    .defaultMusic = kMusicObjectSummer,
    .photoItem = ShopItem::photo,
    .bonusValue = 45,
    .colourPresets = TRACK_COLOUR_PRESETS(
        { Drawing::Colour::black, Drawing::Colour::black, Drawing::Colour::black },
        { Drawing::Colour::grey, Drawing::Colour::grey, Drawing::Colour::grey },
    ),
    .colourPreview = { SPR_RIDE_DESIGN_PREVIEW_FERRIS_WHEEL_TRACK, 0 },
    .colourKey = RideColourKey::ride,
    .name = "ferris_wheel",
    .ratingsData = 
    {
        RatingsCalculationType::flatRide,
        { RideRating::make(0, 60), RideRating::make(0, 25), RideRating::make(0, 30) },
        16,
        0,
        false,
        {
            { RatingsModifierType::bonusRotations,        0,                25, 25, 25 },
            { RatingsModifierType::bonusScenery,          0,                41831, 0, 0 },
        },
    },
};
} // namespace OpenRCT2
// clang-format on
