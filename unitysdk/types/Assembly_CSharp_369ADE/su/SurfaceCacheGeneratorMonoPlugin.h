#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kf/KFIKLIHGCCO__AxisAlignedDirection.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kf/KFIKLIHGCCO__DebugStage.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define RPG_SURFACECACHE_SURFACECACHEGENERATORMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xFD22240)
#define RPG_SURFACECACHE_SURFACECACHEGENERATORMONOPLUGIN_GENERATESURFELS_OFFSET UNITYSDK_OFFSET(0xFD21D40)
#define RPG_SURFACECACHE_SURFACECACHEGENERATORMONOPLUGIN_GENERATESURFACECARDS_OFFSET UNITYSDK_OFFSET(0xFD21E00)
#define RPG_SURFACECACHE_SURFACECACHEGENERATORMONOPLUGIN_CLEARSURFELS_OFFSET UNITYSDK_OFFSET(0xFD21E90)
#define RPG_SURFACECACHE_SURFACECACHEGENERATORMONOPLUGIN_CLEARCARDS_OFFSET UNITYSDK_OFFSET(0xFD21F40)
#define RPG_SURFACECACHE_SURFACECACHEGENERATORMONOPLUGIN_EXPORTTEXTURES_OFFSET UNITYSDK_OFFSET(0xFD21FD0)
#define RPG_SURFACECACHE_SURFACECACHEGENERATORMONOPLUGIN_GETSURFELSCENE_OFFSET UNITYSDK_OFFSET(0xFD22060)
#define RPG_SURFACECACHE_SURFACECACHEGENERATORMONOPLUGIN_GETSURFACECARDS_OFFSET UNITYSDK_OFFSET(0xFD220F0)
#define RPG_SURFACECACHE_SURFACECACHEGENERATORMONOPLUGIN_GET_ISGENERATED_OFFSET UNITYSDK_OFFSET(0xFD22190)

