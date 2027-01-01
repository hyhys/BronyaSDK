#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ao/AOVSettings.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/cr/CRPDebugAsset__m_EngineProflieType_e_u_Fixed.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/de/DebugOverlaySetting.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/de/DeepCameraSettings.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pa/PathTracingSettings.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/rt/RTReflectionSettings.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/SceneViewDrawModeSetting.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ss/SSPRSettings.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct CRPDebugAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4834u;
    static constexpr ::std::size_t kSize = 0x1C8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_debugOverlaySetting = 0x0u;
    static constexpr ::std::size_t kField_localLightLerpDelta = 0x40u;
    static constexpr ::std::size_t kField_UtilityMaterial = 0x44u;
    static constexpr ::std::size_t kField_ConeMesh = 0x48u;
    static constexpr ::std::size_t kField_drawModeSetting = 0x4Cu;
    static constexpr ::std::size_t kField_ssprSettings = 0x6Cu;
    static constexpr ::std::size_t kField_deepSettings = 0xD8u;
    static constexpr ::std::size_t kField_aovSettings = 0xECu;
    static constexpr ::std::size_t kField_pathTracingsettings = 0xFCu;
    static constexpr ::std::size_t kField_rtReflectionSettings = 0x11Cu;
    static constexpr ::std::size_t kField_EngineProflieType = 0x134u;
    static constexpr ::std::size_t kField_objOffsetY = 0x174u;
    static constexpr ::std::size_t kField_EnableClusterLightDebug = 0x178u;
    static constexpr ::std::size_t kField_DebugOCAtlas = 0x17Cu;
    static constexpr ::std::size_t kField_FogEmissionBakeCS = 0x180u;
    static constexpr ::std::size_t kField_FogEmissionRayTracingShader = 0x184u;
    static constexpr ::std::size_t kField_GlobalSDFBakingCS = 0x188u;
    static constexpr ::std::size_t kField_GlobalSDFBakingRS = 0x18Cu;
    static constexpr ::std::size_t kField_GlobalSDFBakingMaterial = 0x190u;
    static constexpr ::std::size_t kField_GlobalSDFVisualizeMaterial = 0x194u;
    static constexpr ::std::size_t kField_GlobalSDFUpdateDebugCS = 0x198u;
    static constexpr ::std::size_t kField_AdaptiveTessellationDebugMaterial = 0x19Cu;
    static constexpr ::std::size_t kField_PathTracingShader = 0x1A0u;
    static constexpr ::std::size_t kField_PathTracingUtilsCS = 0x1A4u;
    static constexpr ::std::size_t kField_OverrideTime = 0x1A8u;
    static constexpr ::std::size_t kField_csmDebugSlice = 0x1ACu;
    static constexpr ::std::size_t kField_srpDebugDrawIndex = 0x1B0u;
    static constexpr ::std::size_t kField_forceUpdateCacheMatrix = 0x1B4u;
    static constexpr ::std::size_t kField_ClusterVisualizeOpacity = 0x1B8u;
    static constexpr ::std::size_t kField_VoxelDebugPass = 0x1BCu;
    static constexpr ::std::size_t kField_m_Flag = 0x1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPDebugAsset_TypeDefinitionIndex = 4834u;
