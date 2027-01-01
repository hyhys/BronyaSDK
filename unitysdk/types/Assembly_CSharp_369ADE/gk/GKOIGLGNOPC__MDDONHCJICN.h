#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GKOIGLGNOPC__MDDONHCJICN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64800u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x0u;
    static constexpr ::std::size_t kField_HNEIIAGADGO = 0x4u;
    static constexpr ::std::size_t kField_CIKPBGDIABO = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKOIGLGNOPC__MDDONHCJICN_TypeDefinitionIndex = 64800u;
#pragma pack(push, 1)
struct GKOIGLGNOPC__MDDONHCJICN {
    ::System::UInt32 LLDCHLHNADA; // 0x0
    ::System::UInt32 HNEIIAGADGO; // 0x4
    ::RPG::GameCore::LevelBattleAreaInfo* CIKPBGDIABO; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKOIGLGNOPC__MDDONHCJICN) == 0x10, "GKOIGLGNOPC__MDDONHCJICN size mismatch");
static_assert(offsetof(GKOIGLGNOPC__MDDONHCJICN, LLDCHLHNADA) == 0x0, "GKOIGLGNOPC__MDDONHCJICN.LLDCHLHNADA offset mismatch");
static_assert(offsetof(GKOIGLGNOPC__MDDONHCJICN, HNEIIAGADGO) == 0x4, "GKOIGLGNOPC__MDDONHCJICN.HNEIIAGADGO offset mismatch");
static_assert(offsetof(GKOIGLGNOPC__MDDONHCJICN, CIKPBGDIABO) == 0x8, "GKOIGLGNOPC__MDDONHCJICN.CIKPBGDIABO offset mismatch");
UNITYSDK_DIAG_POP
