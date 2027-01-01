#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ae/AEGAELKIHBI.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LightningStrikeAreaMode.h"

namespace offsets {
struct HIOAHEHPEAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55792u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NADBAKBMCKG = 0x0u;
    static constexpr ::std::size_t kField_PDHDEGDAMHB = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIOAHEHPEAE_TypeDefinitionIndex = 55792u;
#pragma pack(push, 1)
struct HIOAHEHPEAE {
    ::RPG::GameCore::LightningStrikeAreaMode NADBAKBMCKG; // 0x0
    ::AEGAELKIHBI PDHDEGDAMHB; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIOAHEHPEAE) == 0x8, "HIOAHEHPEAE size mismatch");
static_assert(offsetof(HIOAHEHPEAE, NADBAKBMCKG) == 0x0, "HIOAHEHPEAE.NADBAKBMCKG offset mismatch");
static_assert(offsetof(HIOAHEHPEAE, PDHDEGDAMHB) == 0x4, "HIOAHEHPEAE.PDHDEGDAMHB offset mismatch");
UNITYSDK_DIAG_POP
