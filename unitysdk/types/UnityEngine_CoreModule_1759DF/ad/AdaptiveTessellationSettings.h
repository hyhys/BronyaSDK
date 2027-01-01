#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ad/AdaptiveTessellationDrawControl.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct AdaptiveTessellationSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4870u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ForceDisable = 0x0u;
    static constexpr ::std::size_t kField_ForceUsingTexture = 0x1u;
    static constexpr ::std::size_t kField_EnableCulling = 0x2u;
    static constexpr ::std::size_t kField_ForceComplexDicingPattern = 0x3u;
    static constexpr ::std::size_t kField_ForceWireframe = 0x4u;
    static constexpr ::std::size_t kField_EnableWaterSSR = 0x5u;
    static constexpr ::std::size_t kField_DrawControl = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdaptiveTessellationSettings_TypeDefinitionIndex = 4870u;
#pragma pack(push, 1)
struct AdaptiveTessellationSettings {
    ::System::Boolean ForceDisable; // 0x0
    ::System::Boolean ForceUsingTexture; // 0x1
    ::System::Boolean EnableCulling; // 0x2
    ::System::Boolean ForceComplexDicingPattern; // 0x3
    ::System::Boolean ForceWireframe; // 0x4
    ::System::Boolean EnableWaterSSR; // 0x5
    ::std::uint8_t _pad_0x6[0x2];
    ::UnityEngine::Rendering::AdaptiveTessellationDrawControl DrawControl; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdaptiveTessellationSettings) == 0xC, "AdaptiveTessellationSettings size mismatch");
static_assert(offsetof(AdaptiveTessellationSettings, ForceDisable) == 0x0, "AdaptiveTessellationSettings.ForceDisable offset mismatch");
static_assert(offsetof(AdaptiveTessellationSettings, ForceUsingTexture) == 0x1, "AdaptiveTessellationSettings.ForceUsingTexture offset mismatch");
static_assert(offsetof(AdaptiveTessellationSettings, EnableCulling) == 0x2, "AdaptiveTessellationSettings.EnableCulling offset mismatch");
static_assert(offsetof(AdaptiveTessellationSettings, ForceComplexDicingPattern) == 0x3, "AdaptiveTessellationSettings.ForceComplexDicingPattern offset mismatch");
static_assert(offsetof(AdaptiveTessellationSettings, ForceWireframe) == 0x4, "AdaptiveTessellationSettings.ForceWireframe offset mismatch");
static_assert(offsetof(AdaptiveTessellationSettings, EnableWaterSSR) == 0x5, "AdaptiveTessellationSettings.EnableWaterSSR offset mismatch");
static_assert(offsetof(AdaptiveTessellationSettings, DrawControl) == 0x8, "AdaptiveTessellationSettings.DrawControl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
