#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct SWRTAsset__RTMaterial_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39073u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AlbedoSlice = 0x0u;
    static constexpr ::std::size_t kField_NormalSlice = 0x4u;
    static constexpr ::std::size_t kField_AlbedoColor = 0x8u;
    static constexpr ::std::size_t kField_NormalScale = 0x14u;
    static constexpr ::std::size_t kField_Metallic = 0x18u;
    static constexpr ::std::size_t kField_Smoothness = 0x1Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SWRTAsset__RTMaterial_TypeDefinitionIndex = 39073u;
#pragma pack(push, 1)
struct SWRTAsset__RTMaterial {
    ::System::Int32 AlbedoSlice; // 0x0
    ::System::Int32 NormalSlice; // 0x4
    ::UnityEngine::Vector3 AlbedoColor; // 0x8
    ::System::Single NormalScale; // 0x14
    ::System::Single Metallic; // 0x18
    ::System::Single Smoothness; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SWRTAsset__RTMaterial) == 0x20, "SWRTAsset__RTMaterial size mismatch");
static_assert(offsetof(SWRTAsset__RTMaterial, AlbedoSlice) == 0x0, "SWRTAsset__RTMaterial.AlbedoSlice offset mismatch");
static_assert(offsetof(SWRTAsset__RTMaterial, NormalSlice) == 0x4, "SWRTAsset__RTMaterial.NormalSlice offset mismatch");
static_assert(offsetof(SWRTAsset__RTMaterial, AlbedoColor) == 0x8, "SWRTAsset__RTMaterial.AlbedoColor offset mismatch");
static_assert(offsetof(SWRTAsset__RTMaterial, NormalScale) == 0x14, "SWRTAsset__RTMaterial.NormalScale offset mismatch");
static_assert(offsetof(SWRTAsset__RTMaterial, Metallic) == 0x18, "SWRTAsset__RTMaterial.Metallic offset mismatch");
static_assert(offsetof(SWRTAsset__RTMaterial, Smoothness) == 0x1C, "SWRTAsset__RTMaterial.Smoothness offset mismatch");
UNITYSDK_DIAG_POP
