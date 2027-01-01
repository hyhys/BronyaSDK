#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"

namespace offsets {
struct ILONCCDHCFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54633u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPHBEHJJBIA = 0x0u;
    static constexpr ::std::size_t kField_PBILENAGOGN = 0x4u;
    static constexpr ::std::size_t kField_PNADMMJNGEO = 0x8u;
    static constexpr ::std::size_t kField_PGFBFDJIDLM = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILONCCDHCFN_TypeDefinitionIndex = 54633u;
#pragma pack(push, 1)
struct ILONCCDHCFN {
    ::RPG::GameCore::CharacterMotionFlag FPHBEHJJBIA; // 0x0
    ::System::Single PBILENAGOGN; // 0x4
    ::System::Single PNADMMJNGEO; // 0x8
    ::System::Single PGFBFDJIDLM; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILONCCDHCFN) == 0x10, "ILONCCDHCFN size mismatch");
static_assert(offsetof(ILONCCDHCFN, FPHBEHJJBIA) == 0x0, "ILONCCDHCFN.FPHBEHJJBIA offset mismatch");
static_assert(offsetof(ILONCCDHCFN, PBILENAGOGN) == 0x4, "ILONCCDHCFN.PBILENAGOGN offset mismatch");
static_assert(offsetof(ILONCCDHCFN, PNADMMJNGEO) == 0x8, "ILONCCDHCFN.PNADMMJNGEO offset mismatch");
static_assert(offsetof(ILONCCDHCFN, PGFBFDJIDLM) == 0xC, "ILONCCDHCFN.PGFBFDJIDLM offset mismatch");
UNITYSDK_DIAG_POP
