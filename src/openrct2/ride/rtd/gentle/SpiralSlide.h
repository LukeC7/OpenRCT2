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
constexpr RideTypeDescriptor SpiralSlideRTD =
{
    .category = RideCategory::gentle,
    .startTrackPiece = TrackElemType::flatTrack2x2,
    .trackPaintFunctions = TrackDrawerDescriptor({
        .trackStyle = TrackStyle::spiralSlide,
        .enabledTrackGroups = {},
        .extraTrackGroups = {},
    }),
    .invertedTrackPaintFunctions = {},
    .flags = kRtdFlagsHasThreeColours | RtdFlags(RtdFlag::hasSinglePieceStation,
                     RtdFlag::cannotHaveGaps, RtdFlag::noTestMode, RtdFlag::noVehicles,
                     RtdFlag::noWallsAroundTrack, RtdFlag::isFlatRide, RtdFlag::allowMusic,
                     RtdFlag::hasEntranceAndExit, RtdFlag::interestingToLookAt,
                     RtdFlag::listVehiclesSeparately),
    .rideModes = EnumsToFlags(RideMode::singleRidePerAdmission, RideMode::unlimitedRidesPerAdmission),
    .defaultMode = RideMode::singleRidePerAdmission,
    .operatingSettings = { 1, 5 },
    .naming = { STR_RIDE_NAME_SPIRAL_SLIDE, STR_RIDE_DESCRIPTION_SPIRAL_SLIDE },
    .nameConvention = { RideComponentType::train, RideComponentType::building, RideComponentType::station },
    .availableBreakdowns = { Breakdown::safetyCutOut },
    .heights = { 15, 128, 0, 2, },
    .maxMass = 255,
    .liftData = { Audio::SoundId::null, 5, 5 },
    .ratingsMultipliers = { 50, 10, 0 },
    .upkeepCosts = { 50, 1, 0, 0, 0, 0 },
    .buildCosts = { 82.50_GBP, 1.00_GBP, 1, },
    .defaultPrices = { 15, 0 },
    .defaultMusic = kMusicObjectSummer,
    .photoItem = ShopItem::photo,
    .bonusValue = 40,
    .colourPresets = TRACK_COLOUR_PRESETS(
        { Drawing::Colour::brightRed, Drawing::Colour::yellow, Drawing::Colour::darkBrown },
        { Drawing::Colour::lightBlue, Drawing::Colour::brightPink, Drawing::Colour::lightPurple },
        { Drawing::Colour::white, Drawing::Colour::bordeauxRed, Drawing::Colour::grey },
        { Drawing::Colour::beige, Drawing::Colour::saturatedRed, Drawing::Colour::grey },
    ),
    .colourPreview = { SPR_RIDE_DESIGN_PREVIEW_SPIRAL_SLIDE_TRACK, 0 },
    .colourKey = RideColourKey::ride,
    .name = "spiral_slide",
    .ratingsData = 
    {
        RatingsCalculationType::flatRide,
        { RideRating::make(1, 50), RideRating::make(1, 40), RideRating::make(0, 90) },
        8,
        2,
        false,
        {
            { RatingsModifierType::bonusSlideUnlimitedRides, 0, RideRating::make(0, 40), RideRating::make(0, 20), RideRating::make(0, 25) },
            { RatingsModifierType::bonusScenery,             0, 25098, 0, 0 },
        },
    },
    .updateRotating = UpdateRotatingDefault,
    .lightFXAddLightsMagicVehicle = nullptr,
    .startRideMusic = RideAudio::DefaultStartRideMusicChannel,
    .designCreateMode = TrackDesignCreateMode::defaultMode,
    .musicUpdateFunction = DefaultMusicUpdate,
    .classification = RideClassification::ride,
    .updateLeaveEntrance = PeepUpdateRideLeaveEntranceSpiralSlide,
    .specialElementRatingAdjustment = SpecialTrackElementRatingsAjustment_Default,
    .getGuestWaypointLocation = GetGuestWaypointLocationDefault,
    .constructionWindowContext = RideConstructionWindowContext::defaultContext,
    .rideUpdate = updateSpiralSlide,
    .specialType = RtdSpecialType::spiralSlide,
};
} // namespace OpenRCT2
// clang-format on
