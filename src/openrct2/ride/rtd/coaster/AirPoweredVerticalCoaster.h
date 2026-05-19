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
constexpr RideTypeDescriptor AirPoweredVerticalCoasterRTD =
{
    .category = RideCategory::rollerCoaster,
    .startTrackPiece = TrackElemType::endStation,
    .trackPaintFunctions = TrackDrawerDescriptor({
        .trackStyle = TrackStyle::airPoweredVerticalCoaster,
        .supportType = WoodenSupportType::truss,
        .enabledTrackGroups = {TrackGroup::straight, TrackGroup::stationEnd, TrackGroup::liftHillSteep, TrackGroup::liftHillCurve, TrackGroup::flatRollBanking, TrackGroup::curve, TrackGroup::brakes, TrackGroup::reverseFreefall, TrackGroup::slopeToFlat, TrackGroup::onridePhoto},
        .extraTrackGroups = {TrackGroup::booster},
    }),
    .invertedTrackPaintFunctions = {},
    .flags = kRtdFlagsHasThreeColours | kRtdFlagsCommonCoaster | kRtdFlagsCommonCoasterNonAlt | RtdFlags(RtdFlag::checkGForces),
    .rideModes = EnumsToFlags(RideMode::poweredLaunchPasstrough, RideMode::poweredLaunch),
    .defaultMode = RideMode::poweredLaunchPasstrough,
    .operatingSettings = { 30, 50 },
    .trackSpeedSettings = { 60, 60 },
    .boosterSettings = { 40, 40, 13 },
    .legacyBoosterSettings = { 40, 40 },
    .naming = { STR_RIDE_NAME_AIR_POWERED_VERTICAL_COASTER, STR_RIDE_DESCRIPTION_AIR_POWERED_VERTICAL_COASTER },
    .nameConvention = { RideComponentType::train, RideComponentType::track, RideComponentType::station },
    .availableBreakdowns = { Breakdown::safetyCutOut, Breakdown::restraintsStuckClosed, Breakdown::restraintsStuckOpen, Breakdown::vehicleMalfunction },
    .heights = { 255, 32, 4, 7, },
    .maxMass = 255,
    .liftData = { Audio::SoundId::null, 5, 5 },
    .ratingsMultipliers = { 44, 66, 10 },
    .upkeepCosts = { 90, 20, 0, 0, 0, 10 },
    .buildCosts = { 100.00_GBP, 0.00_GBP, 45, },
    .defaultPrices = { 20, 20 },
    .defaultMusic = kMusicObjectRock2,
    .photoItem = ShopItem::photo,
    .bonusValue = 70,
    .colourPresets = TRACK_COLOUR_PRESETS(
        { Drawing::Colour::white, Drawing::Colour::brightRed, Drawing::Colour::darkBrown },
        { Drawing::Colour::brightRed, Drawing::Colour::lightBlue, Drawing::Colour::white },
        { Drawing::Colour::lightOrange, Drawing::Colour::brightRed, Drawing::Colour::brightYellow },
    ),
    .colourPreview = { SPR_RIDE_DESIGN_PREVIEW_AIR_POWERED_VERTICAL_COASTER_TRACK, SPR_RIDE_DESIGN_PREVIEW_AIR_POWERED_VERTICAL_COASTER_SUPPORTS },
    .colourKey = RideColourKey::ride,
    .name = "air_powered_vertical_rc",
    .ratingsData = 
    {
        RatingsCalculationType::normal,
        { RideRating::make(4, 13), RideRating::make(2, 50), RideRating::make(2, 80) },
        28,
        kDynamicRideShelterRating,
        false,
        {
            { RatingsModifierType::bonusLength,           6000,             327, 0, 0 },
            { RatingsModifierType::bonusSynchronisation,  0,                RideRating::make(0, 60), RideRating::make(0, 05), 0 },
            { RatingsModifierType::bonusMaxSpeed,         0,                509724, 364088, 320398 },
            { RatingsModifierType::bonusGForces,          0,                24576, 35746, 59578 },
            { RatingsModifierType::bonusSheltered,        0,                15420, 21845, 11702 },
            { RatingsModifierType::bonusProximity,        0,                17893, 0, 0 },
            { RatingsModifierType::bonusScenery,          0,                11155, 0, 0 },
            { RatingsModifierType::requirementDropHeight, 34,               4, 1, 1 },
            { RatingsModifierType::penaltyLateralGs,      0,                24576, 35746, 59578 },
        },
    },
};
} // namespace OpenRCT2
// clang-format on
