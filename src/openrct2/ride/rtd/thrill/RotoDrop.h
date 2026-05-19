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
constexpr RideTypeDescriptor RotoDropRTD =
{
    .category = RideCategory::thrill,
    .startTrackPiece = TrackElemType::towerBase,
    .trackPaintFunctions = TrackDrawerDescriptor({
        .trackStyle = TrackStyle::rotoDrop,
        .enabledTrackGroups = {TrackGroup::tower},
        .extraTrackGroups = {},
    }),
    .invertedTrackPaintFunctions = {},
    .flags = kRtdFlagsHasThreeColours | RtdFlags(RtdFlag::hasSinglePieceStation, RtdFlag::cannotHaveGaps,
                     RtdFlag::hasDataLogging, RtdFlag::hasLoadOptions, RtdFlag::noWallsAroundTrack,
                     RtdFlag::guestsWillRideAgain, RtdFlag::hasVehicleColours, RtdFlag::hasTrack,
                     RtdFlag::supportsMultipleColourSchemes, RtdFlag::allowMusic, RtdFlag::hasEntranceAndExit,
                     RtdFlag::singleSession, RtdFlag::showInTrackDesigner, RtdFlag::interestingToLookAt),
    .rideModes = EnumsToFlags(RideMode::freefallDrop),
    .defaultMode = RideMode::freefallDrop,
    .naming = { STR_RIDE_NAME_ROTO_DROP, STR_RIDE_DESCRIPTION_ROTO_DROP },
    .nameConvention = { RideComponentType::car, RideComponentType::track, RideComponentType::station },
    .availableBreakdowns = { Breakdown::safetyCutOut, Breakdown::restraintsStuckClosed, Breakdown::restraintsStuckOpen, Breakdown::vehicleMalfunction },
    .heights = { 255, 32, 3, 2, },
    .maxMass = 15,
    .liftData = { Audio::SoundId::null, 5, 5 },
    .ratingsMultipliers = { 50, 50, 10 },
    .upkeepCosts = { 50, 20, 0, 10, 0, 0 },
    .buildCosts = { 22.50_GBP, 0.00_GBP, 4, },
    .defaultPrices = { 20, 0 },
    .defaultMusic = kMusicObjectRock1,
    .photoItem = ShopItem::photo,
    .bonusValue = 45,
    .colourPresets = TRACK_COLOUR_PRESETS(
        { Drawing::Colour::bordeauxRed, Drawing::Colour::yellow, Drawing::Colour::grey },
        { Drawing::Colour::black, Drawing::Colour::lightBlue, Drawing::Colour::grey },
    ),
    .colourPreview = { SPR_RIDE_DESIGN_PREVIEW_ROTO_DROP_TRACK, SPR_RIDE_DESIGN_PREVIEW_ROTO_DROP_SUPPORTS },
    .colourKey = RideColourKey::ride,
    .name = "roto_drop",
    .ratingsData = 
    {
        RatingsCalculationType::normal,
        { RideRating::make(2, 80), RideRating::make(3, 50), RideRating::make(3, 50) },
        24,
        kDynamicRideShelterRating,
        false,
        {
            { RatingsModifierType::bonusProximity,   0, 11183, 0, 0 },
            { RatingsModifierType::bonusScenery,     0, 25098, 0, 0 },
            { RatingsModifierType::bonusRotoDrop,    0, 0, 0, 0 },
        },
    },
};
} // namespace OpenRCT2
// clang-format on
