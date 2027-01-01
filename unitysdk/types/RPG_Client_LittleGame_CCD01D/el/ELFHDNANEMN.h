#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct ELFHDNANEMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43622u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x0u;
    static constexpr ::std::size_t kField_DJIPPDICEGB = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELFHDNANEMN_TypeDefinitionIndex = 43622u;
#pragma pack(push, 1)
struct ELFHDNANEMN {
    ::RPG::GameCore::LittleGameBillboardConfig* EABKOHGCHFP; // 0x0
    ::LIOHJLDFBKF* DJIPPDICEGB; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELFHDNANEMN) == 0x10, "ELFHDNANEMN size mismatch");
static_assert(offsetof(ELFHDNANEMN, EABKOHGCHFP) == 0x0, "ELFHDNANEMN.EABKOHGCHFP offset mismatch");
static_assert(offsetof(ELFHDNANEMN, DJIPPDICEGB) == 0x8, "ELFHDNANEMN.DJIPPDICEGB offset mismatch");
UNITYSDK_DIAG_POP
