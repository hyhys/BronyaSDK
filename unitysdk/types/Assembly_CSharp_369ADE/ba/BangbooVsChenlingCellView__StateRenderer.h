#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooVsChenlingCellView__VisualState.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingCellView__StateRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82571u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_State = 0x0u;
    static constexpr ::std::size_t kField_Renderer = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingCellView__StateRenderer_TypeDefinitionIndex = 82571u;
#pragma pack(push, 1)
struct BangbooVsChenlingCellView__StateRenderer {
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellView__VisualState State; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::UnityEngine::Renderer* Renderer; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingCellView__StateRenderer) == 0x10, "BangbooVsChenlingCellView__StateRenderer size mismatch");
static_assert(offsetof(BangbooVsChenlingCellView__StateRenderer, State) == 0x0, "BangbooVsChenlingCellView__StateRenderer.State offset mismatch");
static_assert(offsetof(BangbooVsChenlingCellView__StateRenderer, Renderer) == 0x8, "BangbooVsChenlingCellView__StateRenderer.Renderer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::BangbooVsChenling
