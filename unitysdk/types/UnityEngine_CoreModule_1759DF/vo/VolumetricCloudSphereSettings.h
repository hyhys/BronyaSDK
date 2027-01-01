#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct VolumetricCloudSphereSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4861u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x0u;
    static constexpr ::std::size_t kField_Width = 0x4u;
    static constexpr ::std::size_t kField_Height = 0x8u;
    static constexpr ::std::size_t kField_MarchingSteps = 0xCu;
    static constexpr ::std::size_t kField_AccumulationFactor = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumetricCloudSphereSettings_TypeDefinitionIndex = 4861u;
#pragma pack(push, 1)
struct VolumetricCloudSphereSettings {
    ::System::Boolean Enable; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Int32 Width; // 0x4
    ::System::Int32 Height; // 0x8
    ::System::Int32 MarchingSteps; // 0xC
    ::System::Single AccumulationFactor; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumetricCloudSphereSettings) == 0x14, "VolumetricCloudSphereSettings size mismatch");
static_assert(offsetof(VolumetricCloudSphereSettings, Enable) == 0x0, "VolumetricCloudSphereSettings.Enable offset mismatch");
static_assert(offsetof(VolumetricCloudSphereSettings, Width) == 0x4, "VolumetricCloudSphereSettings.Width offset mismatch");
static_assert(offsetof(VolumetricCloudSphereSettings, Height) == 0x8, "VolumetricCloudSphereSettings.Height offset mismatch");
static_assert(offsetof(VolumetricCloudSphereSettings, MarchingSteps) == 0xC, "VolumetricCloudSphereSettings.MarchingSteps offset mismatch");
static_assert(offsetof(VolumetricCloudSphereSettings, AccumulationFactor) == 0x10, "VolumetricCloudSphereSettings.AccumulationFactor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
