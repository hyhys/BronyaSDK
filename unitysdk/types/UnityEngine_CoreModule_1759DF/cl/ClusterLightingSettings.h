#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct ClusterLightingSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4865u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NumClusterX = 0x0u;
    static constexpr ::std::size_t kField_NumClusterY = 0x4u;
    static constexpr ::std::size_t kField_NumClusterZ = 0x8u;
    static constexpr ::std::size_t kField_MaxLightPerCluster = 0xCu;
    static constexpr ::std::size_t kField_MaxLight = 0x10u;
    static constexpr ::std::size_t kField_NearPlane = 0x14u;
    static constexpr ::std::size_t kField_FarPlane = 0x18u;
    static constexpr ::std::size_t kField_MinAreaPercent = 0x1Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClusterLightingSettings_TypeDefinitionIndex = 4865u;
#pragma pack(push, 1)
struct ClusterLightingSettings {
    ::System::Int32 NumClusterX; // 0x0
    ::System::Int32 NumClusterY; // 0x4
    ::System::Int32 NumClusterZ; // 0x8
    ::System::Int32 MaxLightPerCluster; // 0xC
    ::System::Int32 MaxLight; // 0x10
    ::System::Single NearPlane; // 0x14
    ::System::Single FarPlane; // 0x18
    ::System::Single MinAreaPercent; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClusterLightingSettings) == 0x20, "ClusterLightingSettings size mismatch");
static_assert(offsetof(ClusterLightingSettings, NumClusterX) == 0x0, "ClusterLightingSettings.NumClusterX offset mismatch");
static_assert(offsetof(ClusterLightingSettings, NumClusterY) == 0x4, "ClusterLightingSettings.NumClusterY offset mismatch");
static_assert(offsetof(ClusterLightingSettings, NumClusterZ) == 0x8, "ClusterLightingSettings.NumClusterZ offset mismatch");
static_assert(offsetof(ClusterLightingSettings, MaxLightPerCluster) == 0xC, "ClusterLightingSettings.MaxLightPerCluster offset mismatch");
static_assert(offsetof(ClusterLightingSettings, MaxLight) == 0x10, "ClusterLightingSettings.MaxLight offset mismatch");
static_assert(offsetof(ClusterLightingSettings, NearPlane) == 0x14, "ClusterLightingSettings.NearPlane offset mismatch");
static_assert(offsetof(ClusterLightingSettings, FarPlane) == 0x18, "ClusterLightingSettings.FarPlane offset mismatch");
static_assert(offsetof(ClusterLightingSettings, MinAreaPercent) == 0x1C, "ClusterLightingSettings.MinAreaPercent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
