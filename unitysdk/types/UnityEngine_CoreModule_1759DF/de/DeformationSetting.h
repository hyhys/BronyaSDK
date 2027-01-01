#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/de/DeformationQuality.h"

namespace UnityEngine {
namespace offsets {
struct DeformationSetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4280u;
    static constexpr ::std::size_t kSize = 0x2Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxZExtent = 0x0u;
    static constexpr ::std::size_t kField_EnableFill = 0x4u;
    static constexpr ::std::size_t kField_FillRate = 0x8u;
    static constexpr ::std::size_t kField_TessRange = 0xCu;
    static constexpr ::std::size_t kField_NeedTessTerrainNodeSize = 0x10u;
    static constexpr ::std::size_t kField_NoiseTiling = 0x14u;
    static constexpr ::std::size_t kField_TrailElevation = 0x18u;
    static constexpr ::std::size_t kField_ElevationNoise = 0x1Cu;
    static constexpr ::std::size_t kField_DepressionNoise = 0x20u;
    static constexpr ::std::size_t kField_CloseDeformationTiling = 0x24u;
    static constexpr ::std::size_t kField_DeformationQualitySetting = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeformationSetting_TypeDefinitionIndex = 4280u;
#pragma pack(push, 1)
struct DeformationSetting {
    ::System::Single MaxZExtent; // 0x0
    ::System::Boolean EnableFill; // 0x4
    ::std::uint8_t _pad_0x5[0x3];
    ::System::Single FillRate; // 0x8
    ::System::Single TessRange; // 0xC
    ::System::Single NeedTessTerrainNodeSize; // 0x10
    ::System::Single NoiseTiling; // 0x14
    ::System::Single TrailElevation; // 0x18
    ::System::Single ElevationNoise; // 0x1C
    ::System::Single DepressionNoise; // 0x20
    ::System::Boolean CloseDeformationTiling; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::UnityEngine::DeformationQuality DeformationQualitySetting; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeformationSetting) == 0x2C, "DeformationSetting size mismatch");
static_assert(offsetof(DeformationSetting, MaxZExtent) == 0x0, "DeformationSetting.MaxZExtent offset mismatch");
static_assert(offsetof(DeformationSetting, EnableFill) == 0x4, "DeformationSetting.EnableFill offset mismatch");
static_assert(offsetof(DeformationSetting, FillRate) == 0x8, "DeformationSetting.FillRate offset mismatch");
static_assert(offsetof(DeformationSetting, TessRange) == 0xC, "DeformationSetting.TessRange offset mismatch");
static_assert(offsetof(DeformationSetting, NeedTessTerrainNodeSize) == 0x10, "DeformationSetting.NeedTessTerrainNodeSize offset mismatch");
static_assert(offsetof(DeformationSetting, NoiseTiling) == 0x14, "DeformationSetting.NoiseTiling offset mismatch");
static_assert(offsetof(DeformationSetting, TrailElevation) == 0x18, "DeformationSetting.TrailElevation offset mismatch");
static_assert(offsetof(DeformationSetting, ElevationNoise) == 0x1C, "DeformationSetting.ElevationNoise offset mismatch");
static_assert(offsetof(DeformationSetting, DepressionNoise) == 0x20, "DeformationSetting.DepressionNoise offset mismatch");
static_assert(offsetof(DeformationSetting, CloseDeformationTiling) == 0x24, "DeformationSetting.CloseDeformationTiling offset mismatch");
static_assert(offsetof(DeformationSetting, DeformationQualitySetting) == 0x28, "DeformationSetting.DeformationQualitySetting offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
