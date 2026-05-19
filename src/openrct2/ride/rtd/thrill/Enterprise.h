/*****************************************************************************
 * Copyright (c) 2014-2026 OpenRCT2 developers
 *
 * For a complete list of all authors, please refer to contributors.md
 * Interested in contributing? Visit https://github.com/OpenRCT2/OpenRCT2
 *
 * OpenRCT2 is licensed under the GNU General Public License version 3.
 *****************************************************************************/

#pragma once

#include "../../RideData.h"
#include "../../ShopItem.h"

// clang-format off
namespace OpenRCT2
{
constexpr RideTypeDescriptor EnterpriseRTD =
{
    .category = RideCategory::thrill,
    .startTrackPiece = TrackElemType::flatTrack4x4,
    .trackPaintFunctions = TrackDrawerDescriptor({
        .trackStyle = TrackStyle::enterprise,
        .enabledTrackGroups = {},
        .extraTrackGroups = {},
    }),
    .invertedTrackPaintFunctions = {},
    .flags = RtdFlags(RtdFlag::hasSinglePieceStation, RtdFlag::cannotHaveGaps,
                     RtdFlag::hasLoadOptions, RtdFlag::vehicleIsIntegral, RtdFlag::noWallsAroundTrack,
                     RtdFlag::isFlatRide, RtdFlag::guestsWillRideAgain, RtdFlag::hasVehicleColours,
                     RtdFlag::allowMusic, RtdFlag::hasEntranceAndExit, RtdFlag::singleSession,
                     RtdFlag::interestingToLookAt, RtdFlag::listVehiclesSeparately),
    .rideModes = EnumsToFlags(RideMode::rotation),
    .defaultMode = RideMode::rotation,
    .operatingSettings = { 10, 20 },
    .naming = { STR_RIDE_NAME_ENTERPRISE, STR_RIDE_DESCRIPTION_ENTERPRISE },
    .nameConvention = { RideComponentType::wheel, RideComponentType::structure, RideComponentType::station },
    .availableBreakdowns = { Breakdown::safetyCutOut },
    .heights = { 16, 160, 3, 2, },
    .maxMass = 255,
    .liftData = { Audio::SoundId::null, 5, 5 },
    .ratingsMultipliers = { 50, 10, 0 },
    .upkeepCosts = { 50, 1, 0, 0, 0, 0 },
    .buildCosts = { 50.00_GBP, 1.00_GBP, 1, },
    .defaultPrices = { 20, 0 },
    .defaultMusic = kMusicObjectRock2,
    .photoItem = ShopItem::photo,
    .bonusValue = 45,
    .colourPresets = kDefaultFlatRideColourPreset,
    .colourPreview = { 0, 0 },
    .colourKey = RideColourKey::ride,
    .name = "enterprise",
    .ratingsData = 
    {
        RatingsCalculationType::flatRide,
        { RideRating::make(3, 60), RideRating::make(4, 55), RideRating::make(5, 72) },
        22,
        3,
        false,
        {
            { RatingsModifierType::bonusOperationOption, 0, 1, 16, 16 }, 
            { RatingsModifierType::bonusScenery,         0, 19521, 0, 0 },
        },
    },
    .updateRotating = UpdateRotatingEnterprise,
    .lightFXAddLightsMagicVehicle = nullptr,
    .startRideMusic = RideAudio::DefaultStartRideMusicChannel,
    .designCreateMode = TrackDesignCreateMode::defaultMode,
    .musicUpdateFunction = DefaultMusicUpdate,
    .classification = RideClassification::ride,
    .updateLeaveEntrance = PeepUpdateRideLeaveEntranceDefault,
    .specialElementRatingAdjustment = SpecialTrackElementRatingsAjustment_Default,
    .getGuestWaypointLocation = GetGuestWaypointLocationEnterprise,
    .specialType = RtdSpecialType::enterprise,
};
} // namespace OpenRCT2
// clang-format on
