#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/co/ColorMode.h"

namespace UnityEngine::UI {
namespace offsets {
struct Image__ImageAnimState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6760u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_color = 0x0u;
    static constexpr ::std::size_t kField_fillAmount = 0x10u;
    static constexpr ::std::size_t kField_maskable = 0x14u;
    static constexpr ::std::size_t kField_colorMode = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Image__ImageAnimState_TypeDefinitionIndex = 6760u;
#pragma pack(push, 1)
struct Image__ImageAnimState {
    ::UnityEngine::Color color; // 0x0
    ::System::Single fillAmount; // 0x10
    ::System::Boolean maskable; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::UnityEngine::UI::ColorMode colorMode; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Image__ImageAnimState) == 0x1C, "Image__ImageAnimState size mismatch");
static_assert(offsetof(Image__ImageAnimState, color) == 0x0, "Image__ImageAnimState.color offset mismatch");
static_assert(offsetof(Image__ImageAnimState, fillAmount) == 0x10, "Image__ImageAnimState.fillAmount offset mismatch");
static_assert(offsetof(Image__ImageAnimState, maskable) == 0x14, "Image__ImageAnimState.maskable offset mismatch");
static_assert(offsetof(Image__ImageAnimState, colorMode) == 0x18, "Image__ImageAnimState.colorMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
