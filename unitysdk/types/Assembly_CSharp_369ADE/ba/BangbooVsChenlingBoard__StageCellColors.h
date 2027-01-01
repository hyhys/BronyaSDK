#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingStage.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingBoard__StageCellColors_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82550u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Stage = 0x0u;
    static constexpr ::std::size_t kField_StateColors = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingBoard__StageCellColors_TypeDefinitionIndex = 82550u;
#pragma pack(push, 1)
struct BangbooVsChenlingBoard__StageCellColors {
    ::RPG::GameCore::BangbooVsChenlingStage Stage; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Il2CppArray<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellView__StateColor>* StateColors; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingBoard__StageCellColors) == 0x10, "BangbooVsChenlingBoard__StageCellColors size mismatch");
static_assert(offsetof(BangbooVsChenlingBoard__StageCellColors, Stage) == 0x0, "BangbooVsChenlingBoard__StageCellColors.Stage offset mismatch");
static_assert(offsetof(BangbooVsChenlingBoard__StageCellColors, StateColors) == 0x8, "BangbooVsChenlingBoard__StageCellColors.StateColors offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::BangbooVsChenling
