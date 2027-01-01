#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceProperty.h"

namespace offsets {
struct PMHBGJFKHPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82358u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DFEJABODPGM = 0x0u;
    static constexpr ::std::size_t kField_BFLIFKBEOPJ = 0x4u;
    static constexpr ::std::size_t kField_DHPDILNLIPC = 0x8u;
    static constexpr ::std::size_t kField_KHBBNDBJAFK = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMHBGJFKHPG_TypeDefinitionIndex = 82358u;
#pragma pack(push, 1)
struct PMHBGJFKHPG {
    ::System::UInt32 DFEJABODPGM; // 0x0
    ::RPG::GameCore::CakeRaceProperty BFLIFKBEOPJ; // 0x4
    ::System::Int32 DHPDILNLIPC; // 0x8
    ::System::Int32 KHBBNDBJAFK; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMHBGJFKHPG) == 0x10, "PMHBGJFKHPG size mismatch");
static_assert(offsetof(PMHBGJFKHPG, DFEJABODPGM) == 0x0, "PMHBGJFKHPG.DFEJABODPGM offset mismatch");
static_assert(offsetof(PMHBGJFKHPG, BFLIFKBEOPJ) == 0x4, "PMHBGJFKHPG.BFLIFKBEOPJ offset mismatch");
static_assert(offsetof(PMHBGJFKHPG, DHPDILNLIPC) == 0x8, "PMHBGJFKHPG.DHPDILNLIPC offset mismatch");
static_assert(offsetof(PMHBGJFKHPG, KHBBNDBJAFK) == 0xC, "PMHBGJFKHPG.KHBBNDBJAFK offset mismatch");
UNITYSDK_DIAG_POP
