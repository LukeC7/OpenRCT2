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
constexpr RideTypeDescriptor TopSpinRTD =
{
    .category = RideCategory::thrill,
    .startTrackPiece = TrackElemType::flatTrack3x3,
    .trackPaintFunctions = TrackDrawerDescriptor({
        .trackStyle = TrackStyle::topSpin,
        .enabledTrackGroups = {},
        .extraTrackGroups = {},
    }),
    .invertedTrackPaintFunctions = {},
    .flags = kRtdFlagsHasThreeColours | RtdFlags(RtdFlag::hasSinglePieceStation,
                     RtdFlag::cannotHaveGaps, RtdFlag::hasLoadOptions, RtdFlag::vehicleIsIntegral,
                     RtdFlag::noWallsAroundTrack, RtdFlag::isFlatRide, RtdFlag::hasVehicleColours,
                     RtdFlag::allowMusic, RtdFlag::hasEntranceAndExit, RtdFlag::singleSession,
                     RtdFlag::interestingToLookAt, RtdFlag::listVehiclesSeparately),
    .rideModes = EnumsToFlags(RideMode::beginners, RideMode::intense, RideMode::berserk),
    .defaultMode = RideMode::beginners,
    .naming = { STR_RIDE_NAME_TOP_SPIN, STR_RIDE_DESCRIPTION_TOP_SPIN },
    .nameConvention = { RideComponentType::car, RideComponentType::structure, RideComponentType::station },
    .availableBreakdowns = { Breakdown::safetyCutOut },
    .heights = { 16, 112, 3, 2, },
    .maxMass = 255,
    .liftData = { Audio::SoundId::null, 5, 5 },
    .ratingsMultipliers = { 24, 20, 10 },
    .upkeepCosts = { 50, 1, 0, 0, 0, 0 },
    .buildCosts = { 72.50_GBP, 1.00_GBP, 1, },
    .defaultPrices = { 20, 0 },
    .defaultMusic = kMusicObjectTechno,
    .photoItem = ShopItem::photo,
    .bonusValue = 55,
    .colourPresets = TRACK_COLOUR_PRESETS(
        { Drawing::Colour::brightRed, Drawing::Colour::yellow, Drawing::Colour::yellow },
        { Drawing::Colour::darkWater, Drawing::Colour::white, Drawing::Colour::white },
        { Drawing::Colour::darkGreen, Drawing::Colour::brightRed, Drawing::Colour::brightRed },
    ),
    .colourPreview = { SPR_RIDE_DESIGN_PREVIEW_TOP_SPIN_TRACK, 0 },
    .colourKey = RideColourKey::ride,
    .name = "top_spin",
    .ratingsData = 
    {
        RatingsCalculationType::flatRide,
        { 1, 1, 1 },
        19,
        0,
        false,
        {
            { RatingsModifierType::bonusTopSpinMode, 0, 0, 0, 0 },
            { RatingsModifierType::bonusScenery,     0, 11155, 0, 0 },
        },
    },
};
} // namespace OpenRCT2
// clang-format on
