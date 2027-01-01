#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JPIIIECCHEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60269u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x0u;
    static constexpr ::std::size_t kField_BBPLELHMGCM = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPIIIECCHEE_TypeDefinitionIndex = 60269u;
#pragma pack(push, 1)
struct JPIIIECCHEE {
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x0
    ::RPG::GameCore::AdventureDyingParam* BBPLELHMGCM; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPIIIECCHEE) == 0x10, "JPIIIECCHEE size mismatch");
static_assert(offsetof(JPIIIECCHEE, GGKGFABFGFE) == 0x0, "JPIIIECCHEE.GGKGFABFGFE offset mismatch");
static_assert(offsetof(JPIIIECCHEE, BBPLELHMGCM) == 0x8, "JPIIIECCHEE.BBPLELHMGCM offset mismatch");
UNITYSDK_DIAG_POP
