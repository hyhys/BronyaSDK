#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NKHLIJFELNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71930u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x0u;
    static constexpr ::std::size_t kField_JHFGCLINBAK = 0x4u;
    static constexpr ::std::size_t kField_NLFCABFPJHD = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKHLIJFELNO_TypeDefinitionIndex = 71930u;
#pragma pack(push, 1)
struct NKHLIJFELNO {
    ::System::UInt32 LLDCHLHNADA; // 0x0
    ::System::UInt32 JHFGCLINBAK; // 0x4
    ::RPG::Client::MonoHandCatchableItem* NLFCABFPJHD; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKHLIJFELNO) == 0x10, "NKHLIJFELNO size mismatch");
static_assert(offsetof(NKHLIJFELNO, LLDCHLHNADA) == 0x0, "NKHLIJFELNO.LLDCHLHNADA offset mismatch");
static_assert(offsetof(NKHLIJFELNO, JHFGCLINBAK) == 0x4, "NKHLIJFELNO.JHFGCLINBAK offset mismatch");
static_assert(offsetof(NKHLIJFELNO, NLFCABFPJHD) == 0x8, "NKHLIJFELNO.NLFCABFPJHD offset mismatch");
UNITYSDK_DIAG_POP
