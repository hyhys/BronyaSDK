#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ss/SSGIApplyMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ss/SSGIDisocclusionFixMethod.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ss/SSGIRayMarchingMethod.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ss/SSGIRayMarchingQuality.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct SSGISettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4857u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x0u;
    static constexpr ::std::size_t kField_RenderScale = 0x4u;
    static constexpr ::std::size_t kField_RenderHeightClamp = 0x8u;
    static constexpr ::std::size_t kField_ScreenFadeDist = 0xCu;
    static constexpr ::std::size_t kField_SpatialFilterIterCount = 0x10u;
    static constexpr ::std::size_t kField_SpatialFilterJitter = 0x14u;
    static constexpr ::std::size_t kField_DisocclusionFixMethod = 0x18u;
    static constexpr ::std::size_t kField_TemporalSampleCount = 0x1Cu;
    static constexpr ::std::size_t kField_TemporalSampleCountFast = 0x20u;
    static constexpr ::std::size_t kField_RayMarchingMethod = 0x24u;
    static constexpr ::std::size_t kField_RayMarchingQuality = 0x28u;
    static constexpr ::std::size_t kField_BrightnessBoostFactor = 0x2Cu;
    static constexpr ::std::size_t kField_BrightnessBoostThreshold = 0x30u;
    static constexpr ::std::size_t kField_ResultBrightnessLimit = 0x34u;
    static constexpr ::std::size_t kField_Denoise = 0x38u;
    static constexpr ::std::size_t kField_DenoiseEnablePrePostTransform = 0x39u;
    static constexpr ::std::size_t kField_ObjectThickness = 0x3Cu;
    static constexpr ::std::size_t kField_PostTAA = 0x40u;
    static constexpr ::std::size_t kField_PostTAAWeight = 0x44u;
    static constexpr ::std::size_t kField_Upscale = 0x48u;
    static constexpr ::std::size_t kField_UpscaleResolutionHeight = 0x4Cu;
    static constexpr ::std::size_t kField_EmissionIndirectBoost = 0x50u;
    static constexpr ::std::size_t kField_MainLightIndirectBoost = 0x54u;
    static constexpr ::std::size_t kField_ApplyMode = 0x58u;
    static constexpr ::std::size_t kField_Intensity = 0x5Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SSGISettings_TypeDefinitionIndex = 4857u;
#pragma pack(push, 1)
struct SSGISettings {
    ::System::Boolean Enable; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single RenderScale; // 0x4
    ::System::Int32 RenderHeightClamp; // 0x8
    ::System::Single ScreenFadeDist; // 0xC
    ::System::Int32 SpatialFilterIterCount; // 0x10
    ::System::Boolean SpatialFilterJitter; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::UnityEngine::Rendering::SSGIDisocclusionFixMethod DisocclusionFixMethod; // 0x18
    ::System::Int32 TemporalSampleCount; // 0x1C
    ::System::Int32 TemporalSampleCountFast; // 0x20
    ::UnityEngine::Rendering::SSGIRayMarchingMethod RayMarchingMethod; // 0x24
    ::UnityEngine::Rendering::SSGIRayMarchingQuality RayMarchingQuality; // 0x28
    ::System::Single BrightnessBoostFactor; // 0x2C
    ::System::Single BrightnessBoostThreshold; // 0x30
    ::System::Single ResultBrightnessLimit; // 0x34
    ::System::Boolean Denoise; // 0x38
    ::System::Boolean DenoiseEnablePrePostTransform; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::Single ObjectThickness; // 0x3C
    ::System::Boolean PostTAA; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single PostTAAWeight; // 0x44
    ::System::Boolean Upscale; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Int32 UpscaleResolutionHeight; // 0x4C
    ::System::Single EmissionIndirectBoost; // 0x50
    ::System::Single MainLightIndirectBoost; // 0x54
    ::UnityEngine::Rendering::SSGIApplyMode ApplyMode; // 0x58
    ::System::Single Intensity; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SSGISettings) == 0x60, "SSGISettings size mismatch");
static_assert(offsetof(SSGISettings, Enable) == 0x0, "SSGISettings.Enable offset mismatch");
static_assert(offsetof(SSGISettings, RenderScale) == 0x4, "SSGISettings.RenderScale offset mismatch");
static_assert(offsetof(SSGISettings, RenderHeightClamp) == 0x8, "SSGISettings.RenderHeightClamp offset mismatch");
static_assert(offsetof(SSGISettings, ScreenFadeDist) == 0xC, "SSGISettings.ScreenFadeDist offset mismatch");
static_assert(offsetof(SSGISettings, SpatialFilterIterCount) == 0x10, "SSGISettings.SpatialFilterIterCount offset mismatch");
static_assert(offsetof(SSGISettings, SpatialFilterJitter) == 0x14, "SSGISettings.SpatialFilterJitter offset mismatch");
static_assert(offsetof(SSGISettings, DisocclusionFixMethod) == 0x18, "SSGISettings.DisocclusionFixMethod offset mismatch");
static_assert(offsetof(SSGISettings, TemporalSampleCount) == 0x1C, "SSGISettings.TemporalSampleCount offset mismatch");
static_assert(offsetof(SSGISettings, TemporalSampleCountFast) == 0x20, "SSGISettings.TemporalSampleCountFast offset mismatch");
static_assert(offsetof(SSGISettings, RayMarchingMethod) == 0x24, "SSGISettings.RayMarchingMethod offset mismatch");
static_assert(offsetof(SSGISettings, RayMarchingQuality) == 0x28, "SSGISettings.RayMarchingQuality offset mismatch");
static_assert(offsetof(SSGISettings, BrightnessBoostFactor) == 0x2C, "SSGISettings.BrightnessBoostFactor offset mismatch");
static_assert(offsetof(SSGISettings, BrightnessBoostThreshold) == 0x30, "SSGISettings.BrightnessBoostThreshold offset mismatch");
static_assert(offsetof(SSGISettings, ResultBrightnessLimit) == 0x34, "SSGISettings.ResultBrightnessLimit offset mismatch");
static_assert(offsetof(SSGISettings, Denoise) == 0x38, "SSGISettings.Denoise offset mismatch");
static_assert(offsetof(SSGISettings, DenoiseEnablePrePostTransform) == 0x39, "SSGISettings.DenoiseEnablePrePostTransform offset mismatch");
static_assert(offsetof(SSGISettings, ObjectThickness) == 0x3C, "SSGISettings.ObjectThickness offset mismatch");
static_assert(offsetof(SSGISettings, PostTAA) == 0x40, "SSGISettings.PostTAA offset mismatch");
static_assert(offsetof(SSGISettings, PostTAAWeight) == 0x44, "SSGISettings.PostTAAWeight offset mismatch");
static_assert(offsetof(SSGISettings, Upscale) == 0x48, "SSGISettings.Upscale offset mismatch");
static_assert(offsetof(SSGISettings, UpscaleResolutionHeight) == 0x4C, "SSGISettings.UpscaleResolutionHeight offset mismatch");
static_assert(offsetof(SSGISettings, EmissionIndirectBoost) == 0x50, "SSGISettings.EmissionIndirectBoost offset mismatch");
static_assert(offsetof(SSGISettings, MainLightIndirectBoost) == 0x54, "SSGISettings.MainLightIndirectBoost offset mismatch");
static_assert(offsetof(SSGISettings, ApplyMode) == 0x58, "SSGISettings.ApplyMode offset mismatch");
static_assert(offsetof(SSGISettings, Intensity) == 0x5C, "SSGISettings.Intensity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
