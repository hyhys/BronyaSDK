#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2ManifoldPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38293u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_point = 0x0u;
    static constexpr ::std::size_t kField_anchorA = 0x8u;
    static constexpr ::std::size_t kField_anchorB = 0x10u;
    static constexpr ::std::size_t kField_separation = 0x18u;
    static constexpr ::std::size_t kField_normalImpulse = 0x1Cu;
    static constexpr ::std::size_t kField_tangentImpulse = 0x20u;
    static constexpr ::std::size_t kField_totalNormalImpulse = 0x24u;
    static constexpr ::std::size_t kField_normalVelocity = 0x28u;
    static constexpr ::std::size_t kField_id = 0x2Cu;
    static constexpr ::std::size_t kField_persisted = 0x2Eu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2ManifoldPoint_TypeDefinitionIndex = 38293u;
#pragma pack(push, 1)
struct B2ManifoldPoint {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 point; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 anchorA; // 0x8
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 anchorB; // 0x10
    ::System::Single separation; // 0x18
    ::System::Single normalImpulse; // 0x1C
    ::System::Single tangentImpulse; // 0x20
    ::System::Single totalNormalImpulse; // 0x24
    ::System::Single normalVelocity; // 0x28
    ::System::UInt16 id; // 0x2C
    ::System::Boolean persisted; // 0x2E
    ::std::uint8_t _tail_pad_0x2F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2ManifoldPoint) == 0x30, "B2ManifoldPoint size mismatch");
static_assert(offsetof(B2ManifoldPoint, point) == 0x0, "B2ManifoldPoint.point offset mismatch");
static_assert(offsetof(B2ManifoldPoint, anchorA) == 0x8, "B2ManifoldPoint.anchorA offset mismatch");
static_assert(offsetof(B2ManifoldPoint, anchorB) == 0x10, "B2ManifoldPoint.anchorB offset mismatch");
static_assert(offsetof(B2ManifoldPoint, separation) == 0x18, "B2ManifoldPoint.separation offset mismatch");
static_assert(offsetof(B2ManifoldPoint, normalImpulse) == 0x1C, "B2ManifoldPoint.normalImpulse offset mismatch");
static_assert(offsetof(B2ManifoldPoint, tangentImpulse) == 0x20, "B2ManifoldPoint.tangentImpulse offset mismatch");
static_assert(offsetof(B2ManifoldPoint, totalNormalImpulse) == 0x24, "B2ManifoldPoint.totalNormalImpulse offset mismatch");
static_assert(offsetof(B2ManifoldPoint, normalVelocity) == 0x28, "B2ManifoldPoint.normalVelocity offset mismatch");
static_assert(offsetof(B2ManifoldPoint, id) == 0x2C, "B2ManifoldPoint.id offset mismatch");
static_assert(offsetof(B2ManifoldPoint, persisted) == 0x2E, "B2ManifoldPoint.persisted offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
