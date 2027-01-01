#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace offsets {
struct EBPMLMNFPPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56084u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EAEJGPLLGMI = 0x0u;
    static constexpr ::std::size_t kField_ENPFGCMCLPI = 0x8u;
    static constexpr ::std::size_t kField_AAPOHKBAPFP = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBPMLMNFPPK_TypeDefinitionIndex = 56084u;
#pragma pack(push, 1)
struct EBPMLMNFPPK {
    ::MNBNFBAMKKI* EAEJGPLLGMI; // 0x0
    ::RPG::GameCore::FixPoint ENPFGCMCLPI; // 0x8
    ::RPG::GameCore::FixPoint AAPOHKBAPFP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBPMLMNFPPK) == 0x18, "EBPMLMNFPPK size mismatch");
static_assert(offsetof(EBPMLMNFPPK, EAEJGPLLGMI) == 0x0, "EBPMLMNFPPK.EAEJGPLLGMI offset mismatch");
static_assert(offsetof(EBPMLMNFPPK, ENPFGCMCLPI) == 0x8, "EBPMLMNFPPK.ENPFGCMCLPI offset mismatch");
static_assert(offsetof(EBPMLMNFPPK, AAPOHKBAPFP) == 0x10, "EBPMLMNFPPK.AAPOHKBAPFP offset mismatch");
UNITYSDK_DIAG_POP
