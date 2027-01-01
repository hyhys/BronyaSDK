#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2ShapeId.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2ContactHitEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38215u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_shapeIdA = 0x0u;
    static constexpr ::std::size_t kField_shapeIdB = 0x18u;
    static constexpr ::std::size_t kField_point = 0x30u;
    static constexpr ::std::size_t kField_normal = 0x38u;
    static constexpr ::std::size_t kField_approachSpeed = 0x40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2ContactHitEvent_TypeDefinitionIndex = 38215u;
#pragma pack(push, 1)
struct B2ContactHitEvent {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId shapeIdA; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId shapeIdB; // 0x18
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 point; // 0x30
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 normal; // 0x38
    ::System::Single approachSpeed; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2ContactHitEvent) == 0x48, "B2ContactHitEvent size mismatch");
static_assert(offsetof(B2ContactHitEvent, shapeIdA) == 0x0, "B2ContactHitEvent.shapeIdA offset mismatch");
static_assert(offsetof(B2ContactHitEvent, shapeIdB) == 0x18, "B2ContactHitEvent.shapeIdB offset mismatch");
static_assert(offsetof(B2ContactHitEvent, point) == 0x30, "B2ContactHitEvent.point offset mismatch");
static_assert(offsetof(B2ContactHitEvent, normal) == 0x38, "B2ContactHitEvent.normal offset mismatch");
static_assert(offsetof(B2ContactHitEvent, approachSpeed) == 0x40, "B2ContactHitEvent.approachSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
