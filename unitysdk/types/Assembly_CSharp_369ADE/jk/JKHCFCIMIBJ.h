#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ElationEchoPointUIType.h"

namespace offsets {
struct JKHCFCIMIBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58015u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBMMBAKDJBC = 0x0u;
    static constexpr ::std::size_t kField_EANLNLEOBCM = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKHCFCIMIBJ_TypeDefinitionIndex = 58015u;
#pragma pack(push, 1)
struct JKHCFCIMIBJ {
    ::RPG::GameCore::GameEntity* BBMMBAKDJBC; // 0x0
    ::RPG::GameCore::ElationEchoPointUIType EANLNLEOBCM; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKHCFCIMIBJ) == 0x10, "JKHCFCIMIBJ size mismatch");
static_assert(offsetof(JKHCFCIMIBJ, BBMMBAKDJBC) == 0x0, "JKHCFCIMIBJ.BBMMBAKDJBC offset mismatch");
static_assert(offsetof(JKHCFCIMIBJ, EANLNLEOBCM) == 0x8, "JKHCFCIMIBJ.EANLNLEOBCM offset mismatch");
UNITYSDK_DIAG_POP
