/*****************************************************************************
 * Copyright (c) 2014-2026 OpenRCT2 developers
 *
 * For a complete list of all authors, please refer to contributors.md
 * Interested in contributing? Visit https://github.com/OpenRCT2/OpenRCT2
 *
 * OpenRCT2 is licensed under the GNU General Public License version 3.
 *****************************************************************************/

#include "../../ride/Vehicle.h"

#include "../../ride/Ride.h"
#include "../Paint.h"
#include "VehiclePaint.h"

#include <cstdint>

namespace OpenRCT2
{
    /**
     *
     *  rct2: 0x006D5FAB
     */
    void VehicleVisualLaunchedFreefall(
        PaintSession& session, int32_t x, int32_t imageDirection, int32_t y, int32_t z, const Vehicle* vehicle,
        const CarEntry* carEntry)
    {
        auto imageFlags = ImageId(0, vehicle->colours.Body, vehicle->colours.Trim);
        if (vehicle->isGhost())
        {
            imageFlags = ConstructionMarker;
        }

        // Draw back:
        int32_t baseImage_id = carEntry->base_image_id + ((vehicle->restraintsPosition / 64) * 2);
        auto image_id = imageFlags.WithIndex(baseImage_id + 2);
        PaintAddImageAsParent(session, image_id, { 0, 0, z }, { { -11, -11, z + 1 }, { 2, 2, 41 } });

        // Draw front:
        image_id = imageFlags.WithIndex(baseImage_id + 1);
        PaintAddImageAsParent(session, image_id, { 0, 0, z }, { { -5, -5, z + 1 }, { 16, 16, 41 } });

        // Draw peeps:
        if (session.rt.zoom_level < ZoomLevel{ 2 } && vehicle->numPeeps > 0 && !vehicle->isGhost())
        {
            baseImage_id = carEntry->base_image_id + 9;
            if ((vehicle->restraintsPosition / 64) == 3)
            {
                baseImage_id += 2; // Draw peeps sitting without transparent area between them for restraints
            }
            auto directionOffset = Entity::Yaw::YawTo4(imageDirection);
            image_id = ImageId(
                baseImage_id + (((directionOffset + 0) & 3) * 3), vehicle->peepTshirtColours[0],
                vehicle->peepTshirtColours[1]);
            PaintAddImageAsChild(session, image_id, { 0, 0, z }, { { -5, -5, z + 1 }, { 16, 16, 41 } });
            if (vehicle->numPeeps > 2)
            {
                image_id = ImageId(
                    baseImage_id + (((directionOffset + 1) & 3) * 3), vehicle->peepTshirtColours[2],
                    vehicle->peepTshirtColours[3]);
                PaintAddImageAsChild(session, image_id, { 0, 0, z }, { { -5, -5, z + 1 }, { 16, 16, 41 } });
            }
            if (vehicle->numPeeps > 4)
            {
                image_id = ImageId(
                    baseImage_id + (((directionOffset + 2) & 3) * 3), vehicle->peepTshirtColours[4],
                    vehicle->peepTshirtColours[5]);
                PaintAddImageAsChild(session, image_id, { 0, 0, z }, { { -5, -5, z + 1 }, { 16, 16, 41 } });
            }
            if (vehicle->numPeeps > 6)
            {
                image_id = ImageId(
                    baseImage_id + (((directionOffset + 3) & 3) * 3), vehicle->peepTshirtColours[6],
                    vehicle->peepTshirtColours[7]);
                PaintAddImageAsChild(session, image_id, { 0, 0, z }, { { -5, -5, z + 1 }, { 16, 16, 41 } });
            }
        }

        assert(carEntry->effect_visual == 1);
    }
} // namespace OpenRCT2
