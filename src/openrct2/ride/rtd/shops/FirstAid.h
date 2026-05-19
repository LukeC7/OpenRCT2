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
constexpr RideTypeDescriptor FirstAidRTD =
{
    .category = RideCategory::shop,
    .startTrackPiece = TrackElemType::flatTrack1x1A,
    .trackPaintFunctions = TrackDrawerDescriptor({
        .trackStyle = TrackStyle::facility,
        .enabledTrackGroups = {},
        .extraTrackGroups = {},
    }),
    .invertedTrackPaintFunctions = {},
    .flags = RtdFlags(RtdFlag::hasSinglePieceStation, RtdFlag::cannotHaveGaps, RtdFlag::noTestMode,
                     RtdFlag::noVehicles, RtdFlag::isShopOrFacility, RtdFlag::noWallsAroundTrack,
                     RtdFlag::isFlatRide, RtdFlag::guestsShouldGoInsideFacility,
                     RtdFlag::describeAsInside, RtdFlag::listVehiclesSeparately),
    .rideModes = EnumsToFlags(RideMode::shopStall),
    .defaultMode = RideMode::shopStall,
    .operatingSettings = { 8, 8 },
    .naming = { STR_RIDE_NAME_FIRST_AID, STR_RIDE_DESCRIPTION_FIRST_AID },
    .nameConvention = { RideComponentType::car, RideComponentType::building, RideComponentType::station },
    .availableBreakdowns = {},
    .heights = { 12, kDefaultFirstAidHeight, 0, 0, },
    .maxMass = 255,
    .liftData = { Audio::SoundId::null, 5, 5 },
    .ratingsMultipliers = { 0, 0, 0 },
    .upkeepCosts = { 45, 1, 0, 0, 0, 0 },
    .buildCosts = { 250.00_GBP, 0.00_GBP, 1, },
    .defaultPrices = { 0, 0 },
    .defaultMusic = kMusicObjectGentle,
    .photoItem = ShopItem::photo,
    .bonusValue = 5,
    .colourPresets = kDefaultFlatRideColourPreset,
    .colourPreview = { 0, 0 },
    .colourKey = RideColourKey::firstAid,
    .name = "first_aid",
    .ratingsData = 
    {
        RatingsCalculationType::stall,
        { 1, 1, 1 },
        1,
        kDynamicRideShelterRating,
        false,
        { { RatingsModifierType::noModifier, 0, 0, 0, 0 } }
    },
    .updateRotating = UpdateRotatingDefault,
    .lightFXAddLightsMagicVehicle = nullptr,
    .startRideMusic = RideAudio::DefaultStartRideMusicChannel,
    .designCreateMode = TrackDesignCreateMode::defaultMode,
    .musicUpdateFunction = DefaultMusicUpdate,
    .classification = RideClassification::kioskOrFacility,
    .specialType = RtdSpecialType::firstAid,
};
} // namespace OpenRCT2
// clang-format on
