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
constexpr RideTypeDescriptor HeartlineTwisterCoasterRTD =
{
    .category = RideCategory::rollerCoaster,
    .startTrackPiece = TrackElemType::endStation,
    .trackPaintFunctions = TrackDrawerDescriptor({
        .trackStyle = TrackStyle::heartlineTwisterCoaster,
        .supportType = WoodenSupportType::mine,
        .enabledTrackGroups = {TrackGroup::straight, TrackGroup::stationEnd, TrackGroup::liftHill, TrackGroup::liftHillSteep, TrackGroup::slope, TrackGroup::slopeSteepUp, TrackGroup::slopeSteepDown, TrackGroup::heartlineRoll, TrackGroup::heartlineTransfer},
        .extraTrackGroups = {},
    }),
    .invertedTrackPaintFunctions = {},
    .flags = kRtdFlagsHasThreeColours | kRtdFlagsCommonCoaster | kRtdFlagsCommonCoasterNonAlt |
                 RtdFlags(RtdFlag::hasLeaveWhenAnotherVehicleArrivesAtStation, RtdFlag::checkGForces,
                              RtdFlag::allowReversedTrains),
    .rideModes = EnumsToFlags(RideMode::continuousCircuit),
    .defaultMode = RideMode::continuousCircuit,
    .operatingSettings = { 10, 27 },
    .boosterSettings = { 25, 25 },
    .legacyBoosterSettings = { 25, 25 },
    .naming = { STR_RIDE_NAME_HEARTLINE_TWISTER_COASTER, STR_RIDE_DESCRIPTION_HEARTLINE_TWISTER_COASTER },
    .nameConvention = { RideComponentType::car, RideComponentType::track, RideComponentType::station },
    .availableBreakdowns = { Breakdown::safetyCutOut, Breakdown::restraintsStuckClosed, Breakdown::restraintsStuckOpen, Breakdown::vehicleMalfunction },
    .heights = { 22, 24, 15, 9, },
    .maxMass = 18,
    .liftData = { Audio::SoundId::liftClassic, 4, 6 },
    .ratingsMultipliers = { 50, 30, 10 },
    .upkeepCosts = { 47, 20, 80, 11, 3, 10 },
    .buildCosts = { 72.50_GBP, 3.50_GBP, 30, },
    .defaultPrices = { 15, 20 },
    .defaultMusic = kMusicObjectTechno,
    .photoItem = ShopItem::photo,
    .bonusValue = 70,
    .colourPresets = TRACK_COLOUR_PRESETS(
        { Drawing::Colour::white, Drawing::Colour::lightBlue, Drawing::Colour::white },
        { Drawing::Colour::bordeauxRed, Drawing::Colour::yellow, Drawing::Colour::black },
        { Drawing::Colour::darkPurple, Drawing::Colour::white, Drawing::Colour::darkGreen },
    ),
    .colourPreview = { SPR_RIDE_DESIGN_PREVIEW_HEARTLINE_TWISTER_COASTER_TRACK, SPR_RIDE_DESIGN_PREVIEW_HEARTLINE_TWISTER_COASTER_SUPPORTS },
    .colourKey = RideColourKey::ride,
    .name = "heartline_twister_rc",
    .ratingsData = 
    {
        RatingsCalculationType::normal,
        { RideRating::make(3, 00), RideRating::make(1, 70), RideRating::make(1, 65) },
        18,
        kDynamicRideShelterRating,
        false,
        {
            { RatingsModifierType::bonusLength,           6000, 764, 0, 0 },
            { RatingsModifierType::bonusSynchronisation,  0,    RideRating::make(0, 20), RideRating::make(0, 04), 0 },
            { RatingsModifierType::bonusTrainLength,      0,    187245, 0, 0 },
            { RatingsModifierType::bonusMaxSpeed,         0,    97418, 123987, 70849 },
            { RatingsModifierType::bonusAverageSpeed,     0,    291271, 436906, 0 },
            { RatingsModifierType::bonusDuration,         150,  26214, 0, 0 },
            { RatingsModifierType::bonusGForces,          0,    24576, 44683, 89367 },
            { RatingsModifierType::bonusTurns,            0,    26749, 52150, 57186 },
            { RatingsModifierType::bonusDrops,            0,    29127, 53052, 55705 },
            { RatingsModifierType::bonusSheltered,        0,    15420, 34952, 35108 },
            { RatingsModifierType::bonusProximity,        0,    9841, 0, 0 },
            { RatingsModifierType::bonusScenery,          0,    3904, 0, 0 },
            { RatingsModifierType::requirementInversions, 1,    4, 1, 1 },
            { RatingsModifierType::requirementNumDrops,   1,    4, 1, 1 },
            { RatingsModifierType::penaltyLateralGs,      0,    24576, 44683, 89367 },
        },
    },
};
} // namespace OpenRCT2
// clang-format on
