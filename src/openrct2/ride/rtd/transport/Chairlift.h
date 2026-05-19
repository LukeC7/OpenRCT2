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
constexpr RideTypeDescriptor ChairliftRTD =
{
    .category = RideCategory::transport,
    .startTrackPiece = TrackElemType::endStation,
    .trackPaintFunctions = TrackDrawerDescriptor({
        .trackStyle = TrackStyle::chairlift,
        .supportType = MetalSupportType::truss,
        .enabledTrackGroups = {TrackGroup::straight, TrackGroup::stationEnd, TrackGroup::slope, TrackGroup::curveVerySmall},
        .extraTrackGroups = {},
    }),
    .invertedTrackPaintFunctions = {},
    .flags = RtdFlags(RtdFlag::hasTrackColourMain, RtdFlag::hasTrackColourSupports, RtdFlag::canSynchroniseWithAdjacentStations,
                     RtdFlag::hasLoadOptions, RtdFlag::hasVehicleColours, RtdFlag::hasTrack,
                     RtdFlag::supportsMultipleColourSchemes, RtdFlag::allowMusic, RtdFlag::hasEntranceAndExit,
                     RtdFlag::allowMoreVehiclesThanStationFits, RtdFlag::isTransportRide, RtdFlag::showInTrackDesigner,
                     RtdFlag::slightlyInterestingToLookAt, RtdFlag::isSuspended, RtdFlag::runningSpeedAffectsReliability),
    .rideModes = EnumsToFlags(RideMode::stationToStation),
    .defaultMode = RideMode::stationToStation,
    .operatingSettings = { 1, 4 },
    .naming = { STR_RIDE_NAME_CHAIRLIFT, STR_RIDE_DESCRIPTION_CHAIRLIFT },
    .nameConvention = { RideComponentType::car, RideComponentType::track, RideComponentType::station },
    .availableBreakdowns = { Breakdown::safetyCutOut },
    .heights = { 40, 32, 28, 2, },
    .maxMass = 18,
    .liftData = { Audio::SoundId::null, 5, 5 },
    .ratingsMultipliers = { 70, 10, 0 },
    .upkeepCosts = { 60, 20, 0, 4, 3, 10 },
    .buildCosts = { 32.50_GBP, 0.50_GBP, 30, },
    .defaultPrices = { 10, 0 },
    .defaultMusic = kMusicObjectSummer,
    .photoItem = ShopItem::photo,
    .bonusValue = 55,
    .colourPresets = TRACK_COLOUR_PRESETS(
        { Drawing::Colour::bordeauxRed, Drawing::Colour::bordeauxRed, Drawing::Colour::grey },
        { Drawing::Colour::white, Drawing::Colour::white, Drawing::Colour::oliveGreen },
        { Drawing::Colour::lightBrown, Drawing::Colour::lightBrown, Drawing::Colour::white },
    ),
    .colourPreview = { SPR_RIDE_DESIGN_PREVIEW_CHAIRLIFT_TRACK, SPR_RIDE_DESIGN_PREVIEW_CHAIRLIFT_SUPPORTS },
    .colourKey = RideColourKey::ride,
    .name = "chairlift",
    .ratingsData = 
    {
        RatingsCalculationType::normal,
        { RideRating::make(1, 60), RideRating::make(0, 40), RideRating::make(0, 50) },
        14,
        kDynamicRideShelterRating,
        false,
        {
            { RatingsModifierType::bonusLength,            6000,     764, 0, 0 },
            { RatingsModifierType::bonusTrainLength,       0,        187245, 0, 0 },
            { RatingsModifierType::bonusMaxSpeed,          0,        44281, 88562, 35424 },
            { RatingsModifierType::bonusAverageSpeed,      0,        291271, 436906, 0 },
            { RatingsModifierType::bonusDuration,          150,      26214, 0, 0 },
            { RatingsModifierType::bonusTurns,             0,        7430, 3476, 4574 },
            { RatingsModifierType::bonusSheltered,         0,        -19275, 21845, 23405 },
            { RatingsModifierType::bonusProximity,         0,        11183, 0, 0 },
            { RatingsModifierType::bonusScenery,           0,        25098, 0, 0 },
            { RatingsModifierType::requirementLength,      0x960000, 2, 2, 2 },
            { RatingsModifierType::requirementStations,    1,        0, 2, 1 },
            { RatingsModifierType::requirementUnsheltered, 4,        4, 1, 1 },
        },
    },
    .updateRotating = UpdateRotatingDefault,
    .lightFXAddLightsMagicVehicle = Drawing::LightFx::AddLightsMagicVehicle_ChairLift,
    .startRideMusic = RideAudio::DefaultStartRideMusicChannel,
    .designCreateMode = TrackDesignCreateMode::defaultMode,
    .musicUpdateFunction = DefaultMusicUpdate,
    .classification = RideClassification::ride,
    .updateLeaveEntrance = PeepUpdateRideLeaveEntranceDefault,
    .specialElementRatingAdjustment = SpecialTrackElementRatingsAjustment_Default,
    .getGuestWaypointLocation = GetGuestWaypointLocationDefault,
    .constructionWindowContext = RideConstructionWindowContext::defaultContext,
    .rideUpdate = updateChairlift,
};
} // namespace OpenRCT2
// clang-format on
