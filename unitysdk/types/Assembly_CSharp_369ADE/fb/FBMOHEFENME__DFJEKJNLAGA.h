#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleUIPanelType.h"

namespace offsets {
struct FBMOHEFENME__DFJEKJNLAGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75504u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DFMIENGGEIO = 0x0u;
    static constexpr ::std::size_t kField_GDHMONNJFIM = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBMOHEFENME__DFJEKJNLAGA_TypeDefinitionIndex = 75504u;
#pragma pack(push, 1)
struct FBMOHEFENME__DFJEKJNLAGA {
    ::RPG::GameCore::BattleUIPanelType DFMIENGGEIO; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::AFOPMEOBPCM* GDHMONNJFIM; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBMOHEFENME__DFJEKJNLAGA) == 0x10, "FBMOHEFENME__DFJEKJNLAGA size mismatch");
static_assert(offsetof(FBMOHEFENME__DFJEKJNLAGA, DFMIENGGEIO) == 0x0, "FBMOHEFENME__DFJEKJNLAGA.DFMIENGGEIO offset mismatch");
static_assert(offsetof(FBMOHEFENME__DFJEKJNLAGA, GDHMONNJFIM) == 0x8, "FBMOHEFENME__DFJEKJNLAGA.GDHMONNJFIM offset mismatch");
UNITYSDK_DIAG_POP
