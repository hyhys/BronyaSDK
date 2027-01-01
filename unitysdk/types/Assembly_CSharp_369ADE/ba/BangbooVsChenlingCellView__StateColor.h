#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooVsChenlingCellView__VisualState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingCellView__StateColor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82570u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_State = 0x0u;
    static constexpr ::std::size_t kField_Color = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingCellView__StateColor_TypeDefinitionIndex = 82570u;
#pragma pack(push, 1)
struct BangbooVsChenlingCellView__StateColor {
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellView__VisualState State; // 0x0
    ::UnityEngine::Color Color; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingCellView__StateColor) == 0x14, "BangbooVsChenlingCellView__StateColor size mismatch");
static_assert(offsetof(BangbooVsChenlingCellView__StateColor, State) == 0x0, "BangbooVsChenlingCellView__StateColor.State offset mismatch");
static_assert(offsetof(BangbooVsChenlingCellView__StateColor, Color) == 0x4, "BangbooVsChenlingCellView__StateColor.Color offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::BangbooVsChenling
