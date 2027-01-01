#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2ShapeProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38355u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_points = 0x0u;
    static constexpr ::std::size_t kField_count = 0x40u;
    static constexpr ::std::size_t kField_radius = 0x44u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2ShapeProxy_TypeDefinitionIndex = 38355u;
#pragma pack(push, 1)
struct B2ShapeProxy {
    ::std::uint8_t points[0x40]; // 0x0 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2FixedArray8<RPG.LittleGameShare.HoyoPhysics.Box2D.B2Vec2>)
    ::System::Int32 count; // 0x40
    ::System::Single radius; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2ShapeProxy) == 0x48, "B2ShapeProxy size mismatch");
static_assert(offsetof(B2ShapeProxy, points) == 0x0, "B2ShapeProxy.points offset mismatch");
static_assert(offsetof(B2ShapeProxy, count) == 0x40, "B2ShapeProxy.count offset mismatch");
static_assert(offsetof(B2ShapeProxy, radius) == 0x44, "B2ShapeProxy.radius offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
