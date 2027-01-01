#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/so/SoundEmitterType.h"

namespace offsets {
struct LOKABAGIKFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58822u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KNNPHOJOKBC = 0x0u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x8u;
    static constexpr ::std::size_t kField_GFNAPNFFGPJ = 0x10u;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x18u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x1Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOKABAGIKFG_TypeDefinitionIndex = 58822u;
#pragma pack(push, 1)
struct LOKABAGIKFG {
    ::RPG::GameCore::SoundEmitterType KNNPHOJOKBC; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x8
    ::System::String* GFNAPNFFGPJ; // 0x10
    ::System::UInt32 LLDCHLHNADA; // 0x18
    ::System::UInt32 PHFMCACHFIJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOKABAGIKFG) == 0x20, "LOKABAGIKFG size mismatch");
static_assert(offsetof(LOKABAGIKFG, KNNPHOJOKBC) == 0x0, "LOKABAGIKFG.KNNPHOJOKBC offset mismatch");
static_assert(offsetof(LOKABAGIKFG, HILNFHCPEAD) == 0x8, "LOKABAGIKFG.HILNFHCPEAD offset mismatch");
static_assert(offsetof(LOKABAGIKFG, GFNAPNFFGPJ) == 0x10, "LOKABAGIKFG.GFNAPNFFGPJ offset mismatch");
static_assert(offsetof(LOKABAGIKFG, LLDCHLHNADA) == 0x18, "LOKABAGIKFG.LLDCHLHNADA offset mismatch");
static_assert(offsetof(LOKABAGIKFG, PHFMCACHFIJ) == 0x1C, "LOKABAGIKFG.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
