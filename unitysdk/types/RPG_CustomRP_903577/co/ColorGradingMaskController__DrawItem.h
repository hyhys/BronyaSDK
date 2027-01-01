#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct ColorGradingMaskController__DrawItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39355u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_renderer = 0x0u;
    static constexpr ::std::size_t kField_material = 0x8u;
    static constexpr ::std::size_t kField_subMeshIndex = 0x10u;
    static constexpr ::std::size_t kField_drawOutline = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ColorGradingMaskController__DrawItem_TypeDefinitionIndex = 39355u;
#pragma pack(push, 1)
struct ColorGradingMaskController__DrawItem {
    ::UnityEngine::Renderer* renderer; // 0x0
    ::UnityEngine::Material* material; // 0x8
    ::System::Int32 subMeshIndex; // 0x10
    ::System::Boolean drawOutline; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ColorGradingMaskController__DrawItem) == 0x18, "ColorGradingMaskController__DrawItem size mismatch");
static_assert(offsetof(ColorGradingMaskController__DrawItem, renderer) == 0x0, "ColorGradingMaskController__DrawItem.renderer offset mismatch");
static_assert(offsetof(ColorGradingMaskController__DrawItem, material) == 0x8, "ColorGradingMaskController__DrawItem.material offset mismatch");
static_assert(offsetof(ColorGradingMaskController__DrawItem, subMeshIndex) == 0x10, "ColorGradingMaskController__DrawItem.subMeshIndex offset mismatch");
static_assert(offsetof(ColorGradingMaskController__DrawItem, drawOutline) == 0x14, "ColorGradingMaskController__DrawItem.drawOutline offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
