#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct VolumetricCloudSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4859u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x0u;
    static constexpr ::std::size_t kField_UseHalfResolution = 0x1u;
    static constexpr ::std::size_t kField_UseDownsampleAndReconstruction = 0x2u;
    static constexpr ::std::size_t kField_UseAntiAliasing = 0x3u;
    static constexpr ::std::size_t kField_UseSpatialFilter = 0x4u;
    static constexpr ::std::size_t kField_UseSharpen = 0x5u;
    static constexpr ::std::size_t kField_TemporalAccumulateFactor = 0x8u;
    static constexpr ::std::size_t kField_SpatialFilterFactor = 0xCu;
    static constexpr ::std::size_t kField_SpatialFilterSize = 0x10u;
    static constexpr ::std::size_t kField_MaxHeight = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumetricCloudSettings_TypeDefinitionIndex = 4859u;
#pragma pack(push, 1)
struct VolumetricCloudSettings {
    ::System::Boolean Enable; // 0x0
    ::System::Boolean UseHalfResolution; // 0x1
    ::System::Boolean UseDownsampleAndReconstruction; // 0x2
    ::System::Boolean UseAntiAliasing; // 0x3
    ::System::Boolean UseSpatialFilter; // 0x4
    ::System::Boolean UseSharpen; // 0x5
    ::std::uint8_t _pad_0x6[0x2];
    ::System::Single TemporalAccumulateFactor; // 0x8
    ::System::Single SpatialFilterFactor; // 0xC
    ::System::Single SpatialFilterSize; // 0x10
    ::System::Int32 MaxHeight; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumetricCloudSettings) == 0x18, "VolumetricCloudSettings size mismatch");
static_assert(offsetof(VolumetricCloudSettings, Enable) == 0x0, "VolumetricCloudSettings.Enable offset mismatch");
static_assert(offsetof(VolumetricCloudSettings, UseHalfResolution) == 0x1, "VolumetricCloudSettings.UseHalfResolution offset mismatch");
static_assert(offsetof(VolumetricCloudSettings, UseDownsampleAndReconstruction) == 0x2, "VolumetricCloudSettings.UseDownsampleAndReconstruction offset mismatch");
static_assert(offsetof(VolumetricCloudSettings, UseAntiAliasing) == 0x3, "VolumetricCloudSettings.UseAntiAliasing offset mismatch");
static_assert(offsetof(VolumetricCloudSettings, UseSpatialFilter) == 0x4, "VolumetricCloudSettings.UseSpatialFilter offset mismatch");
static_assert(offsetof(VolumetricCloudSettings, UseSharpen) == 0x5, "VolumetricCloudSettings.UseSharpen offset mismatch");
static_assert(offsetof(VolumetricCloudSettings, TemporalAccumulateFactor) == 0x8, "VolumetricCloudSettings.TemporalAccumulateFactor offset mismatch");
static_assert(offsetof(VolumetricCloudSettings, SpatialFilterFactor) == 0xC, "VolumetricCloudSettings.SpatialFilterFactor offset mismatch");
static_assert(offsetof(VolumetricCloudSettings, SpatialFilterSize) == 0x10, "VolumetricCloudSettings.SpatialFilterSize offset mismatch");
static_assert(offsetof(VolumetricCloudSettings, MaxHeight) == 0x14, "VolumetricCloudSettings.MaxHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
