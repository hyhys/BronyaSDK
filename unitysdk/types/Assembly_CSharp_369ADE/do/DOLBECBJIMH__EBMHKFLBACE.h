#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sw/SwordTrainingProperty.h"

namespace offsets {
struct DOLBECBJIMH__EBMHKFLBACE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58550u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FODBMMCKAEN = 0x0u;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOLBECBJIMH__EBMHKFLBACE_TypeDefinitionIndex = 58550u;
#pragma pack(push, 1)
struct DOLBECBJIMH__EBMHKFLBACE {
    ::RPG::GameCore::SwordTrainingProperty FODBMMCKAEN; // 0x0
    ::System::Int32 GMDBHJKEAEI; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOLBECBJIMH__EBMHKFLBACE) == 0x8, "DOLBECBJIMH__EBMHKFLBACE size mismatch");
static_assert(offsetof(DOLBECBJIMH__EBMHKFLBACE, FODBMMCKAEN) == 0x0, "DOLBECBJIMH__EBMHKFLBACE.FODBMMCKAEN offset mismatch");
static_assert(offsetof(DOLBECBJIMH__EBMHKFLBACE, GMDBHJKEAEI) == 0x4, "DOLBECBJIMH__EBMHKFLBACE.GMDBHJKEAEI offset mismatch");
UNITYSDK_DIAG_POP
