#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct VolumetricFogSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4860u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ZScale = 0x0u;
    static constexpr ::std::size_t kField_StartDistance = 0x4u;
    static constexpr ::std::size_t kField_FarCutoffDistance = 0x8u;
    static constexpr ::std::size_t kField_DistanceFade = 0xCu;
    static constexpr ::std::size_t kField_DistanceFadeExp = 0x10u;
    static constexpr ::std::size_t kField_PhaseG = 0x14u;
    static constexpr ::std::size_t kField_PhaseBase = 0x18u;
    static constexpr ::std::size_t kField_PhaseScale = 0x1Cu;
    static constexpr ::std::size_t kField_GlobalFogDensity = 0x20u;
    static constexpr ::std::size_t kField_GlobalFogColor = 0x24u;
    static constexpr ::std::size_t kField_UseHeightFog = 0x34u;
    static constexpr ::std::size_t kField_HeightFogFalloff = 0x38u;
    static constexpr ::std::size_t kField_HeightFogHeight = 0x3Cu;
    static constexpr ::std::size_t kField_UseNoise = 0x40u;
    static constexpr ::std::size_t kField_NoiseTiling = 0x44u;
    static constexpr ::std::size_t kField_NoiseIntensity = 0x48u;
    static constexpr ::std::size_t kField_NoisePow = 0x4Cu;
    static constexpr ::std::size_t kField_MinFogDensity = 0x50u;
    static constexpr ::std::size_t kField_UseSecondGlobalFog = 0x54u;
    static constexpr ::std::size_t kField_SecondFogDensity = 0x58u;
    static constexpr ::std::size_t kField_SecondFogColor = 0x5Cu;
    static constexpr ::std::size_t kField_SecondFogUseHeightFog = 0x6Cu;
    static constexpr ::std::size_t kField_SecondHeightFogFalloff = 0x70u;
    static constexpr ::std::size_t kField_SecondHeightFogHeight = 0x74u;
    static constexpr ::std::size_t kField_EmissionUseConstantDensity = 0x78u;
    static constexpr ::std::size_t kField_ConstantDensity = 0x7Cu;
    static constexpr ::std::size_t kField_ZSlices = 0x80u;
    static constexpr ::std::size_t kField_PixelsPerCell = 0x84u;
    static constexpr ::std::size_t kField_UseLocalLight = 0x88u;
    static constexpr ::std::size_t kField_FogColorAffectLighting = 0x89u;
    static constexpr ::std::size_t kField_UseTemporalFilter = 0x8Au;
    static constexpr ::std::size_t kField_TemporalAccumulationFactor = 0x8Cu;
    static constexpr ::std::size_t kField_TemporalJitterScale = 0x90u;
    static constexpr ::std::size_t kField_AmbientColor = 0x94u;
    static constexpr ::std::size_t kField_AmbientIntensity = 0xA4u;
    static constexpr ::std::size_t kField_LightScatteringIntensity = 0xA8u;
    static constexpr ::std::size_t kField_UseSpatialFilter = 0xACu;
    static constexpr ::std::size_t kField_SpatialFilterSize = 0xB0u;
    static constexpr ::std::size_t kField_Max3DTextureWidth = 0xB4u;
    static constexpr ::std::size_t kField_Max3DTextureHeight = 0xB8u;
    static constexpr ::std::size_t kField_UseMotionTex = 0xBCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumetricFogSettings_TypeDefinitionIndex = 4860u;
