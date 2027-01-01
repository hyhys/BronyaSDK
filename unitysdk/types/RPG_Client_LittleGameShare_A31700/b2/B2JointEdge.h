#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2JointEdge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38283u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bodyId = 0x0u;
    static constexpr ::std::size_t kField_prevKey = 0x4u;
    static constexpr ::std::size_t kField_nextKey = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2JointEdge_TypeDefinitionIndex = 38283u;
#pragma pack(push, 1)
struct B2JointEdge {
    ::System::Int32 bodyId; // 0x0
    ::System::Int32 prevKey; // 0x4
    ::System::Int32 nextKey; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2JointEdge) == 0xC, "B2JointEdge size mismatch");
static_assert(offsetof(B2JointEdge, bodyId) == 0x0, "B2JointEdge.bodyId offset mismatch");
static_assert(offsetof(B2JointEdge, prevKey) == 0x4, "B2JointEdge.prevKey offset mismatch");
static_assert(offsetof(B2JointEdge, nextKey) == 0x8, "B2JointEdge.nextKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
