#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct UIBlurSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4847u;
    static constexpr ::std::size_t kSize = 0xDCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Quality = 0x0u;
    static constexpr ::std::size_t kField_VersionIndex = 0x4u;
    static constexpr ::std::size_t kField_BlurFullScale = 0x8u;
    static constexpr ::std::size_t kField_Brightness = 0xCu;
    static constexpr ::std::size_t kField_Alpha = 0x10u;
    static constexpr ::std::size_t kField_BlurPartialScale = 0x14u;
    static constexpr ::std::size_t kField_BlurPartialAlpha = 0x18u;
    static constexpr ::std::size_t kField_RectCount = 0x1Cu;
    static constexpr ::std::size_t kField_CircleCount = 0x20u;
    static constexpr ::std::size_t kField_BlurPartialParamsA0 = 0x24u;
    static constexpr ::std::size_t kField_BlurPartialParamsA1 = 0x34u;
    static constexpr ::std::size_t kField_BlurPartialParamsA2 = 0x44u;
    static constexpr ::std::size_t kField_BlurPartialParamsA3 = 0x54u;
    static constexpr ::std::size_t kField_BlurPartialParamsB0 = 0x64u;
    static constexpr ::std::size_t kField_BlurPartialParamsB1 = 0x74u;
    static constexpr ::std::size_t kField_BlurPartialParamsB2 = 0x84u;
    static constexpr ::std::size_t kField_BlurPartialParamsB3 = 0x94u;
    static constexpr ::std::size_t kField_BlurPartialSmooth = 0xA4u;
    static constexpr ::std::size_t kField_EnableVignette = 0xB4u;
    static constexpr ::std::size_t kField_VignetteColor = 0xB8u;
    static constexpr ::std::size_t kField_VignetteCenter = 0xC8u;
    static constexpr ::std::size_t kField_VignetteIntensity = 0xD0u;
    static constexpr ::std::size_t kField_VignetteSmoothness = 0xD4u;
    static constexpr ::std::size_t kField_VignetteRounded = 0xD8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIBlurSettings_TypeDefinitionIndex = 4847u;
#pragma pack(push, 1)
struct UIBlurSettings {
    ::System::Int32 Quality; // 0x0
    ::System::Int32 VersionIndex; // 0x4
    ::System::Single BlurFullScale; // 0x8
    ::System::Single Brightness; // 0xC
    ::System::Single Alpha; // 0x10
    ::System::Single BlurPartialScale; // 0x14
    ::System::Single BlurPartialAlpha; // 0x18
    ::System::Int32 RectCount; // 0x1C
    ::System::Int32 CircleCount; // 0x20
    ::UnityEngine::Vector4 BlurPartialParamsA0; // 0x24
    ::UnityEngine::Vector4 BlurPartialParamsA1; // 0x34
    ::UnityEngine::Vector4 BlurPartialParamsA2; // 0x44
    ::UnityEngine::Vector4 BlurPartialParamsA3; // 0x54
    ::UnityEngine::Vector4 BlurPartialParamsB0; // 0x64
    ::UnityEngine::Vector4 BlurPartialParamsB1; // 0x74
    ::UnityEngine::Vector4 BlurPartialParamsB2; // 0x84
    ::UnityEngine::Vector4 BlurPartialParamsB3; // 0x94
    ::UnityEngine::Vector4 BlurPartialSmooth; // 0xA4
    ::System::Boolean EnableVignette; // 0xB4
    ::std::uint8_t _pad_0xB5[0x3];
    ::UnityEngine::Color VignetteColor; // 0xB8
    ::UnityEngine::Vector2 VignetteCenter; // 0xC8
    ::System::Single VignetteIntensity; // 0xD0
    ::System::Single VignetteSmoothness; // 0xD4
    ::System::Boolean VignetteRounded; // 0xD8
    ::std::uint8_t _tail_pad_0xD9[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIBlurSettings) == 0xDC, "UIBlurSettings size mismatch");
static_assert(offsetof(UIBlurSettings, Quality) == 0x0, "UIBlurSettings.Quality offset mismatch");
static_assert(offsetof(UIBlurSettings, VersionIndex) == 0x4, "UIBlurSettings.VersionIndex offset mismatch");
static_assert(offsetof(UIBlurSettings, BlurFullScale) == 0x8, "UIBlurSettings.BlurFullScale offset mismatch");
static_assert(offsetof(UIBlurSettings, Brightness) == 0xC, "UIBlurSettings.Brightness offset mismatch");
static_assert(offsetof(UIBlurSettings, Alpha) == 0x10, "UIBlurSettings.Alpha offset mismatch");
static_assert(offsetof(UIBlurSettings, BlurPartialScale) == 0x14, "UIBlurSettings.BlurPartialScale offset mismatch");
static_assert(offsetof(UIBlurSettings, BlurPartialAlpha) == 0x18, "UIBlurSettings.BlurPartialAlpha offset mismatch");
static_assert(offsetof(UIBlurSettings, RectCount) == 0x1C, "UIBlurSettings.RectCount offset mismatch");
static_assert(offsetof(UIBlurSettings, CircleCount) == 0x20, "UIBlurSettings.CircleCount offset mismatch");
static_assert(offsetof(UIBlurSettings, BlurPartialParamsA0) == 0x24, "UIBlurSettings.BlurPartialParamsA0 offset mismatch");
static_assert(offsetof(UIBlurSettings, BlurPartialParamsA1) == 0x34, "UIBlurSettings.BlurPartialParamsA1 offset mismatch");
static_assert(offsetof(UIBlurSettings, BlurPartialParamsA2) == 0x44, "UIBlurSettings.BlurPartialParamsA2 offset mismatch");
static_assert(offsetof(UIBlurSettings, BlurPartialParamsA3) == 0x54, "UIBlurSettings.BlurPartialParamsA3 offset mismatch");
static_assert(offsetof(UIBlurSettings, BlurPartialParamsB0) == 0x64, "UIBlurSettings.BlurPartialParamsB0 offset mismatch");
static_assert(offsetof(UIBlurSettings, BlurPartialParamsB1) == 0x74, "UIBlurSettings.BlurPartialParamsB1 offset mismatch");
static_assert(offsetof(UIBlurSettings, BlurPartialParamsB2) == 0x84, "UIBlurSettings.BlurPartialParamsB2 offset mismatch");
static_assert(offsetof(UIBlurSettings, BlurPartialParamsB3) == 0x94, "UIBlurSettings.BlurPartialParamsB3 offset mismatch");
static_assert(offsetof(UIBlurSettings, BlurPartialSmooth) == 0xA4, "UIBlurSettings.BlurPartialSmooth offset mismatch");
static_assert(offsetof(UIBlurSettings, EnableVignette) == 0xB4, "UIBlurSettings.EnableVignette offset mismatch");
static_assert(offsetof(UIBlurSettings, VignetteColor) == 0xB8, "UIBlurSettings.VignetteColor offset mismatch");
static_assert(offsetof(UIBlurSettings, VignetteCenter) == 0xC8, "UIBlurSettings.VignetteCenter offset mismatch");
static_assert(offsetof(UIBlurSettings, VignetteIntensity) == 0xD0, "UIBlurSettings.VignetteIntensity offset mismatch");
static_assert(offsetof(UIBlurSettings, VignetteSmoothness) == 0xD4, "UIBlurSettings.VignetteSmoothness offset mismatch");
static_assert(offsetof(UIBlurSettings, VignetteRounded) == 0xD8, "UIBlurSettings.VignetteRounded offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
