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
constexpr RideTypeDescriptor LaunchedFreefallRTD =
{
    .category = RideCategory::thrill,
    .startTrackPiece = TrackElemType::towerBase,
    .trackPaintFunctions = TrackDrawerDescriptor({
        .trackStyle = TrackStyle::launchedFreefall,
        .enabledTrackGroups = {TrackGroup::tower},
        .extraTrackGroups = {},
    }),
    .invertedTrackPaintFunctions = {},
    .flags = kRtdFlagsHasThreeColours | RtdFlags(RtdFlag::hasSinglePieceStation, RtdFlag::cannotHaveGaps,
                     RtdFlag::hasDataLogging, RtdFlag::hasLoadOptions, RtdFlag::noWallsAroundTrack, RtdFlag::guestsWillRideAgain,
                     RtdFlag::hasVehicleColours, RtdFlag::hasTrack, RtdFlag::supportsMultipleColourSchemes,
                     RtdFlag::allowMusic, RtdFlag::hasEntranceAndExit, RtdFlag::showInTrackDesigner, RtdFlag::interestingToLookAt),
    .rideModes = EnumsToFlags(RideMode::upwardLaunch, RideMode::downwardLaunch),
    .defaultMode = RideMode::upwardLaunch,
    .operatingSettings = { 10, 40 },
    .naming = { STR_RIDE_NAME_LAUNCHED_FREEFALL, STR_RIDE_DESCRIPTION_LAUNCHED_FREEFALL },
    .nameConvention = { RideComponentType::car, RideComponentType::track, RideComponentType::station },
    .availableBreakdowns = { Breakdown::safetyCutOut, Breakdown::restraintsStuckClosed, Breakdown::restraintsStuckOpen, Breakdown::vehicleMalfunction },
    .heights = { 255, 32, 3, 2, },
    .maxMass = 15,
    .liftData = { Audio::SoundId::null, 5, 5 },
    .ratingsMultipliers = { 50, 50, 10 },
    .upkeepCosts = { 50, 20, 0, 10, 0, 0 },
    .buildCosts = { 25.00_GBP, 0.00_GBP, 4, },
    .defaultPrices = { 20, 0 },
    .defaultMusic = kMusicObjectTechno,
    .photoItem = ShopItem::photo,
    .bonusValue = 65,
    .colourPresets = TRACK_COLOUR_PRESETS(
        { Drawing::Colour::white, Drawing::Colour::brightRed, Drawing::Colour::lightPurple },
        { Drawing::Colour::darkGreen, Drawing::Colour::yellow, Drawing::Colour::white },
    ),
    .colourPreview = { SPR_RIDE_DESIGN_PREVIEW_LAUNCHED_FREEFALL_TRACK, SPR_RIDE_DESIGN_PREVIEW_LAUNCHED_FREEFALL_SUPPORTS },
    .colourKey = RideColourKey::ride,
    .name = "launched_freefall",
    .ratingsData = 
    {
        RatingsCalculationType::normal,
        { RideRating::make(2, 70), RideRating::make(3, 00), RideRating::make(3, 50) },
        16,
        kDynamicRideShelterRating,
        false,
        {
            { RatingsModifierType::bonusDownwardLaunch,          0, RideRating::make(0, 30), RideRating::make(0, 65), RideRating::make(0, 45) },
            { RatingsModifierType::bonusLaunchedFreefallSpecial, 0, 0, 1355917, 451972 },
            { RatingsModifierType::bonusProximity,               0, 20130, 0, 0 },
            { RatingsModifierType::bonusScenery,                 0, 25098, 0, 0 },
        },
    },
};
} // namespace OpenRCT2
// clang-format on
