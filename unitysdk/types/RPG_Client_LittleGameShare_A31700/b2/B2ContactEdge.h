#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2ContactEdge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38211u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bodyId = 0x0u;
    static constexpr ::std::size_t kField_prevKey = 0x4u;
    static constexpr ::std::size_t kField_nextKey = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2ContactEdge_TypeDefinitionIndex = 38211u;
#pragma pack(push, 1)
struct B2ContactEdge {
    ::System::Int32 bodyId; // 0x0
    ::System::Int32 prevKey; // 0x4
    ::System::Int32 nextKey; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2ContactEdge) == 0xC, "B2ContactEdge size mismatch");
static_assert(offsetof(B2ContactEdge, bodyId) == 0x0, "B2ContactEdge.bodyId offset mismatch");
static_assert(offsetof(B2ContactEdge, prevKey) == 0x4, "B2ContactEdge.prevKey offset mismatch");
static_assert(offsetof(B2ContactEdge, nextKey) == 0x8, "B2ContactEdge.nextKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
