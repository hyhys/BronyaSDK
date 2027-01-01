#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2ShapeId.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2RayResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38324u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_shapeId = 0x0u;
    static constexpr ::std::size_t kField_point = 0x18u;
    static constexpr ::std::size_t kField_normal = 0x20u;
    static constexpr ::std::size_t kField_fraction = 0x28u;
    static constexpr ::std::size_t kField_nodeVisits = 0x2Cu;
    static constexpr ::std::size_t kField_leafVisits = 0x30u;
    static constexpr ::std::size_t kField_hit = 0x34u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2RayResult_TypeDefinitionIndex = 38324u;
#pragma pack(push, 1)
struct B2RayResult {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId shapeId; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 point; // 0x18
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 normal; // 0x20
    ::System::Single fraction; // 0x28
    ::System::Int32 nodeVisits; // 0x2C
    ::System::Int32 leafVisits; // 0x30
    ::System::Boolean hit; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2RayResult) == 0x38, "B2RayResult size mismatch");
static_assert(offsetof(B2RayResult, shapeId) == 0x0, "B2RayResult.shapeId offset mismatch");
static_assert(offsetof(B2RayResult, point) == 0x18, "B2RayResult.point offset mismatch");
static_assert(offsetof(B2RayResult, normal) == 0x20, "B2RayResult.normal offset mismatch");
static_assert(offsetof(B2RayResult, fraction) == 0x28, "B2RayResult.fraction offset mismatch");
static_assert(offsetof(B2RayResult, nodeVisits) == 0x2C, "B2RayResult.nodeVisits offset mismatch");
static_assert(offsetof(B2RayResult, leafVisits) == 0x30, "B2RayResult.leafVisits offset mismatch");
static_assert(offsetof(B2RayResult, hit) == 0x34, "B2RayResult.hit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
