#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2TreeStats_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38389u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_nodeVisits = 0x0u;
    static constexpr ::std::size_t kField_leafVisits = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2TreeStats_TypeDefinitionIndex = 38389u;
#pragma pack(push, 1)
struct B2TreeStats {
    ::System::Int32 nodeVisits; // 0x0
    ::System::Int32 leafVisits; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2TreeStats) == 0x8, "B2TreeStats size mismatch");
static_assert(offsetof(B2TreeStats, nodeVisits) == 0x0, "B2TreeStats.nodeVisits offset mismatch");
static_assert(offsetof(B2TreeStats, leafVisits) == 0x4, "B2TreeStats.leafVisits offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
