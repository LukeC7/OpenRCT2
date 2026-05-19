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
constexpr RideTypeDescriptor MiniatureRailwayRTD =
{
    .category = RideCategory::transport,
    .startTrackPiece = TrackElemType::endStation,
    .trackPaintFunctions = TrackDrawerDescriptor({
        .trackStyle = TrackStyle::miniatureRailway,
        .supportType = WoodenSupportType::truss,
        .enabledTrackGroups = {TrackGroup::straight, TrackGroup::stationEnd, TrackGroup::slope, TrackGroup::sBend, TrackGroup::curveSmall, TrackGroup::curve, TrackGroup::curveLarge, TrackGroup::diagSlope},
        .extraTrackGroups = {},
    }),
    .invertedTrackPaintFunctions = {},
    .flags = RtdFlags(RtdFlag::hasTrackColourSupports, RtdFlag::hasLeaveWhenAnotherVehicleArrivesAtStation, RtdFlag::canSynchroniseWithAdjacentStations,
                     RtdFlag::hasDataLogging, RtdFlag::hasLoadOptions, RtdFlag::hasVehicleColours,
                     RtdFlag::hasTrack, RtdFlag::supportsMultipleColourSchemes,
                     RtdFlag::allowMusic, RtdFlag::hasEntranceAndExit, RtdFlag::allowMoreVehiclesThanStationFits,
                     RtdFlag::allowMultipleCircuits, RtdFlag::isTransportRide, RtdFlag::showInTrackDesigner,
                     RtdFlag::supportsLevelCrossings),
    .rideModes = EnumsToFlags(RideMode::continuousCircuit, RideMode::shuttle),
    .defaultMode = RideMode::continuousCircuit,
    .operatingSettings = { 5, 27 },
    .naming = { STR_RIDE_NAME_MINIATURE_RAILWAY, STR_RIDE_DESCRIPTION_MINIATURE_RAILWAY },
    .nameConvention = { RideComponentType::train, RideComponentType::track, RideComponentType::station },
    .availableBreakdowns = { Breakdown::safetyCutOut, Breakdown::vehicleMalfunction },
    .heights = { 7, 32, 5, 9, },
    .maxMass = 39,
    .liftData = { Audio::SoundId::null, 5, 5 },
    .ratingsMultipliers = { 70, 6, -10 },
    .upkeepCosts = { 60, 20, 0, 10, 3, 5 },
    .buildCosts = { 17.50_GBP, 3.00_GBP, 50, },
    .defaultPrices = { 10, 0 },
    .defaultMusic = kMusicObjectSummer,
    .photoItem = ShopItem::photo,
    .bonusValue = 50,
    .colourPresets = TRACK_COLOUR_PRESETS(
        { Drawing::Colour::lightBlue, Drawing::Colour::white, Drawing::Colour::darkBrown },
        { Drawing::Colour::brightRed, Drawing::Colour::white, Drawing::Colour::black },
    ),
    .colourPreview = { SPR_RIDE_DESIGN_PREVIEW_MINIATURE_RAILWAY_TRACK, SPR_RIDE_DESIGN_PREVIEW_MINIATURE_RAILWAY_SUPPORTS },
    .colourKey = RideColourKey::ride,
    .name = "miniature_railway",
    .ratingsData =
    {
        RatingsCalculationType::normal,
        { RideRating::make(2, 50), RideRating::make(0, 00), RideRating::make(0, 00) },
        11,
        kDynamicRideShelterRating,
        false,
        {
            { RatingsModifierType::bonusLength,            6000,     764, 0, 0 },
            { RatingsModifierType::bonusTrainLength,       0,        140434, 0, 0 },
            { RatingsModifierType::bonusMaxSpeed,          0,        44281, 88562, 35424 },
            { RatingsModifierType::bonusAverageSpeed,      0,        291271, 436906, 0 },
            { RatingsModifierType::bonusDuration,          150,      26214, 0, 0 },
            { RatingsModifierType::bonusSheltered,         0,        -6425, 6553, 23405 },
            { RatingsModifierType::bonusProximity,         0,        8946, 0, 0 },
            { RatingsModifierType::bonusScenery,           0,        20915 , 0, 0},
            { RatingsModifierType::requirementLength,      0xC80000, 2, 2, 2 },
            { RatingsModifierType::requirementUnsheltered, 4,        4, 1, 1 },
        },
    },
    .updateRotating = UpdateRotatingDefault,
    .lightFXAddLightsMagicVehicle = Drawing::LightFx::AddLightsMagicVehicle_MiniatureRailway,
};
} // namespace OpenRCT2
// clang-format on
