#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pc/PcssSampleQuality.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct PcssSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4892u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enable = 0x0u;
    static constexpr ::std::size_t kField_searchRadiusInMeters = 0x4u;
    static constexpr ::std::size_t kField_filterRadiusInMeters = 0x8u;
    static constexpr ::std::size_t kField_transitionStartDistance = 0xCu;
    static constexpr ::std::size_t kField_transitionEndDistance = 0x10u;
    static constexpr ::std::size_t kField_enablePenumbraRamp = 0x14u;
    static constexpr ::std::size_t kField_rampColor0 = 0x18u;
    static constexpr ::std::size_t kField_rampColor1 = 0x28u;
    static constexpr ::std::size_t kField_rampIntensity = 0x38u;
    static constexpr ::std::size_t kField_rampSizeScale = 0x3Cu;
    static constexpr ::std::size_t kField_resolutionScale = 0x40u;
    static constexpr ::std::size_t kField_sampleQuality = 0x44u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PcssSettings_TypeDefinitionIndex = 4892u;
#pragma pack(push, 1)
struct PcssSettings {
    ::System::Boolean enable; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single searchRadiusInMeters; // 0x4
    ::System::Single filterRadiusInMeters; // 0x8
    ::System::Single transitionStartDistance; // 0xC
    ::System::Single transitionEndDistance; // 0x10
    ::System::Boolean enablePenumbraRamp; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::UnityEngine::Color rampColor0; // 0x18
    ::UnityEngine::Color rampColor1; // 0x28
    ::System::Single rampIntensity; // 0x38
    ::System::Single rampSizeScale; // 0x3C
    ::System::Single resolutionScale; // 0x40
    ::UnityEngine::Rendering::PcssSampleQuality sampleQuality; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PcssSettings) == 0x48, "PcssSettings size mismatch");
static_assert(offsetof(PcssSettings, enable) == 0x0, "PcssSettings.enable offset mismatch");
static_assert(offsetof(PcssSettings, searchRadiusInMeters) == 0x4, "PcssSettings.searchRadiusInMeters offset mismatch");
static_assert(offsetof(PcssSettings, filterRadiusInMeters) == 0x8, "PcssSettings.filterRadiusInMeters offset mismatch");
static_assert(offsetof(PcssSettings, transitionStartDistance) == 0xC, "PcssSettings.transitionStartDistance offset mismatch");
static_assert(offsetof(PcssSettings, transitionEndDistance) == 0x10, "PcssSettings.transitionEndDistance offset mismatch");
static_assert(offsetof(PcssSettings, enablePenumbraRamp) == 0x14, "PcssSettings.enablePenumbraRamp offset mismatch");
static_assert(offsetof(PcssSettings, rampColor0) == 0x18, "PcssSettings.rampColor0 offset mismatch");
static_assert(offsetof(PcssSettings, rampColor1) == 0x28, "PcssSettings.rampColor1 offset mismatch");
static_assert(offsetof(PcssSettings, rampIntensity) == 0x38, "PcssSettings.rampIntensity offset mismatch");
static_assert(offsetof(PcssSettings, rampSizeScale) == 0x3C, "PcssSettings.rampSizeScale offset mismatch");
static_assert(offsetof(PcssSettings, resolutionScale) == 0x40, "PcssSettings.resolutionScale offset mismatch");
static_assert(offsetof(PcssSettings, sampleQuality) == 0x44, "PcssSettings.sampleQuality offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
