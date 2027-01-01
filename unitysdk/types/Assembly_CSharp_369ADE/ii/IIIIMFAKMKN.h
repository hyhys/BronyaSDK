#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IIIIMFAKMKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57877u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBMMBAKDJBC = 0x0u;
    static constexpr ::std::size_t kField_AFDNFCBCFBF = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIIIMFAKMKN_TypeDefinitionIndex = 57877u;
#pragma pack(push, 1)
struct IIIIMFAKMKN {
    ::RPG::GameCore::GameEntity* BBMMBAKDJBC; // 0x0
    ::System::Single AFDNFCBCFBF; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIIIMFAKMKN) == 0x10, "IIIIMFAKMKN size mismatch");
static_assert(offsetof(IIIIMFAKMKN, BBMMBAKDJBC) == 0x0, "IIIIMFAKMKN.BBMMBAKDJBC offset mismatch");
static_assert(offsetof(IIIIMFAKMKN, AFDNFCBCFBF) == 0x8, "IIIIMFAKMKN.AFDNFCBCFBF offset mismatch");
UNITYSDK_DIAG_POP
