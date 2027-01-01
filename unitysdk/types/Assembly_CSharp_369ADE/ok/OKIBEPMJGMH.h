#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OKIBEPMJGMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56346u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKIBEPMJGMH_TypeDefinitionIndex = 56346u;
#pragma pack(push, 1)
struct OKIBEPMJGMH {
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKIBEPMJGMH) == 0x8, "OKIBEPMJGMH size mismatch");
static_assert(offsetof(OKIBEPMJGMH, MCLLALGABAB) == 0x0, "OKIBEPMJGMH.MCLLALGABAB offset mismatch");
UNITYSDK_DIAG_POP
