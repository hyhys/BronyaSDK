#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Manifold_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38292u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_normal = 0x0u;
    static constexpr ::std::size_t kField_rollingImpulse = 0x8u;
    static constexpr ::std::size_t kField_points = 0xCu;
    static constexpr ::std::size_t kField_pointCount = 0x6Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Manifold_TypeDefinitionIndex = 38292u;
#pragma pack(push, 1)
struct B2Manifold {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 normal; // 0x0
    ::System::Single rollingImpulse; // 0x8
    ::std::uint8_t points[0x60]; // 0xC (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2FixedArray2<RPG.LittleGameShare.HoyoPhysics.Box2D.B2ManifoldPoint>)
    ::System::Int32 pointCount; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Manifold) == 0x70, "B2Manifold size mismatch");
static_assert(offsetof(B2Manifold, normal) == 0x0, "B2Manifold.normal offset mismatch");
static_assert(offsetof(B2Manifold, rollingImpulse) == 0x8, "B2Manifold.rollingImpulse offset mismatch");
static_assert(offsetof(B2Manifold, points) == 0xC, "B2Manifold.points offset mismatch");
static_assert(offsetof(B2Manifold, pointCount) == 0x6C, "B2Manifold.pointCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