#pragma pack(push, 1)
struct VolumetricFogSettings {
    ::System::Single ZScale; // 0x0
    ::System::Single StartDistance; // 0x4
    ::System::Single FarCutoffDistance; // 0x8
    ::System::Single DistanceFade; // 0xC
    ::System::Single DistanceFadeExp; // 0x10
    ::System::Single PhaseG; // 0x14
    ::System::Single PhaseBase; // 0x18
    ::System::Single PhaseScale; // 0x1C
    ::System::Single GlobalFogDensity; // 0x20
    ::UnityEngine::Color GlobalFogColor; // 0x24
    ::System::Boolean UseHeightFog; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Single HeightFogFalloff; // 0x38
    ::System::Single HeightFogHeight; // 0x3C
    ::System::Boolean UseNoise; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single NoiseTiling; // 0x44
    ::System::Single NoiseIntensity; // 0x48
    ::System::Single NoisePow; // 0x4C
    ::System::Single MinFogDensity; // 0x50
    ::System::Boolean UseSecondGlobalFog; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::System::Single SecondFogDensity; // 0x58
    ::UnityEngine::Color SecondFogColor; // 0x5C
    ::System::Boolean SecondFogUseHeightFog; // 0x6C
    ::std::uint8_t _pad_0x6D[0x3];
    ::System::Single SecondHeightFogFalloff; // 0x70
    ::System::Single SecondHeightFogHeight; // 0x74
    ::System::Boolean EmissionUseConstantDensity; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::System::Single ConstantDensity; // 0x7C
    ::System::Int32 ZSlices; // 0x80
    ::System::Int32 PixelsPerCell; // 0x84
    ::System::Boolean UseLocalLight; // 0x88
    ::System::Boolean FogColorAffectLighting; // 0x89
    ::System::Boolean UseTemporalFilter; // 0x8A
    ::std::uint8_t _pad_0x8B[0x1];
    ::System::Single TemporalAccumulationFactor; // 0x8C
    ::System::Single TemporalJitterScale; // 0x90
    ::UnityEngine::Color AmbientColor; // 0x94
    ::System::Single AmbientIntensity; // 0xA4
    ::System::Single LightScatteringIntensity; // 0xA8
    ::System::Boolean UseSpatialFilter; // 0xAC
    ::std::uint8_t _pad_0xAD[0x3];
    ::System::Single SpatialFilterSize; // 0xB0
    ::System::Int32 Max3DTextureWidth; // 0xB4
    ::System::Int32 Max3DTextureHeight; // 0xB8
    ::System::Boolean UseMotionTex; // 0xBC
    ::std::uint8_t _tail_pad_0xBD[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumetricFogSettings) == 0xC0, "VolumetricFogSettings size mismatch");
