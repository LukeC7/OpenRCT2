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
constexpr RideTypeDescriptor SuspendedMonorailRTD =
{
    .category = RideCategory::transport,
    .startTrackPiece = TrackElemType::endStation,
    .trackPaintFunctions = TrackDrawerDescriptor({
        .trackStyle = TrackStyle::suspendedMonorail,
        .supportType = MetalSupportType::boxed,
        .enabledTrackGroups = {TrackGroup::straight, TrackGroup::stationEnd, TrackGroup::slope, TrackGroup::sBend, TrackGroup::curveSmall, TrackGroup::curve, TrackGroup::curveLarge, TrackGroup::diagSlope},
        .extraTrackGroups = {},
    }),
    .invertedTrackPaintFunctions = {},
    .flags = kRtdFlagsHasThreeColours | RtdFlags(RtdFlag::canSynchroniseWithAdjacentStations,
                     RtdFlag::hasLeaveWhenAnotherVehicleArrivesAtStation,
                     RtdFlag::hasDataLogging, RtdFlag::hasLoadOptions, RtdFlag::hasVehicleColours,
                     RtdFlag::hasTrack, RtdFlag::supportsMultipleColourSchemes,
                     RtdFlag::allowMusic, RtdFlag::hasEntranceAndExit, RtdFlag::allowMoreVehiclesThanStationFits,
                     RtdFlag::allowMultipleCircuits, RtdFlag::isTransportRide, RtdFlag::showInTrackDesigner,
                     RtdFlag::isSuspended),
    .rideModes = EnumsToFlags(RideMode::continuousCircuit, RideMode::shuttle),
    .defaultMode = RideMode::continuousCircuit,
    .operatingSettings = { 5, 27 },
    .naming = { STR_RIDE_NAME_SUSPENDED_MONORAIL, STR_RIDE_DESCRIPTION_SUSPENDED_MONORAIL },
    .nameConvention = { RideComponentType::train, RideComponentType::track, RideComponentType::station },
    .availableBreakdowns = { Breakdown::safetyCutOut, Breakdown::doorsStuckClosed, Breakdown::doorsStuckOpen, Breakdown::vehicleMalfunction },
    .heights = { 12, 40, 32, 8, },
    .maxMass = 78,
    .liftData = { Audio::SoundId::null, 5, 5 },
    .ratingsMultipliers = { 70, 6, -10 },
    .upkeepCosts = { 70, 20, 0, 10, 3, 10 },
    .buildCosts = { 32.50_GBP, 2.50_GBP, 50, },
    .defaultPrices = { 10, 0 },
    .defaultMusic = kMusicObjectSummer,
    .photoItem = ShopItem::photo,
    .bonusValue = 60,
    .colourPresets = TRACK_COLOUR_PRESETS(
        { Drawing::Colour::bordeauxRed, Drawing::Colour::black, Drawing::Colour::black },
        { Drawing::Colour::darkPurple, Drawing::Colour::darkPurple, Drawing::Colour::black },
        { Drawing::Colour::darkGreen, Drawing::Colour::darkGreen, Drawing::Colour::black },
    ),
    .colourPreview = { SPR_RIDE_DESIGN_PREVIEW_SUSPENDED_MONORAIL_TRACK, SPR_RIDE_DESIGN_PREVIEW_SUSPENDED_MONORAIL_SUPPORTS },
    .colourKey = RideColourKey::ride,
    .name = "suspended_monorail",
    .ratingsData =
    {
        RatingsCalculationType::normal,
        { RideRating::make(2, 15), RideRating::make(0, 23), RideRating::make(0, 8) },
        14,
        kDynamicRideShelterRating,
        false,
        {
            { RatingsModifierType::bonusLength,            6000,             764, 0, 0 },
            { RatingsModifierType::bonusTrainLength,       0,                93622, 0, 0 },
            { RatingsModifierType::bonusMaxSpeed,          0,                44281, 70849, 35424 },
            { RatingsModifierType::bonusAverageSpeed,      0,                291271, 218453, 0 },
            { RatingsModifierType::bonusDuration,          150,              21845, 0, 0 },
            { RatingsModifierType::bonusSheltered,         0,                5140, 6553, 18724 },
            { RatingsModifierType::bonusProximity,         0,                12525, 0, 0 },
            { RatingsModifierType::bonusScenery,           0,                25098, 0, 0 },
            { RatingsModifierType::requirementLength,      0xAA0000,         2, 2, 2 },
            { RatingsModifierType::requirementUnsheltered, 4,                4, 1, 1 },
        },
    },
};
} // namespace OpenRCT2
// clang-format on
