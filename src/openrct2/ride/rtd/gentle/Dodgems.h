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
#include "../../../drawing/LightFX.h"
#include "../../RideData.h"
#include "../../ShopItem.h"

// clang-format off
namespace OpenRCT2
{
constexpr RideTypeDescriptor DodgemsRTD =
{
    .category = RideCategory::gentle,
    .startTrackPiece = TrackElemType::flatTrack4x4,
    .trackPaintFunctions = TrackDrawerDescriptor({
        .trackStyle = TrackStyle::dodgems,
        .enabledTrackGroups = {},
        .extraTrackGroups = {},
    }),
    .invertedTrackPaintFunctions = {},
    .flags = kRtdFlagsHasThreeColours | RtdFlags(RtdFlag::hasSinglePieceStation,
                     RtdFlag::cannotHaveGaps, RtdFlag::noTestMode, RtdFlag::noWallsAroundTrack,
                     RtdFlag::isFlatRide, RtdFlag::hasVehicleColours, RtdFlag::hasMusicByDefault,
                     RtdFlag::allowMusic, RtdFlag::hasEntranceAndExit,
                     RtdFlag::slightlyInterestingToLookAt, RtdFlag::hasRoofOverWholeRide),
    .rideModes = EnumsToFlags(RideMode::dodgems),
    .defaultMode = RideMode::dodgems,
    .operatingSettings = { 20, 180 },
    .naming = { STR_RIDE_NAME_DODGEMS, STR_RIDE_DESCRIPTION_DODGEMS },
    .nameConvention = { RideComponentType::car, RideComponentType::building, RideComponentType::station },
    .availableBreakdowns = { Breakdown::safetyCutOut },
    .heights = { 9, 48, 2, 2, },
    .maxMass = 255,
    .liftData = { Audio::SoundId::null, 5, 5 },
    .ratingsMultipliers = { 40, 20, 0 },
    .upkeepCosts = { 50, 1, 0, 5, 0, 0 },
    .buildCosts = { 27.50_GBP, 1.00_GBP, 1, },
    .defaultPrices = { 15, 0 },
    .defaultMusic = kMusicObjectDodgems,
    .photoItem = ShopItem::photo,
    .bonusValue = 35,
    .colourPresets = TRACK_COLOUR_PRESETS(
        { Drawing::Colour::brightRed, Drawing::Colour::saturatedBrown, Drawing::Colour::saturatedBrown },
        { Drawing::Colour::lightBlue, Drawing::Colour::grey, Drawing::Colour::grey },
        { Drawing::Colour::darkGreen, Drawing::Colour::black, Drawing::Colour::darkGreen },
        { Drawing::Colour::yellow, Drawing::Colour::lightBrown, Drawing::Colour::darkYellow },
        { Drawing::Colour::saturatedGreen, Drawing::Colour::saturatedBrown, Drawing::Colour::saturatedBrown },
    ),
    .colourPreview = { SPR_RIDE_DESIGN_PREVIEW_DODGEMS_TRACK, SPR_RIDE_DESIGN_PREVIEW_DODGEMS_SUPPORTS },
    .colourKey = RideColourKey::ride,
    .name = "dodgems",
    .ratingsData = 
    {
        RatingsCalculationType::flatRide,
        { RideRating::make(1, 30), RideRating::make(0, 50), RideRating::make(0, 35) },
        16,
        7,
        false,
        {
            // Special case, passing -2 to represent division by 2
            { RatingsModifierType::bonusOperationOption, 0, 1, -2, 0 }, 
            { RatingsModifierType::bonusNumTrains,       4, RideRating::make(0, 80), 0, 0 },
            { RatingsModifierType::bonusScenery,         0, 5577, 0, 0 },
        },
    },
    .updateRotating = UpdateRotatingDefault,
    .lightFXAddLightsMagicVehicle = Drawing::LightFx::AddLightsMagicVehicle_BoatHire,
};
} // namespace OpenRCT2
// clang-format on
