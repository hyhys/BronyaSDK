#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct AOVSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4832u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enabled = 0x0u;
    static constexpr ::std::size_t kField_MainLightRT = 0x4u;
    static constexpr ::std::size_t kField_LocalLightRT = 0x8u;
    static constexpr ::std::size_t kField_CharLocalLightRT = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOVSettings_TypeDefinitionIndex = 4832u;
#pragma pack(push, 1)
struct AOVSettings {
    ::System::Boolean Enabled; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Int32 MainLightRT; // 0x4
    ::System::Int32 LocalLightRT; // 0x8
    ::System::Int32 CharLocalLightRT; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOVSettings) == 0x10, "AOVSettings size mismatch");
static_assert(offsetof(AOVSettings, Enabled) == 0x0, "AOVSettings.Enabled offset mismatch");
static_assert(offsetof(AOVSettings, MainLightRT) == 0x4, "AOVSettings.MainLightRT offset mismatch");
static_assert(offsetof(AOVSettings, LocalLightRT) == 0x8, "AOVSettings.LocalLightRT offset mismatch");
static_assert(offsetof(AOVSettings, CharLocalLightRT) == 0xC, "AOVSettings.CharLocalLightRT offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
