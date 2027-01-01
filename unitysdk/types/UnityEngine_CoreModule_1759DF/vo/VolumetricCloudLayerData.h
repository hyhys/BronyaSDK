#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct VolumetricCloudLayerData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4864u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_material = 0x0u;
    static constexpr ::std::size_t kField_scale = 0x8u;
    static constexpr ::std::size_t kField_maskWidth = 0x14u;
    static constexpr ::std::size_t kField_maskHeight = 0x18u;
    static constexpr ::std::size_t kField_centerForTrace = 0x1Cu;
    static constexpr ::std::size_t kField_scaleForTrace = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumetricCloudLayerData_TypeDefinitionIndex = 4864u;
#pragma pack(push, 1)
struct VolumetricCloudLayerData {
    ::UnityEngine::Material* material; // 0x0
    ::UnityEngine::Vector3 scale; // 0x8
    ::System::Int32 maskWidth; // 0x14
    ::System::Int32 maskHeight; // 0x18
    ::UnityEngine::Vector3 centerForTrace; // 0x1C
    ::UnityEngine::Vector3 scaleForTrace; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumetricCloudLayerData) == 0x38, "VolumetricCloudLayerData size mismatch");
static_assert(offsetof(VolumetricCloudLayerData, material) == 0x0, "VolumetricCloudLayerData.material offset mismatch");
static_assert(offsetof(VolumetricCloudLayerData, scale) == 0x8, "VolumetricCloudLayerData.scale offset mismatch");
static_assert(offsetof(VolumetricCloudLayerData, maskWidth) == 0x14, "VolumetricCloudLayerData.maskWidth offset mismatch");
static_assert(offsetof(VolumetricCloudLayerData, maskHeight) == 0x18, "VolumetricCloudLayerData.maskHeight offset mismatch");
static_assert(offsetof(VolumetricCloudLayerData, centerForTrace) == 0x1C, "VolumetricCloudLayerData.centerForTrace offset mismatch");
static_assert(offsetof(VolumetricCloudLayerData, scaleForTrace) == 0x28, "VolumetricCloudLayerData.scaleForTrace offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
