#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/si/SimpRTXTag128.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct SimpRTXSDFRendererDesc_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4911u;
    static constexpr ::std::size_t kSize = 0x120u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sceneTag = 0x0u;
    static constexpr ::std::size_t kField_geometryKey = 0x10u;
    static constexpr ::std::size_t kField_rendererInstanceID = 0x20u;
    static constexpr ::std::size_t kField_instanceFlags = 0x24u;
    static constexpr ::std::size_t kField_surfaceCacheIndex = 0x28u;
    static constexpr ::std::size_t kField_localBoundsMin = 0x2Cu;
    static constexpr ::std::size_t kField_sdfAtlasSliceIndex = 0x38u;
    static constexpr ::std::size_t kField_localBoundsMax = 0x3Cu;
    static constexpr ::std::size_t kField_worldBoundsMin = 0x48u;
    static constexpr ::std::size_t kField_worldBoundsMax = 0x54u;
    static constexpr ::std::size_t kField_localToWorld = 0x60u;
    static constexpr ::std::size_t kField_worldToLocal = 0xA0u;
    static constexpr ::std::size_t kField_resolutionX = 0xE0u;
    static constexpr ::std::size_t kField_resolutionY = 0xE4u;
    static constexpr ::std::size_t kField_resolutionZ = 0xE8u;
    static constexpr ::std::size_t kField_tilesPerRow = 0xECu;
    static constexpr ::std::size_t kField_sliceWidth = 0xF0u;
    static constexpr ::std::size_t kField_sliceHeight = 0xF4u;
    static constexpr ::std::size_t kField_localToVolumeScale = 0xF8u;
    static constexpr ::std::size_t kField_localToVolumeAdd = 0x104u;
    static constexpr ::std::size_t kField_materialValue = 0x110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpRTXSDFRendererDesc_TypeDefinitionIndex = 4911u;
#pragma pack(push, 1)
struct SimpRTXSDFRendererDesc {
    ::UnityEngine::Rendering::SimpRTXTag128 sceneTag; // 0x0
    ::UnityEngine::Rendering::SimpRTXTag128 geometryKey; // 0x10
    ::System::Int32 rendererInstanceID; // 0x20
    ::System::UInt32 instanceFlags; // 0x24
    ::System::UInt32 surfaceCacheIndex; // 0x28
    ::UnityEngine::Vector3 localBoundsMin; // 0x2C
    ::System::Int32 sdfAtlasSliceIndex; // 0x38
    ::UnityEngine::Vector3 localBoundsMax; // 0x3C
    ::UnityEngine::Vector3 worldBoundsMin; // 0x48
    ::UnityEngine::Vector3 worldBoundsMax; // 0x54
    ::UnityEngine::Matrix4x4 localToWorld; // 0x60
    ::UnityEngine::Matrix4x4 worldToLocal; // 0xA0
    ::System::UInt32 resolutionX; // 0xE0
    ::System::UInt32 resolutionY; // 0xE4
    ::System::UInt32 resolutionZ; // 0xE8
    ::System::UInt32 tilesPerRow; // 0xEC
    ::System::UInt32 sliceWidth; // 0xF0
    ::System::UInt32 sliceHeight; // 0xF4
    ::UnityEngine::Vector3 localToVolumeScale; // 0xF8
    ::UnityEngine::Vector3 localToVolumeAdd; // 0x104
    ::UnityEngine::Vector4 materialValue; // 0x110
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpRTXSDFRendererDesc) == 0x120, "SimpRTXSDFRendererDesc size mismatch");
static_assert(offsetof(SimpRTXSDFRendererDesc, sceneTag) == 0x0, "SimpRTXSDFRendererDesc.sceneTag offset mismatch");
static_assert(offsetof(SimpRTXSDFRendererDesc, geometryKey) == 0x10, "SimpRTXSDFRendererDesc.geometryKey offset mismatch");
static_assert(offsetof(SimpRTXSDFRendererDesc, rendererInstanceID) == 0x20, "SimpRTXSDFRendererDesc.rendererInstanceID offset mismatch");
static_assert(offsetof(SimpRTXSDFRendererDesc, instanceFlags) == 0x24, "SimpRTXSDFRendererDesc.instanceFlags offset mismatch");
static_assert(offsetof(SimpRTXSDFRendererDesc, surfaceCacheIndex) == 0x28, "SimpRTXSDFRendererDesc.surfaceCacheIndex offset mismatch");
static_assert(offsetof(SimpRTXSDFRendererDesc, localBoundsMin) == 0x2C, "SimpRTXSDFRendererDesc.localBoundsMin offset mismatch");
static_assert(offsetof(SimpRTXSDFRendererDesc, sdfAtlasSliceIndex) == 0x38, "SimpRTXSDFRendererDesc.sdfAtlasSliceIndex offset mismatch");
static_assert(offsetof(SimpRTXSDFRendererDesc, localBoundsMax) == 0x3C, "SimpRTXSDFRendererDesc.localBoundsMax offset mismatch");
static_assert(offsetof(SimpRTXSDFRendererDesc, worldBoundsMin) == 0x48, "SimpRTXSDFRendererDesc.worldBoundsMin offset mismatch");
static_assert(offsetof(SimpRTXSDFRendererDesc, worldBoundsMax) == 0x54, "SimpRTXSDFRendererDesc.worldBoundsMax offset mismatch");
static_assert(offsetof(SimpRTXSDFRendererDesc, localToWorld) == 0x60, "SimpRTXSDFRendererDesc.localToWorld offset mismatch");
static_assert(offsetof(SimpRTXSDFRendererDesc, worldToLocal) == 0xA0, "SimpRTXSDFRendererDesc.worldToLocal offset mismatch");
static_assert(offsetof(SimpRTXSDFRendererDesc, resolutionX) == 0xE0, "SimpRTXSDFRendererDesc.resolutionX offset mismatch");
static_assert(offsetof(SimpRTXSDFRendererDesc, resolutionY) == 0xE4, "SimpRTXSDFRendererDesc.resolutionY offset mismatch");
static_assert(offsetof(SimpRTXSDFRendererDesc, resolutionZ) == 0xE8, "SimpRTXSDFRendererDesc.resolutionZ offset mismatch");
static_assert(offsetof(SimpRTXSDFRendererDesc, tilesPerRow) == 0xEC, "SimpRTXSDFRendererDesc.tilesPerRow offset mismatch");
static_assert(offsetof(SimpRTXSDFRendererDesc, sliceWidth) == 0xF0, "SimpRTXSDFRendererDesc.sliceWidth offset mismatch");
static_assert(offsetof(SimpRTXSDFRendererDesc, sliceHeight) == 0xF4, "SimpRTXSDFRendererDesc.sliceHeight offset mismatch");
static_assert(offsetof(SimpRTXSDFRendererDesc, localToVolumeScale) == 0xF8, "SimpRTXSDFRendererDesc.localToVolumeScale offset mismatch");
static_assert(offsetof(SimpRTXSDFRendererDesc, localToVolumeAdd) == 0x104, "SimpRTXSDFRendererDesc.localToVolumeAdd offset mismatch");
static_assert(offsetof(SimpRTXSDFRendererDesc, materialValue) == 0x110, "SimpRTXSDFRendererDesc.materialValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
