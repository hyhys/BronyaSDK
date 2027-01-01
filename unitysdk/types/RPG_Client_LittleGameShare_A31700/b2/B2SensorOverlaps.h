#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2SensorOverlaps_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38340u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_overlaps = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2SensorOverlaps_TypeDefinitionIndex = 38340u;
#pragma pack(push, 1)
struct B2SensorOverlaps {
    ::std::uint8_t overlaps[0x10]; // 0x0 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2Array<System.Int32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2SensorOverlaps) == 0x10, "B2SensorOverlaps size mismatch");
static_assert(offsetof(B2SensorOverlaps, overlaps) == 0x0, "B2SensorOverlaps.overlaps offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
