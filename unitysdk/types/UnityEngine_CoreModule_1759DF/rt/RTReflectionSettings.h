#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct RTReflectionSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4833u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enabled = 0x0u;
    static constexpr ::std::size_t kField_RenderScale = 0x4u;
    static constexpr ::std::size_t kField_CullingDistance = 0x8u;
    static constexpr ::std::size_t kField_RayGenShader = 0xCu;
    static constexpr ::std::size_t kField_PBRLightingMat = 0x10u;
    static constexpr ::std::size_t kField_Debug = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RTReflectionSettings_TypeDefinitionIndex = 4833u;
#pragma pack(push, 1)
struct RTReflectionSettings {
    ::System::Boolean Enabled; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single RenderScale; // 0x4
    ::System::Single CullingDistance; // 0x8
    ::System::Int32 RayGenShader; // 0xC
    ::System::Int32 PBRLightingMat; // 0x10
    ::System::Boolean Debug; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RTReflectionSettings) == 0x18, "RTReflectionSettings size mismatch");
static_assert(offsetof(RTReflectionSettings, Enabled) == 0x0, "RTReflectionSettings.Enabled offset mismatch");
static_assert(offsetof(RTReflectionSettings, RenderScale) == 0x4, "RTReflectionSettings.RenderScale offset mismatch");
static_assert(offsetof(RTReflectionSettings, CullingDistance) == 0x8, "RTReflectionSettings.CullingDistance offset mismatch");
static_assert(offsetof(RTReflectionSettings, RayGenShader) == 0xC, "RTReflectionSettings.RayGenShader offset mismatch");
static_assert(offsetof(RTReflectionSettings, PBRLightingMat) == 0x10, "RTReflectionSettings.PBRLightingMat offset mismatch");
static_assert(offsetof(RTReflectionSettings, Debug) == 0x14, "RTReflectionSettings.Debug offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
