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
constexpr RideTypeDescriptor BoatHireRTD =
{
    .category = RideCategory::water,
    .startTrackPiece = TrackElemType::endStation,
    .trackPaintFunctions = TrackDrawerDescriptor({
        .trackStyle = TrackStyle::boatHire,
        .enabledTrackGroups = {TrackGroup::straight, TrackGroup::stationEnd, TrackGroup::curveVerySmall, TrackGroup::curveSmall, TrackGroup::curve, TrackGroup::curveLarge, TrackGroup::sBend},
        .extraTrackGroups = {},
    }),
    .invertedTrackPaintFunctions = {},
    .flags = RtdFlags(RtdFlag::hasTrackColourMain, RtdFlag::hasTrackColourSupports, RtdFlag::trackMustBeOnWater,
                     RtdFlag::noTestMode, RtdFlag::hasLoadOptions, RtdFlag::hasVehicleColours, RtdFlag::checkForStalling,
                     RtdFlag::hasTrack, RtdFlag::supportsMultipleColourSchemes, RtdFlag::allowMusic, RtdFlag::hasEntranceAndExit),
    .rideModes = EnumsToFlags(RideMode::boatHire),
    .defaultMode = RideMode::boatHire,
    .operatingSettings = { 5, 18 },
    .naming = { STR_RIDE_NAME_BOAT_HIRE, STR_RIDE_DESCRIPTION_BOAT_HIRE },
    .nameConvention = { RideComponentType::boat, RideComponentType::dockingPlatform, RideComponentType::dockingPlatform },
    .availableBreakdowns = { Breakdown::vehicleMalfunction },
    .heights = { 255, 16, 0, 3, },
    .maxMass = 255,
    .liftData = { Audio::SoundId::null, 5, 5 },
    .ratingsMultipliers = { 70, 6, 0 },
    .upkeepCosts = { 50, 1, 0, 4, 0, 0 },
    .buildCosts = { 27.50_GBP, 0.00_GBP, 5, },
    .defaultPrices = { 10, 0 },
    .defaultMusic = kMusicObjectWater,
    .photoItem = ShopItem::photo,
    .bonusValue = 40,
    .colourPresets = TRACK_COLOUR_PRESETS(
        { Drawing::Colour::mossGreen, Drawing::Colour::mossGreen, Drawing::Colour::white },
        { Drawing::Colour::black, Drawing::Colour::black, Drawing::Colour::darkGreen },
        { Drawing::Colour::lightBrown, Drawing::Colour::lightBrown, Drawing::Colour::yellow },
        { Drawing::Colour::bordeauxRed, Drawing::Colour::bordeauxRed, Drawing::Colour::bordeauxRed },
        { Drawing::Colour::icyBlue, Drawing::Colour::icyBlue, Drawing::Colour::icyBlue },
        { Drawing::Colour::lightBrown, Drawing::Colour::lightBrown, Drawing::Colour::lightBrown },
        { Drawing::Colour::lightBlue, Drawing::Colour::lightBlue, Drawing::Colour::darkBlue },
        { Drawing::Colour::brightPurple, Drawing::Colour::brightPurple, Drawing::Colour::white },
        { Drawing::Colour::brightYellow, Drawing::Colour::brightYellow, Drawing::Colour::yellow },
        { Drawing::Colour::darkWater, Drawing::Colour::darkWater, Drawing::Colour::darkGreen },
    ),
    .colourPreview = { SPR_RIDE_DESIGN_PREVIEW_BOAT_HIRE_TRACK, SPR_RIDE_DESIGN_PREVIEW_BOAT_HIRE_SUPPORTS },
    .colourKey = RideColourKey::ride,
    .name = "boat_hire",
    .ratingsData =
    {
        RatingsCalculationType::normal,
        { RideRating::make(1, 90), RideRating::make(0, 80), RideRating::make(0, 90) },
        7,
        0,
        false,
        {
            { RatingsModifierType::bonusBoatHireNoCircuit, 0, RideRating::make(0, 20), 0, 0 },
            { RatingsModifierType::bonusProximity,         0, 11183, 0, 0 },
            { RatingsModifierType::bonusScenery,           0, 22310, 0, 0 },
        },
    },
    .updateRotating = UpdateRotatingDefault,
    .lightFXAddLightsMagicVehicle = Drawing::LightFx::AddLightsMagicVehicle_BoatHire,
    .specialType = RtdSpecialType::boatHire,
};
} // namespace OpenRCT2
// clang-format on