#pragma pack(push, 1)
struct CRPDebugAsset {
    using m_EngineProflieType_e_u_FixedBuffer = ::UnityEngine::Rendering::CRPDebugAsset__m_EngineProflieType_e_u_FixedBuffer;
    ::UnityEngine::Rendering::DebugOverlaySetting debugOverlaySetting; // 0x0
    ::System::Single localLightLerpDelta; // 0x40
    ::System::Int32 UtilityMaterial; // 0x44
    ::System::Int32 ConeMesh; // 0x48
    ::UnityEngine::Rendering::SceneViewDrawModeSetting drawModeSetting; // 0x4C
    ::UnityEngine::Rendering::SSPRSettings ssprSettings; // 0x6C
    ::UnityEngine::Rendering::DeepCameraSettings deepSettings; // 0xD8
    ::UnityEngine::Rendering::AOVSettings aovSettings; // 0xEC
    ::UnityEngine::Rendering::PathTracingSettings pathTracingsettings; // 0xFC
    ::UnityEngine::Rendering::RTReflectionSettings rtReflectionSettings; // 0x11C
    ::UnityEngine::Rendering::CRPDebugAsset__m_EngineProflieType_e_u_FixedBuffer EngineProflieType; // 0x134
    ::System::Single objOffsetY; // 0x174
    ::System::Boolean EnableClusterLightDebug; // 0x178
    ::std::uint8_t _pad_0x179[0x3];
    ::System::Int32 DebugOCAtlas; // 0x17C
    ::System::Int32 FogEmissionBakeCS; // 0x180
    ::System::Int32 FogEmissionRayTracingShader; // 0x184
    ::System::Int32 GlobalSDFBakingCS; // 0x188
    ::System::Int32 GlobalSDFBakingRS; // 0x18C
    ::System::Int32 GlobalSDFBakingMaterial; // 0x190
    ::System::Int32 GlobalSDFVisualizeMaterial; // 0x194
    ::System::Int32 GlobalSDFUpdateDebugCS; // 0x198
    ::System::Int32 AdaptiveTessellationDebugMaterial; // 0x19C
    ::System::Int32 PathTracingShader; // 0x1A0
    ::System::Int32 PathTracingUtilsCS; // 0x1A4
    ::System::Single OverrideTime; // 0x1A8
    ::System::Int32 csmDebugSlice; // 0x1AC
    ::System::Int32 srpDebugDrawIndex; // 0x1B0
    ::System::Boolean forceUpdateCacheMatrix; // 0x1B4
    ::std::uint8_t _pad_0x1B5[0x3];
    ::System::Single ClusterVisualizeOpacity; // 0x1B8
    ::System::Int32 VoxelDebugPass; // 0x1BC
    ::System::UInt64 m_Flag; // 0x1C0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPDebugAsset) == 0x1C8, "CRPDebugAsset size mismatch");
static_assert(offsetof(CRPDebugAsset, debugOverlaySetting) == 0x0, "CRPDebugAsset.debugOverlaySetting offset mismatch");
static_assert(offsetof(CRPDebugAsset, localLightLerpDelta) == 0x40, "CRPDebugAsset.localLightLerpDelta offset mismatch");
static_assert(offsetof(CRPDebugAsset, UtilityMaterial) == 0x44, "CRPDebugAsset.UtilityMaterial offset mismatch");
static_assert(offsetof(CRPDebugAsset, ConeMesh) == 0x48, "CRPDebugAsset.ConeMesh offset mismatch");
static_assert(offsetof(CRPDebugAsset, drawModeSetting) == 0x4C, "CRPDebugAsset.drawModeSetting offset mismatch");
static_assert(offsetof(CRPDebugAsset, ssprSettings) == 0x6C, "CRPDebugAsset.ssprSettings offset mismatch");
static_assert(offsetof(CRPDebugAsset, deepSettings) == 0xD8, "CRPDebugAsset.deepSettings offset mismatch");
static_assert(offsetof(CRPDebugAsset, aovSettings) == 0xEC, "CRPDebugAsset.aovSettings offset mismatch");
static_assert(offsetof(CRPDebugAsset, pathTracingsettings) == 0xFC, "CRPDebugAsset.pathTracingsettings offset mismatch");
static_assert(offsetof(CRPDebugAsset, rtReflectionSettings) == 0x11C, "CRPDebugAsset.rtReflectionSettings offset mismatch");
static_assert(offsetof(CRPDebugAsset, EngineProflieType) == 0x134, "CRPDebugAsset.EngineProflieType offset mismatch");
static_assert(offsetof(CRPDebugAsset, objOffsetY) == 0x174, "CRPDebugAsset.objOffsetY offset mismatch");
static_assert(offsetof(CRPDebugAsset, EnableClusterLightDebug) == 0x178, "CRPDebugAsset.EnableClusterLightDebug offset mismatch");
static_assert(offsetof(CRPDebugAsset, DebugOCAtlas) == 0x17C, "CRPDebugAsset.DebugOCAtlas offset mismatch");
static_assert(offsetof(CRPDebugAsset, FogEmissionBakeCS) == 0x180, "CRPDebugAsset.FogEmissionBakeCS offset mismatch");
static_assert(offsetof(CRPDebugAsset, FogEmissionRayTracingShader) == 0x184, "CRPDebugAsset.FogEmissionRayTracingShader offset mismatch");
static_assert(offsetof(CRPDebugAsset, GlobalSDFBakingCS) == 0x188, "CRPDebugAsset.GlobalSDFBakingCS offset mismatch");
static_assert(offsetof(CRPDebugAsset, GlobalSDFBakingRS) == 0x18C, "CRPDebugAsset.GlobalSDFBakingRS offset mismatch");
static_assert(offsetof(CRPDebugAsset, GlobalSDFBakingMaterial) == 0x190, "CRPDebugAsset.GlobalSDFBakingMaterial offset mismatch");
static_assert(offsetof(CRPDebugAsset, GlobalSDFVisualizeMaterial) == 0x194, "CRPDebugAsset.GlobalSDFVisualizeMaterial offset mismatch");
static_assert(offsetof(CRPDebugAsset, GlobalSDFUpdateDebugCS) == 0x198, "CRPDebugAsset.GlobalSDFUpdateDebugCS offset mismatch");
static_assert(offsetof(CRPDebugAsset, AdaptiveTessellationDebugMaterial) == 0x19C, "CRPDebugAsset.AdaptiveTessellationDebugMaterial offset mismatch");
static_assert(offsetof(CRPDebugAsset, PathTracingShader) == 0x1A0, "CRPDebugAsset.PathTracingShader offset mismatch");
static_assert(offsetof(CRPDebugAsset, PathTracingUtilsCS) == 0x1A4, "CRPDebugAsset.PathTracingUtilsCS offset mismatch");
static_assert(offsetof(CRPDebugAsset, OverrideTime) == 0x1A8, "CRPDebugAsset.OverrideTime offset mismatch");
static_assert(offsetof(CRPDebugAsset, csmDebugSlice) == 0x1AC, "CRPDebugAsset.csmDebugSlice offset mismatch");
static_assert(offsetof(CRPDebugAsset, srpDebugDrawIndex) == 0x1B0, "CRPDebugAsset.srpDebugDrawIndex offset mismatch");
static_assert(offsetof(CRPDebugAsset, forceUpdateCacheMatrix) == 0x1B4, "CRPDebugAsset.forceUpdateCacheMatrix offset mismatch");
static_assert(offsetof(CRPDebugAsset, ClusterVisualizeOpacity) == 0x1B8, "CRPDebugAsset.ClusterVisualizeOpacity offset mismatch");
static_assert(offsetof(CRPDebugAsset, VoxelDebugPass) == 0x1BC, "CRPDebugAsset.VoxelDebugPass offset mismatch");
static_assert(offsetof(CRPDebugAsset, m_Flag) == 0x1C0, "CRPDebugAsset.m_Flag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
