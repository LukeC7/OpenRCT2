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
constexpr RideTypeDescriptor CarRideRTD =
{
    .category = RideCategory::gentle,
    .startTrackPiece = TrackElemType::endStation,
    .trackPaintFunctions = TrackDrawerDescriptor({
        .trackStyle = TrackStyle::carRide,
        .supportType = MetalSupportType::boxed,
        .enabledTrackGroups = {TrackGroup::straight, TrackGroup::stationEnd, TrackGroup::slope, TrackGroup::curveVerySmall, TrackGroup::curveSmall, TrackGroup::spinningTunnel},
        .extraTrackGroups = {TrackGroup::slopeSteepUp, TrackGroup::slopeSteepDown, TrackGroup::rapids},
    }),
    .invertedTrackPaintFunctions = {},
    .flags = kRtdFlagsHasThreeColours | RtdFlags(RtdFlag::canSynchroniseWithAdjacentStations,
                     RtdFlag::hasDataLogging, RtdFlag::hasLoadOptions, RtdFlag::guestsWillRideAgain,
                     RtdFlag::hasVehicleColours, RtdFlag::hasTrack, RtdFlag::supportsMultipleColourSchemes,
                     RtdFlag::allowDoorsOnTrack, RtdFlag::allowMusic, RtdFlag::hasEntranceAndExit,
                     RtdFlag::allowMoreVehiclesThanStationFits, RtdFlag::showInTrackDesigner,
                     RtdFlag::slightlyInterestingToLookAt),
    .rideModes = EnumsToFlags(RideMode::continuousCircuit),
    .defaultMode = RideMode::continuousCircuit,
    .operatingSettings = { 5, 18 },
    .naming = { STR_RIDE_NAME_CAR_RIDE, STR_RIDE_DESCRIPTION_CAR_RIDE },
    .nameConvention = { RideComponentType::car, RideComponentType::track, RideComponentType::station },
    .availableBreakdowns = { Breakdown::safetyCutOut, Breakdown::vehicleMalfunction },
    .heights = { 6, 24, 4, 7, },
    .maxMass = 2,
    .liftData = { Audio::SoundId::null, 5, 5 },
    .ratingsMultipliers = { 70, 10, 10 },
    .upkeepCosts = { 70, 20, 0, 8, 3, 5 },
    .buildCosts = { 12.50_GBP, 2.50_GBP, 30, },
    .defaultPrices = { 15, 0 },
    .defaultMusic = kMusicObjectSummer,
    .photoItem = ShopItem::photo,
    .bonusValue = 50,
    .colourPresets = TRACK_COLOUR_PRESETS(
        { Drawing::Colour::saturatedBrown, Drawing::Colour::saturatedBrown, Drawing::Colour::grey },
        { Drawing::Colour::lightPurple, Drawing::Colour::lightPurple, Drawing::Colour::white },
        { Drawing::Colour::bordeauxRed, Drawing::Colour::bordeauxRed, Drawing::Colour::oliveGreen },
        { Drawing::Colour::grey, Drawing::Colour::grey, Drawing::Colour::black },
        { Drawing::Colour::black, Drawing::Colour::black, Drawing::Colour::saturatedBrown },
        { Drawing::Colour::brightYellow, Drawing::Colour::brightYellow, Drawing::Colour::brightRed },
        { Drawing::Colour::lightWater, Drawing::Colour::lightWater, Drawing::Colour::grey },
        { Drawing::Colour::icyBlue, Drawing::Colour::icyBlue, Drawing::Colour::white },
        { Drawing::Colour::white, Drawing::Colour::white, Drawing::Colour::oliveGreen },
    ),
    .colourPreview = { SPR_RIDE_DESIGN_PREVIEW_CAR_RIDE_TRACK, SPR_RIDE_DESIGN_PREVIEW_CAR_RIDE_SUPPORTS },
    .colourKey = RideColourKey::ride,
    .name = "car_ride",
    .ratingsData =
    {
        RatingsCalculationType::normal,
        { RideRating::make(2, 00), RideRating::make(0, 50), RideRating::make(0, 00) },
        12,
        kDynamicRideShelterRating,
        false,
        {
            { RatingsModifierType::bonusLength,           6000,             764, 0, 0 },
            { RatingsModifierType::bonusSynchronisation,  0,                RideRating::make(0, 15), RideRating::make(0, 00), 0 },
            { RatingsModifierType::bonusTrainLength,      0,                187245, 0, 0 },
            { RatingsModifierType::bonusMaxSpeed,         0,                44281, 88562, 35424 },
            { RatingsModifierType::bonusAverageSpeed,     0,                291271, 436906, 0 },
            { RatingsModifierType::bonusDuration,         150,              26214, 0, 0 },
            { RatingsModifierType::bonusTurns,            0,                14860, 0, 11437 },
            { RatingsModifierType::bonusDrops,            0,                8738, 0, 0 },
            { RatingsModifierType::bonusSheltered,        0,                12850, 6553, 4681 },
            { RatingsModifierType::bonusProximity,        0,                11183, 0, 0 },
            { RatingsModifierType::bonusScenery,          0,                8366, 0, 0 },
            { RatingsModifierType::requirementLength,     0xC80000,         8, 2, 2 },
        },
    },
    .updateRotating = UpdateRotatingDefault,
    .lightFXAddLightsMagicVehicle = Drawing::LightFx::AddLightsMagicVehicle_BoatHire,
};
} // namespace OpenRCT2
// clang-format on