namespace RPG::SurfaceCache {
namespace offsets {
struct SurfaceCacheGeneratorMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53928u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_voxelSize = 0x30u;
    static constexpr ::std::size_t kField_maxVoxels = 0x34u;
    static constexpr ::std::size_t kField_raysPerVoxel = 0x38u;
    static constexpr ::std::size_t kField_minCoverage = 0x3Cu;
    static constexpr ::std::size_t kField_visibilityRays = 0x40u;
    static constexpr ::std::size_t kField_minClusterCoverage = 0x44u;
    static constexpr ::std::size_t kField_minOuterClusterCoverage = 0x48u;
    static constexpr ::std::size_t kField_minDensityPerCluster = 0x4Cu;
    static constexpr ::std::size_t kField_maxCardsPerDirection = 0x50u;
    static constexpr ::std::size_t kField_atlasSize = 0x54u;
    static constexpr ::std::size_t kField_targetUtilization = 0x58u;
    static constexpr ::std::size_t kField_pixelsPerUnit = 0x5Cu;
    static constexpr ::std::size_t kField_minCardPixelSize = 0x60u;
    static constexpr ::std::size_t kField_maxCardPixelSize = 0x64u;
    static constexpr ::std::size_t kField_cardPadding = 0x68u;
    static constexpr ::std::size_t kField_atlasDilateIterations = 0x6Cu;
    static constexpr ::std::size_t kField_nearPlaneOffset = 0x70u;
    static constexpr ::std::size_t kField_farPlaneOffset = 0x74u;
    static constexpr ::std::size_t kField_atlasTexture = 0x78u;
    static constexpr ::std::size_t kField_cardInfoTexture = 0x80u;
    static constexpr ::std::size_t kField_exportPath = 0x88u;
    static constexpr ::std::size_t kField_exportPrefix = 0x90u;
    static constexpr ::std::size_t kField_showVoxelGrid = 0x98u;
    static constexpr ::std::size_t kField_showBounds = 0x99u;
    static constexpr ::std::size_t kField_showVoxelSpace = 0x9Au;
    static constexpr ::std::size_t kField_showSurfels = 0x9Bu;
    static constexpr ::std::size_t kField_showClusters = 0x9Cu;
    static constexpr ::std::size_t kField_surfelVisualizationSize = 0xA0u;
    static constexpr ::std::size_t kField_showCardGizmos = 0xA4u;
    static constexpr ::std::size_t kField_stepDebugDirection = 0xA8u;
    static constexpr ::std::size_t kField_currentDebugStage = 0xACu;
    static constexpr ::std::size_t kField_debugSpecificVoxel = 0xB0u;
    static constexpr ::std::size_t kField_debugVoxelCoord = 0xB4u;
    static constexpr ::std::size_t kField_showAllVoxels = 0xBCu;
    static constexpr ::std::size_t kField_debugVoxelCount = 0xC0u;
    static constexpr ::std::size_t kField_maxVisualizeRays = 0xC4u;
    static constexpr ::std::size_t kField_enableClusterPreview = 0xC8u;
    static constexpr ::std::size_t kField_previewDirection = 0xCCu;
    static constexpr ::std::size_t kField_showClusterDetails = 0xD0u;
    static constexpr ::std::size_t kField_showClusterSurfels = 0xD1u;
    static constexpr ::std::size_t kField_showUnusedSurfels = 0xD2u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD22240u;
    static constexpr ::std::uintptr_t kRva_GenerateSurfels = 0xFD21D40u;
    static constexpr ::std::uintptr_t kRva_GenerateSurfaceCards = 0xFD21E00u;
    static constexpr ::std::uintptr_t kRva_ClearSurfels = 0xFD21E90u;
    static constexpr ::std::uintptr_t kRva_ClearCards = 0xFD21F40u;
    static constexpr ::std::uintptr_t kRva_ExportTextures = 0xFD21FD0u;
    static constexpr ::std::uintptr_t kRva_GetSurfelScene = 0xFD22060u;
    static constexpr ::std::uintptr_t kRva_GetSurfaceCards = 0xFD220F0u;
    static constexpr ::std::uintptr_t kRva_get_IsGenerated = 0xFD22190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SurfaceCacheGeneratorMonoPlugin_TypeDefinitionIndex = 53928u;
#pragma pack(push, 1)
class SurfaceCacheGeneratorMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Single voxelSize; // 0x30
    ::System::Int32 maxVoxels; // 0x34
    ::System::Int32 raysPerVoxel; // 0x38
    ::System::Single minCoverage; // 0x3C
    ::System::Int32 visibilityRays; // 0x40
    ::System::Single minClusterCoverage; // 0x44
    ::System::Single minOuterClusterCoverage; // 0x48
    ::System::Single minDensityPerCluster; // 0x4C
    ::System::Int32 maxCardsPerDirection; // 0x50
    ::System::Int32 atlasSize; // 0x54
    ::System::Single targetUtilization; // 0x58
    ::System::Single pixelsPerUnit; // 0x5C
    ::System::Int32 minCardPixelSize; // 0x60
    ::System::Int32 maxCardPixelSize; // 0x64
    ::System::Int32 cardPadding; // 0x68
    ::System::Int32 atlasDilateIterations; // 0x6C
    ::System::Single nearPlaneOffset; // 0x70
    ::System::Single farPlaneOffset; // 0x74
    ::UnityEngine::RenderTexture* atlasTexture; // 0x78
    ::UnityEngine::Texture2D* cardInfoTexture; // 0x80
    ::System::String* exportPath; // 0x88
    ::System::String* exportPrefix; // 0x90
    ::System::Boolean showVoxelGrid; // 0x98
    ::System::Boolean showBounds; // 0x99
    ::System::Boolean showVoxelSpace; // 0x9A
    ::System::Boolean showSurfels; // 0x9B
    ::System::Boolean showClusters; // 0x9C
    ::std::uint8_t _pad_0x9D[0x3];
    ::System::Single surfelVisualizationSize; // 0xA0
    ::System::Boolean showCardGizmos; // 0xA4
    ::std::uint8_t _pad_0xA5[0x3];
    ::KFIKLIHGCCO__AxisAlignedDirection stepDebugDirection; // 0xA8
    ::KFIKLIHGCCO__DebugStage currentDebugStage; // 0xAC
    ::System::Boolean debugSpecificVoxel; // 0xB0
    ::std::uint8_t _pad_0xB1[0x3];
    ::UnityEngine::Vector2Int debugVoxelCoord; // 0xB4
    ::System::Boolean showAllVoxels; // 0xBC
    ::std::uint8_t _pad_0xBD[0x3];
    ::System::Int32 debugVoxelCount; // 0xC0
    ::System::Int32 maxVisualizeRays; // 0xC4
    ::System::Boolean enableClusterPreview; // 0xC8
    ::std::uint8_t _pad_0xC9[0x3];
    ::KFIKLIHGCCO__AxisAlignedDirection previewDirection; // 0xCC
    ::System::Boolean showClusterDetails; // 0xD0
    ::System::Boolean showClusterSurfels; // 0xD1
    ::System::Boolean showUnusedSurfels; // 0xD2
    ::std::uint8_t _tail_pad_0xD3[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD22240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SURFACECACHE_SURFACECACHEGENERATORMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SURFACECACHE_SURFACECACHEGENERATORMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GenerateSurfels = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GenerateSurfels { static constexpr ::std::uintptr_t rva = 0xFD21D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateSurfels"; using Fn = Fn_GenerateSurfels; };
    ::System::Void GenerateSurfels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SURFACECACHE_SURFACECACHEGENERATORMONOPLUGIN_GENERATESURFELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SURFACECACHE_SURFACECACHEGENERATORMONOPLUGIN_GENERATESURFELS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GenerateSurfaceCards = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GenerateSurfaceCards { static constexpr ::std::uintptr_t rva = 0xFD21E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateSurfaceCards"; using Fn = Fn_GenerateSurfaceCards; };
    ::System::Void GenerateSurfaceCards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SURFACECACHE_SURFACECACHEGENERATORMONOPLUGIN_GENERATESURFACECARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SURFACECACHE_SURFACECACHEGENERATORMONOPLUGIN_GENERATESURFACECARDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearSurfels = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearSurfels { static constexpr ::std::uintptr_t rva = 0xFD21E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearSurfels"; using Fn = Fn_ClearSurfels; };
    ::System::Void ClearSurfels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SURFACECACHE_SURFACECACHEGENERATORMONOPLUGIN_CLEARSURFELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SURFACECACHE_SURFACECACHEGENERATORMONOPLUGIN_CLEARSURFELS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearCards = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearCards { static constexpr ::std::uintptr_t rva = 0xFD21F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCards"; using Fn = Fn_ClearCards; };
    ::System::Void ClearCards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SURFACECACHE_SURFACECACHEGENERATORMONOPLUGIN_CLEARCARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SURFACECACHE_SURFACECACHEGENERATORMONOPLUGIN_CLEARCARDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExportTextures = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExportTextures { static constexpr ::std::uintptr_t rva = 0xFD21FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExportTextures"; using Fn = Fn_ExportTextures; };
    ::System::Void ExportTextures(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SURFACECACHE_SURFACECACHEGENERATORMONOPLUGIN_EXPORTTEXTURES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SURFACECACHE_SURFACECACHEGENERATORMONOPLUGIN_EXPORTTEXTURES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSurfelScene = ::KFIKLIHGCCO__ABLNIICIFHD* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSurfelScene { static constexpr ::std::uintptr_t rva = 0xFD22060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSurfelScene"; using Fn = Fn_GetSurfelScene; };
    ::KFIKLIHGCCO__ABLNIICIFHD* GetSurfelScene(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SURFACECACHE_SURFACECACHEGENERATORMONOPLUGIN_GETSURFELSCENE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFIKLIHGCCO__ABLNIICIFHD* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SURFACECACHE_SURFACECACHEGENERATORMONOPLUGIN_GETSURFELSCENE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSurfaceCards = ::Il2CppList<::COPKPNCABFO__SurfaceCard*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSurfaceCards { static constexpr ::std::uintptr_t rva = 0xFD220F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSurfaceCards"; using Fn = Fn_GetSurfaceCards; };
    ::Il2CppList<::COPKPNCABFO__SurfaceCard*>* GetSurfaceCards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SURFACECACHE_SURFACECACHEGENERATORMONOPLUGIN_GETSURFACECARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::COPKPNCABFO__SurfaceCard*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SURFACECACHE_SURFACECACHEGENERATORMONOPLUGIN_GETSURFACECARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsGenerated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGenerated { static constexpr ::std::uintptr_t rva = 0xFD22190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGenerated"; using Fn = Fn_get_IsGenerated; };
    ::System::Boolean get_IsGenerated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SURFACECACHE_SURFACECACHEGENERATORMONOPLUGIN_GET_ISGENERATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SURFACECACHE_SURFACECACHEGENERATORMONOPLUGIN_GET_ISGENERATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SurfaceCacheGeneratorMonoPlugin) == 0xD8, "SurfaceCacheGeneratorMonoPlugin size mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, voxelSize) == 0x30, "SurfaceCacheGeneratorMonoPlugin.voxelSize offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, maxVoxels) == 0x34, "SurfaceCacheGeneratorMonoPlugin.maxVoxels offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, raysPerVoxel) == 0x38, "SurfaceCacheGeneratorMonoPlugin.raysPerVoxel offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, minCoverage) == 0x3C, "SurfaceCacheGeneratorMonoPlugin.minCoverage offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, visibilityRays) == 0x40, "SurfaceCacheGeneratorMonoPlugin.visibilityRays offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, minClusterCoverage) == 0x44, "SurfaceCacheGeneratorMonoPlugin.minClusterCoverage offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, minOuterClusterCoverage) == 0x48, "SurfaceCacheGeneratorMonoPlugin.minOuterClusterCoverage offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, minDensityPerCluster) == 0x4C, "SurfaceCacheGeneratorMonoPlugin.minDensityPerCluster offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, maxCardsPerDirection) == 0x50, "SurfaceCacheGeneratorMonoPlugin.maxCardsPerDirection offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, atlasSize) == 0x54, "SurfaceCacheGeneratorMonoPlugin.atlasSize offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, targetUtilization) == 0x58, "SurfaceCacheGeneratorMonoPlugin.targetUtilization offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, pixelsPerUnit) == 0x5C, "SurfaceCacheGeneratorMonoPlugin.pixelsPerUnit offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, minCardPixelSize) == 0x60, "SurfaceCacheGeneratorMonoPlugin.minCardPixelSize offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, maxCardPixelSize) == 0x64, "SurfaceCacheGeneratorMonoPlugin.maxCardPixelSize offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, cardPadding) == 0x68, "SurfaceCacheGeneratorMonoPlugin.cardPadding offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, atlasDilateIterations) == 0x6C, "SurfaceCacheGeneratorMonoPlugin.atlasDilateIterations offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, nearPlaneOffset) == 0x70, "SurfaceCacheGeneratorMonoPlugin.nearPlaneOffset offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, farPlaneOffset) == 0x74, "SurfaceCacheGeneratorMonoPlugin.farPlaneOffset offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, atlasTexture) == 0x78, "SurfaceCacheGeneratorMonoPlugin.atlasTexture offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, cardInfoTexture) == 0x80, "SurfaceCacheGeneratorMonoPlugin.cardInfoTexture offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, exportPath) == 0x88, "SurfaceCacheGeneratorMonoPlugin.exportPath offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, exportPrefix) == 0x90, "SurfaceCacheGeneratorMonoPlugin.exportPrefix offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, showVoxelGrid) == 0x98, "SurfaceCacheGeneratorMonoPlugin.showVoxelGrid offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, showBounds) == 0x99, "SurfaceCacheGeneratorMonoPlugin.showBounds offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, showVoxelSpace) == 0x9A, "SurfaceCacheGeneratorMonoPlugin.showVoxelSpace offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, showSurfels) == 0x9B, "SurfaceCacheGeneratorMonoPlugin.showSurfels offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, showClusters) == 0x9C, "SurfaceCacheGeneratorMonoPlugin.showClusters offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, surfelVisualizationSize) == 0xA0, "SurfaceCacheGeneratorMonoPlugin.surfelVisualizationSize offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, showCardGizmos) == 0xA4, "SurfaceCacheGeneratorMonoPlugin.showCardGizmos offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, stepDebugDirection) == 0xA8, "SurfaceCacheGeneratorMonoPlugin.stepDebugDirection offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, currentDebugStage) == 0xAC, "SurfaceCacheGeneratorMonoPlugin.currentDebugStage offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, debugSpecificVoxel) == 0xB0, "SurfaceCacheGeneratorMonoPlugin.debugSpecificVoxel offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, debugVoxelCoord) == 0xB4, "SurfaceCacheGeneratorMonoPlugin.debugVoxelCoord offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, showAllVoxels) == 0xBC, "SurfaceCacheGeneratorMonoPlugin.showAllVoxels offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, debugVoxelCount) == 0xC0, "SurfaceCacheGeneratorMonoPlugin.debugVoxelCount offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, maxVisualizeRays) == 0xC4, "SurfaceCacheGeneratorMonoPlugin.maxVisualizeRays offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, enableClusterPreview) == 0xC8, "SurfaceCacheGeneratorMonoPlugin.enableClusterPreview offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, previewDirection) == 0xCC, "SurfaceCacheGeneratorMonoPlugin.previewDirection offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, showClusterDetails) == 0xD0, "SurfaceCacheGeneratorMonoPlugin.showClusterDetails offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, showClusterSurfels) == 0xD1, "SurfaceCacheGeneratorMonoPlugin.showClusterSurfels offset mismatch");
static_assert(offsetof(SurfaceCacheGeneratorMonoPlugin, showUnusedSurfels) == 0xD2, "SurfaceCacheGeneratorMonoPlugin.showUnusedSurfels offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::SurfaceCache
