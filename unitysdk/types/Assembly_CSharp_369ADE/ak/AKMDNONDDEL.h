#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pa/PamActionType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pa/PamPlaceType.h"

namespace offsets {
struct AKMDNONDDEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69558u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FEMNDNBLNEG = 0x0u;
    static constexpr ::std::size_t kField_BGLEDCNJOPC = 0x4u;
    static constexpr ::std::size_t kField_NPFHAJHOCHG = 0x8u;
    static constexpr ::std::size_t kField_GCPKINMNAKE = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKMDNONDDEL_TypeDefinitionIndex = 69558u;
#pragma pack(push, 1)
struct AKMDNONDDEL {
    ::System::Boolean FEMNDNBLNEG; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::RPG::GameCore::PamActionType BGLEDCNJOPC; // 0x4
    ::RPG::GameCore::PamPlaceType NPFHAJHOCHG; // 0x8
    ::System::UInt32 GCPKINMNAKE; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKMDNONDDEL) == 0x10, "AKMDNONDDEL size mismatch");
static_assert(offsetof(AKMDNONDDEL, FEMNDNBLNEG) == 0x0, "AKMDNONDDEL.FEMNDNBLNEG offset mismatch");
static_assert(offsetof(AKMDNONDDEL, BGLEDCNJOPC) == 0x4, "AKMDNONDDEL.BGLEDCNJOPC offset mismatch");
static_assert(offsetof(AKMDNONDDEL, NPFHAJHOCHG) == 0x8, "AKMDNONDDEL.NPFHAJHOCHG offset mismatch");
static_assert(offsetof(AKMDNONDDEL, GCPKINMNAKE) == 0xC, "AKMDNONDDEL.GCPKINMNAKE offset mismatch");
UNITYSDK_DIAG_POP
