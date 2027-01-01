#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pa/PathTracingDebugMode.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct PathTracingSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4830u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x0u;
    static constexpr ::std::size_t kField_SkyIndirectBoost = 0x4u;
    static constexpr ::std::size_t kField_EmissionIndirectBoost = 0x8u;
    static constexpr ::std::size_t kField_MainLightIndirectBoost = 0xCu;
    static constexpr ::std::size_t kField_MaxBounce = 0x10u;
    static constexpr ::std::size_t kField_IndirectMinRoughnessClamp = 0x14u;
    static constexpr ::std::size_t kField_IndirectContribClamp = 0x18u;
    static constexpr ::std::size_t kField_DebugMode = 0x1Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PathTracingSettings_TypeDefinitionIndex = 4830u;
#pragma pack(push, 1)
struct PathTracingSettings {
    ::System::Boolean Enable; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single SkyIndirectBoost; // 0x4
    ::System::Single EmissionIndirectBoost; // 0x8
    ::System::Single MainLightIndirectBoost; // 0xC
    ::System::Int32 MaxBounce; // 0x10
    ::System::Single IndirectMinRoughnessClamp; // 0x14
    ::System::Single IndirectContribClamp; // 0x18
    ::UnityEngine::Rendering::PathTracingDebugMode DebugMode; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PathTracingSettings) == 0x20, "PathTracingSettings size mismatch");
static_assert(offsetof(PathTracingSettings, Enable) == 0x0, "PathTracingSettings.Enable offset mismatch");
static_assert(offsetof(PathTracingSettings, SkyIndirectBoost) == 0x4, "PathTracingSettings.SkyIndirectBoost offset mismatch");
static_assert(offsetof(PathTracingSettings, EmissionIndirectBoost) == 0x8, "PathTracingSettings.EmissionIndirectBoost offset mismatch");
static_assert(offsetof(PathTracingSettings, MainLightIndirectBoost) == 0xC, "PathTracingSettings.MainLightIndirectBoost offset mismatch");
static_assert(offsetof(PathTracingSettings, MaxBounce) == 0x10, "PathTracingSettings.MaxBounce offset mismatch");
static_assert(offsetof(PathTracingSettings, IndirectMinRoughnessClamp) == 0x14, "PathTracingSettings.IndirectMinRoughnessClamp offset mismatch");
static_assert(offsetof(PathTracingSettings, IndirectContribClamp) == 0x18, "PathTracingSettings.IndirectContribClamp offset mismatch");
static_assert(offsetof(PathTracingSettings, DebugMode) == 0x1C, "PathTracingSettings.DebugMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
