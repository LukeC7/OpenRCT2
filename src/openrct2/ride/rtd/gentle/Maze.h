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
#include "../../RideAudio.h"
#include "../../RideData.h"
#include "../../RideRatings.h"
#include "../../ShopItem.h"

// clang-format off
namespace OpenRCT2
{
constexpr RideTypeDescriptor MazeRTD =
{
    .category = RideCategory::gentle,
    .startTrackPiece = TrackElemType::maze,
    .trackPaintFunctions = TrackDrawerDescriptor({
        .trackStyle = TrackStyle::maze,
        .enabledTrackGroups = {},
        .extraTrackGroups = {},
    }),
    .invertedTrackPaintFunctions = {},
    .flags = RtdFlags(RtdFlag::hasTrackColourSupports, RtdFlag::hasSinglePieceStation, RtdFlag::noTestMode, RtdFlag::noVehicles,
                     RtdFlag::noWallsAroundTrack, RtdFlag::describeAsInside, RtdFlag::hasTrack, RtdFlag::hasEntranceAndExit,
                     RtdFlag::guestsCanUseUmbrella),
    .rideModes = EnumsToFlags(RideMode::maze),
    .defaultMode = RideMode::maze,
    .operatingSettings = { 1, 64 },
    .naming = { STR_RIDE_NAME_MAZE, STR_RIDE_DESCRIPTION_MAZE },
    .nameConvention = { RideComponentType::train, RideComponentType::track, RideComponentType::station },
    .availableBreakdowns = {},
    .heights = { 6, 24, 0, 1, },
    .maxMass = 18,
    .liftData = { Audio::SoundId::null, 5, 5 },
    .ratingsMultipliers = { 50, 0, 0 },
    .upkeepCosts = { 50, 1, 0, 0, 0, 0 },
    .buildCosts = { 27.50_GBP, 1.00_GBP, 8, },
    .defaultPrices = { 10, 0 },
    .defaultMusic = kMusicObjectSummer,
    .photoItem = ShopItem::photo,
    .bonusValue = 40,
    .colourPresets = TRACK_COLOUR_PRESETS(
        { Drawing::Colour::grey, Drawing::Colour::grey, Drawing::Colour::grey },
    ),
    .colourPreview = { 0, 0 },
    .colourKey = RideColourKey::ride,
    .name = "maze",
    .ratingsData = 
    {
        RatingsCalculationType::flatRide,
        { RideRating::make(1, 30), RideRating::make(0, 50), RideRating::make(0, 00) },
        8,
        0,
        false,
        {
            { RatingsModifierType::bonusMazeSize, 100, 1, 2, 0 },
            { RatingsModifierType::bonusScenery,  0,   22310, 0, 0 },
        },
    },
    .updateRotating = UpdateRotatingDefault,
    .lightFXAddLightsMagicVehicle = nullptr,
    .startRideMusic = RideAudio::DefaultStartRideMusicChannel,
    .designCreateMode = TrackDesignCreateMode::maze,
    .musicUpdateFunction = DefaultMusicUpdate,
    .classification = RideClassification::ride,
    .updateLeaveEntrance = PeepUpdateRideLeaveEntranceMaze,
    .specialElementRatingAdjustment = SpecialTrackElementRatingsAjustment_Default,
    .getGuestWaypointLocation = GetGuestWaypointLocationDefault,
    .constructionWindowContext = RideConstructionWindowContext::maze,
    .specialType = RtdSpecialType::maze,
};
} // namespace OpenRCT2
// clang-format on
