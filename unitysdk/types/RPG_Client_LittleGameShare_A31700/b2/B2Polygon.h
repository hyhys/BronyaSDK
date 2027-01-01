#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Polygon_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38315u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_vertices = 0x0u;
    static constexpr ::std::size_t kField_normals = 0x40u;
    static constexpr ::std::size_t kField_centroid = 0x80u;
    static constexpr ::std::size_t kField_radius = 0x88u;
    static constexpr ::std::size_t kField_count = 0x8Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Polygon_TypeDefinitionIndex = 38315u;
#pragma pack(push, 1)
struct B2Polygon {
    ::std::uint8_t vertices[0x40]; // 0x0 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2FixedArray8<RPG.LittleGameShare.HoyoPhysics.Box2D.B2Vec2>)
    ::std::uint8_t normals[0x40]; // 0x40 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2FixedArray8<RPG.LittleGameShare.HoyoPhysics.Box2D.B2Vec2>)
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 centroid; // 0x80
    ::System::Single radius; // 0x88
    ::System::Int32 count; // 0x8C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Polygon) == 0x90, "B2Polygon size mismatch");
static_assert(offsetof(B2Polygon, vertices) == 0x0, "B2Polygon.vertices offset mismatch");
static_assert(offsetof(B2Polygon, normals) == 0x40, "B2Polygon.normals offset mismatch");
static_assert(offsetof(B2Polygon, centroid) == 0x80, "B2Polygon.centroid offset mismatch");
static_assert(offsetof(B2Polygon, radius) == 0x88, "B2Polygon.radius offset mismatch");
static_assert(offsetof(B2Polygon, count) == 0x8C, "B2Polygon.count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
