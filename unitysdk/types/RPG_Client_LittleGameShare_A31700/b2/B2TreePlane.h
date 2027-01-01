#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2AABB.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2TreePlane_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38388u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_leftAABB = 0x0u;
    static constexpr ::std::size_t kField_rightAABB = 0x10u;
    static constexpr ::std::size_t kField_leftCount = 0x20u;
    static constexpr ::std::size_t kField_rightCount = 0x24u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2TreePlane_TypeDefinitionIndex = 38388u;
#pragma pack(push, 1)
struct B2TreePlane {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB leftAABB; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB rightAABB; // 0x10
    ::System::Int32 leftCount; // 0x20
    ::System::Int32 rightCount; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2TreePlane) == 0x28, "B2TreePlane size mismatch");
static_assert(offsetof(B2TreePlane, leftAABB) == 0x0, "B2TreePlane.leftAABB offset mismatch");
static_assert(offsetof(B2TreePlane, rightAABB) == 0x10, "B2TreePlane.rightAABB offset mismatch");
static_assert(offsetof(B2TreePlane, leftCount) == 0x20, "B2TreePlane.leftCount offset mismatch");
static_assert(offsetof(B2TreePlane, rightCount) == 0x24, "B2TreePlane.rightCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
