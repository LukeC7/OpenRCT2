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
constexpr RideTypeDescriptor LiftRTD =
{
    .category = RideCategory::transport,
    .startTrackPiece = TrackElemType::towerBase,
    .trackPaintFunctions = TrackDrawerDescriptor({
        .trackStyle = TrackStyle::lift,
        .enabledTrackGroups = {TrackGroup::tower},
        .extraTrackGroups = {},
    }),
    .invertedTrackPaintFunctions = {},
    .flags = RtdFlags(RtdFlag::hasTrackColourMain, RtdFlag::hasTrackColourSupports, RtdFlag::hasSinglePieceStation,
                     RtdFlag::cannotHaveGaps, RtdFlag::hasLoadOptions, RtdFlag::noWallsAroundTrack, RtdFlag::hasVehicleColours,
                     RtdFlag::hasTrack, RtdFlag::allowExtraTowerBases, RtdFlag::supportsMultipleColourSchemes,
                     RtdFlag::allowMusic, RtdFlag::hasEntranceAndExit, RtdFlag::isTransportRide, RtdFlag::showInTrackDesigner),
    .rideModes = EnumsToFlags(RideMode::shuttle),
    .defaultMode = RideMode::shuttle,
    .operatingSettings = { 5, 27 },
    .naming = { STR_RIDE_NAME_LIFT, STR_RIDE_DESCRIPTION_LIFT },
    .nameConvention = { RideComponentType::cabin, RideComponentType::track, RideComponentType::station },
    .availableBreakdowns = { Breakdown::safetyCutOut, Breakdown::doorsStuckClosed, Breakdown::doorsStuckOpen, Breakdown::vehicleMalfunction },
    .heights = { 255, 32, 3, 2, },
    .maxMass = 15,
    .liftData = { Audio::SoundId::null, 5, 5 },
    .ratingsMultipliers = { 80, 10, 0 },
    .upkeepCosts = { 50, 20, 0, 10, 0, 0 },
    .buildCosts = { 19.50_GBP, 0.00_GBP, 4, },
    .defaultPrices = { 10, 0 },
    .defaultMusic = kMusicObjectSummer,
    .photoItem = ShopItem::photo,
    .bonusValue = 45,
    .colourPresets = TRACK_COLOUR_PRESETS(
        { Drawing::Colour::bordeauxRed, Drawing::Colour::bordeauxRed, Drawing::Colour::grey },
        { Drawing::Colour::darkGreen, Drawing::Colour::darkGreen, Drawing::Colour::grey },
        { Drawing::Colour::black, Drawing::Colour::black, Drawing::Colour::grey },
    ),
    .colourPreview = { SPR_RIDE_DESIGN_PREVIEW_LIFT_TRACK, 0 },
    .colourKey = RideColourKey::ride,
    .name = "lift",
    .ratingsData =
    {
        RatingsCalculationType::normal,
        { RideRating::make(1, 11), RideRating::make(0, 35), RideRating::make(0, 30) },
        15,
        7,
        false,
        {
            { RatingsModifierType::bonusProximity,         0, 11183, 0, 0 },
            { RatingsModifierType::bonusScenery,           0, 83662, 0, 0 },
            { RatingsModifierType::bonusTowerRide,       0, 45875, 0, 26214 },
            { RatingsModifierType::requirementUnsheltered, 5, 4, 1, 1 },
        },
    },
};
} // namespace OpenRCT2
// clang-format on
