#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtModifierEvent.h"

namespace offsets {
struct LKIDLIBAMFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56085u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EAEJGPLLGMI = 0x0u;
    static constexpr ::std::size_t kField_LAOACNPDOLD = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKIDLIBAMFB_TypeDefinitionIndex = 56085u;
#pragma pack(push, 1)
struct LKIDLIBAMFB {
    ::MNBNFBAMKKI* EAEJGPLLGMI; // 0x0
    ::RPG::GameCore::RtModifierEvent LAOACNPDOLD; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKIDLIBAMFB) == 0x10, "LKIDLIBAMFB size mismatch");
static_assert(offsetof(LKIDLIBAMFB, EAEJGPLLGMI) == 0x0, "LKIDLIBAMFB.EAEJGPLLGMI offset mismatch");
static_assert(offsetof(LKIDLIBAMFB, LAOACNPDOLD) == 0x8, "LKIDLIBAMFB.LAOACNPDOLD offset mismatch");
UNITYSDK_DIAG_POP