static_assert(offsetof(VolumetricFogSettings, ZScale) == 0x0, "VolumetricFogSettings.ZScale offset mismatch");
static_assert(offsetof(VolumetricFogSettings, StartDistance) == 0x4, "VolumetricFogSettings.StartDistance offset mismatch");
static_assert(offsetof(VolumetricFogSettings, FarCutoffDistance) == 0x8, "VolumetricFogSettings.FarCutoffDistance offset mismatch");
static_assert(offsetof(VolumetricFogSettings, DistanceFade) == 0xC, "VolumetricFogSettings.DistanceFade offset mismatch");
static_assert(offsetof(VolumetricFogSettings, DistanceFadeExp) == 0x10, "VolumetricFogSettings.DistanceFadeExp offset mismatch");
static_assert(offsetof(VolumetricFogSettings, PhaseG) == 0x14, "VolumetricFogSettings.PhaseG offset mismatch");
static_assert(offsetof(VolumetricFogSettings, PhaseBase) == 0x18, "VolumetricFogSettings.PhaseBase offset mismatch");
static_assert(offsetof(VolumetricFogSettings, PhaseScale) == 0x1C, "VolumetricFogSettings.PhaseScale offset mismatch");
static_assert(offsetof(VolumetricFogSettings, GlobalFogDensity) == 0x20, "VolumetricFogSettings.GlobalFogDensity offset mismatch");
static_assert(offsetof(VolumetricFogSettings, GlobalFogColor) == 0x24, "VolumetricFogSettings.GlobalFogColor offset mismatch");
static_assert(offsetof(VolumetricFogSettings, UseHeightFog) == 0x34, "VolumetricFogSettings.UseHeightFog offset mismatch");
static_assert(offsetof(VolumetricFogSettings, HeightFogFalloff) == 0x38, "VolumetricFogSettings.HeightFogFalloff offset mismatch");
static_assert(offsetof(VolumetricFogSettings, HeightFogHeight) == 0x3C, "VolumetricFogSettings.HeightFogHeight offset mismatch");
static_assert(offsetof(VolumetricFogSettings, UseNoise) == 0x40, "VolumetricFogSettings.UseNoise offset mismatch");
static_assert(offsetof(VolumetricFogSettings, NoiseTiling) == 0x44, "VolumetricFogSettings.NoiseTiling offset mismatch");
static_assert(offsetof(VolumetricFogSettings, NoiseIntensity) == 0x48, "VolumetricFogSettings.NoiseIntensity offset mismatch");
static_assert(offsetof(VolumetricFogSettings, NoisePow) == 0x4C, "VolumetricFogSettings.NoisePow offset mismatch");
static_assert(offsetof(VolumetricFogSettings, MinFogDensity) == 0x50, "VolumetricFogSettings.MinFogDensity offset mismatch");
static_assert(offsetof(VolumetricFogSettings, UseSecondGlobalFog) == 0x54, "VolumetricFogSettings.UseSecondGlobalFog offset mismatch");
static_assert(offsetof(VolumetricFogSettings, SecondFogDensity) == 0x58, "VolumetricFogSettings.SecondFogDensity offset mismatch");
static_assert(offsetof(VolumetricFogSettings, SecondFogColor) == 0x5C, "VolumetricFogSettings.SecondFogColor offset mismatch");
static_assert(offsetof(VolumetricFogSettings, SecondFogUseHeightFog) == 0x6C, "VolumetricFogSettings.SecondFogUseHeightFog offset mismatch");
static_assert(offsetof(VolumetricFogSettings, SecondHeightFogFalloff) == 0x70, "VolumetricFogSettings.SecondHeightFogFalloff offset mismatch");
static_assert(offsetof(VolumetricFogSettings, SecondHeightFogHeight) == 0x74, "VolumetricFogSettings.SecondHeightFogHeight offset mismatch");
static_assert(offsetof(VolumetricFogSettings, EmissionUseConstantDensity) == 0x78, "VolumetricFogSettings.EmissionUseConstantDensity offset mismatch");
static_assert(offsetof(VolumetricFogSettings, ConstantDensity) == 0x7C, "VolumetricFogSettings.ConstantDensity offset mismatch");
static_assert(offsetof(VolumetricFogSettings, ZSlices) == 0x80, "VolumetricFogSettings.ZSlices offset mismatch");
static_assert(offsetof(VolumetricFogSettings, PixelsPerCell) == 0x84, "VolumetricFogSettings.PixelsPerCell offset mismatch");
static_assert(offsetof(VolumetricFogSettings, UseLocalLight) == 0x88, "VolumetricFogSettings.UseLocalLight offset mismatch");
static_assert(offsetof(VolumetricFogSettings, FogColorAffectLighting) == 0x89, "VolumetricFogSettings.FogColorAffectLighting offset mismatch");
static_assert(offsetof(VolumetricFogSettings, UseTemporalFilter) == 0x8A, "VolumetricFogSettings.UseTemporalFilter offset mismatch");
static_assert(offsetof(VolumetricFogSettings, TemporalAccumulationFactor) == 0x8C, "VolumetricFogSettings.TemporalAccumulationFactor offset mismatch");
static_assert(offsetof(VolumetricFogSettings, TemporalJitterScale) == 0x90, "VolumetricFogSettings.TemporalJitterScale offset mismatch");
static_assert(offsetof(VolumetricFogSettings, AmbientColor) == 0x94, "VolumetricFogSettings.AmbientColor offset mismatch");
static_assert(offsetof(VolumetricFogSettings, AmbientIntensity) == 0xA4, "VolumetricFogSettings.AmbientIntensity offset mismatch");
static_assert(offsetof(VolumetricFogSettings, LightScatteringIntensity) == 0xA8, "VolumetricFogSettings.LightScatteringIntensity offset mismatch");
static_assert(offsetof(VolumetricFogSettings, UseSpatialFilter) == 0xAC, "VolumetricFogSettings.UseSpatialFilter offset mismatch");
static_assert(offsetof(VolumetricFogSettings, SpatialFilterSize) == 0xB0, "VolumetricFogSettings.SpatialFilterSize offset mismatch");
static_assert(offsetof(VolumetricFogSettings, Max3DTextureWidth) == 0xB4, "VolumetricFogSettings.Max3DTextureWidth offset mismatch");
static_assert(offsetof(VolumetricFogSettings, Max3DTextureHeight) == 0xB8, "VolumetricFogSettings.Max3DTextureHeight offset mismatch");
static_assert(offsetof(VolumetricFogSettings, UseMotionTex) == 0xBC, "VolumetricFogSettings.UseMotionTex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
