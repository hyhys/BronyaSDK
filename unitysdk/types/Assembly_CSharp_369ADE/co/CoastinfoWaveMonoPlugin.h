#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/CoastinfoWaveMonoPlugin__TileMappingClipmapR.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/CoastinfoWaveMonoPlugin__TileUVWrapMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xDE3B0E0)
#define RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_LMGDKFOGNAG_OFFSET UNITYSDK_OFFSET(0xDE3A7C0)
#define RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_FINDBAKEDTILEMESH_OFFSET UNITYSDK_OFFSET(0xDE366D0)
#define RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GETBAKEDTILEMESHCACHEHASH_OFFSET UNITYSDK_OFFSET(0xDE36570)
#define RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GET_REFCORNERBAKED_OFFSET UNITYSDK_OFFSET(0xDE3A890)
#define RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GET_REFCORNER00LS_OFFSET UNITYSDK_OFFSET(0xDE3A8A0)
#define RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GET_REFCORNER10LS_OFFSET UNITYSDK_OFFSET(0xDE3A8C0)
#define RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GET_REFCORNER01LS_OFFSET UNITYSDK_OFFSET(0xDE3A8E0)
#define RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GET_REFCORNER11LS_OFFSET UNITYSDK_OFFSET(0xDE3A900)
#define RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GET_REFCORNERUV00_10_OFFSET UNITYSDK_OFFSET(0xDE3A920)
#define RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GET_REFCORNERUV01_11_OFFSET UNITYSDK_OFFSET(0xDE3A930)
#define RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GET_REFUVAFFINEU_LS_OFFSET UNITYSDK_OFFSET(0xDE3A940)
#define RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GET_REFUVAFFINEV_LS_OFFSET UNITYSDK_OFFSET(0xDE3A960)
#define RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GET_REFUVAFFINEVALID_OFFSET UNITYSDK_OFFSET(0xDE3A980)
#define RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GET_REFMESHLOCALBOUNDS_OFFSET UNITYSDK_OFFSET(0xDE3A990)
#define RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_SETREFCORNERDATA_OFFSET UNITYSDK_OFFSET(0xDE3A9B0)
#define RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_SETUVAFFINECOEFFICIENTS_OFFSET UNITYSDK_OFFSET(0xDE3ABC0)
#define RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_EPMDEFPMBPD_OFFSET UNITYSDK_OFFSET(0xDE3AC60)
#define RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xDE3B090)

namespace RPG::Client {
namespace offsets {
struct CoastinfoWaveMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74122u;
    static constexpr ::std::size_t kSize = 0x198u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_waterPlane = 0x30u;
    static constexpr ::std::size_t kField_farOceanFftBakeTarget = 0x38u;
    static constexpr ::std::size_t kField__farOceanFftRestoreWaterMaterials = 0x40u;
    static constexpr ::std::size_t kField_UseTileMapping = 0x48u;
    static constexpr ::std::size_t kField_TM_BakedTileMeshes = 0x50u;
    static constexpr ::std::size_t kField_TM_BakedMeshName = 0x58u;
    static constexpr ::std::size_t kField_TM_BakedMeshFolder = 0x60u;
    static constexpr ::std::size_t kField_TM_ShowLODMeshConfig = 0x68u;
    static constexpr ::std::size_t kField_TM_TileWorldSize = 0x6Cu;
    static constexpr ::std::size_t kField_TM_AutoTileCount = 0x70u;
    static constexpr ::std::size_t kField_TM_TileCountX = 0x74u;
    static constexpr ::std::size_t kField_TM_TileCountZ = 0x78u;
    static constexpr ::std::size_t kField_TM_SnapToGrid = 0x7Cu;
    static constexpr ::std::size_t kField_TM_LODLevels = 0x80u;
    static constexpr ::std::size_t kField_TM_NearRingRadius = 0x84u;
    static constexpr ::std::size_t kField_TM_FarDistance = 0x88u;
    static constexpr ::std::size_t kField_TM_FrustumExpandPerSideDegrees = 0x8Cu;
    static constexpr ::std::size_t kField_TM_FrustumPadding = 0x90u;
    static constexpr ::std::size_t kField_TM_UpdateIntervalFrames = 0x94u;
    static constexpr ::std::size_t kField_TM_CameraAngleForceRefreshDegrees = 0x98u;
    static constexpr ::std::size_t kField_TM_MaxDrawCalls = 0x9Cu;
    static constexpr ::std::size_t kField_RT_TargetCamera = 0xA0u;
    static constexpr ::std::size_t kField_TM_UVWrapMode = 0xA8u;
    static constexpr ::std::size_t kField_TM_FollowCamera = 0xACu;
    static constexpr ::std::size_t kField_TM_TileResolution = 0xB0u;
    static constexpr ::std::size_t kField_TM_CustomLODResolutions = 0xB4u;
    static constexpr ::std::size_t kField_TM_LODMeshResolutions = 0xB8u;
    static constexpr ::std::size_t kField_TM_EnableGPUSeamSnap = 0xC0u;
    static constexpr ::std::size_t kField_TM_LODSkirtDepth = 0xC4u;
    static constexpr ::std::size_t kField_TM_GizmosPreview = 0xC8u;
    static constexpr ::std::size_t kField_TM_GizmosMaxViewDistance = 0xCCu;
    static constexpr ::std::size_t kField_TM_GizmosDrawInternalGrid = 0xD0u;
    static constexpr ::std::size_t kField_TM_GizmosGridStep = 0xD4u;
    static constexpr ::std::size_t kField_TM_GizmosDrawRealMesh = 0xD8u;
    static constexpr ::std::size_t kField_TM_MaskZones = 0xE0u;
    static constexpr ::std::size_t kField_TM_ClipEdgeRefineLevels = 0xE8u;
    static constexpr ::std::size_t kField_TM_ClipEdgeRefineRange = 0xECu;
    static constexpr ::std::size_t kField_TM_SelectedMaskZone = 0xF0u;
    static constexpr ::std::size_t kField_TM_EditorRealtimePreview = 0xF4u;
    static constexpr ::std::size_t kField_FixedReferenceMesh = 0xF8u;
    static constexpr ::std::size_t kField_FixedRef_AutoFillWhenMeshMissing = 0x100u;
    static constexpr ::std::size_t kField__refCornerBaked = 0x101u;
    static constexpr ::std::size_t kField__refCornerSourceMesh = 0x108u;
    static constexpr ::std::size_t kField__refMeshLocalBounds = 0x110u;
    static constexpr ::std::size_t kField__refCorner00LS = 0x128u;
    static constexpr ::std::size_t kField__refCorner10LS = 0x134u;
    static constexpr ::std::size_t kField__refCorner01LS = 0x140u;
    static constexpr ::std::size_t kField__refCorner11LS = 0x14Cu;
    static constexpr ::std::size_t kField__refCornerUV00_10 = 0x158u;
    static constexpr ::std::size_t kField__refCornerUV01_11 = 0x168u;
    static constexpr ::std::size_t kField__refUVAffineU_LS = 0x178u;
    static constexpr ::std::size_t kField__refUVAffineV_LS = 0x184u;
    static constexpr ::std::size_t kField__refUVAffineValid = 0x190u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE3B0E0u;
    static constexpr ::std::uintptr_t kRva_LMGDKFOGNAG = 0xDE3A7C0u;
    static constexpr ::std::uintptr_t kRva_FindBakedTileMesh = 0xDE366D0u;
    static constexpr ::std::uintptr_t kRva_GetBakedTileMeshCacheHash = 0xDE36570u;
    static constexpr ::std::uintptr_t kRva_get_RefCornerBaked = 0xDE3A890u;
    static constexpr ::std::uintptr_t kRva_get_RefCorner00LS = 0xDE3A8A0u;
    static constexpr ::std::uintptr_t kRva_get_RefCorner10LS = 0xDE3A8C0u;
    static constexpr ::std::uintptr_t kRva_get_RefCorner01LS = 0xDE3A8E0u;
    static constexpr ::std::uintptr_t kRva_get_RefCorner11LS = 0xDE3A900u;
    static constexpr ::std::uintptr_t kRva_get_RefCornerUV00_10 = 0xDE3A920u;
    static constexpr ::std::uintptr_t kRva_get_RefCornerUV01_11 = 0xDE3A930u;
    static constexpr ::std::uintptr_t kRva_get_RefUVAffineU_LS = 0xDE3A940u;
    static constexpr ::std::uintptr_t kRva_get_RefUVAffineV_LS = 0xDE3A960u;
    static constexpr ::std::uintptr_t kRva_get_RefUVAffineValid = 0xDE3A980u;
    static constexpr ::std::uintptr_t kRva_get_RefMeshLocalBounds = 0xDE3A990u;
    static constexpr ::std::uintptr_t kRva_SetRefCornerData = 0xDE3A9B0u;
    static constexpr ::std::uintptr_t kRva_SetUVAffineCoefficients = 0xDE3ABC0u;
    static constexpr ::std::uintptr_t kRva_EPMDEFPMBPD = 0xDE3AC60u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xDE3B090u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CoastinfoWaveMonoPlugin_TypeDefinitionIndex = 74122u;
#pragma pack(push, 1)
class CoastinfoWaveMonoPlugin : public ::Il2CppObject {
public:
    using TileUVWrapMode = ::RPG::Client::CoastinfoWaveMonoPlugin__TileUVWrapMode;
    using TileMappingClipmapRings = ::RPG::Client::CoastinfoWaveMonoPlugin__TileMappingClipmapRings;
    using TileMeshCacheEntry = ::RPG::Client::CoastinfoWaveMonoPlugin__TileMeshCacheEntry;
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::MeshRenderer* waterPlane; // 0x30
    ::OceanSystem::OceanRenderer* farOceanFftBakeTarget; // 0x38
    ::Il2CppArray<::UnityEngine::Material*>* _farOceanFftRestoreWaterMaterials; // 0x40
    ::System::Boolean UseTileMapping; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::Il2CppList<::RPG::Client::CoastinfoWaveMonoPlugin__TileMeshCacheEntry*>* TM_BakedTileMeshes; // 0x50
    ::System::String* TM_BakedMeshName; // 0x58
    ::System::String* TM_BakedMeshFolder; // 0x60
    ::System::Boolean TM_ShowLODMeshConfig; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::System::Single TM_TileWorldSize; // 0x6C
    ::System::Boolean TM_AutoTileCount; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::System::Int32 TM_TileCountX; // 0x74
    ::System::Int32 TM_TileCountZ; // 0x78
    ::System::Boolean TM_SnapToGrid; // 0x7C
    ::std::uint8_t _pad_0x7D[0x3];
    ::RPG::Client::CoastinfoWaveMonoPlugin__TileMappingClipmapRings TM_LODLevels; // 0x80
    ::System::Single TM_NearRingRadius; // 0x84
    ::System::Single TM_FarDistance; // 0x88
    ::System::Single TM_FrustumExpandPerSideDegrees; // 0x8C
    ::System::Single TM_FrustumPadding; // 0x90
    ::System::Int32 TM_UpdateIntervalFrames; // 0x94
    ::System::Single TM_CameraAngleForceRefreshDegrees; // 0x98
    ::System::Single TM_MaxDrawCalls; // 0x9C
    ::UnityEngine::Camera* RT_TargetCamera; // 0xA0
    ::RPG::Client::CoastinfoWaveMonoPlugin__TileUVWrapMode TM_UVWrapMode; // 0xA8
    ::System::Boolean TM_FollowCamera; // 0xAC
    ::std::uint8_t _pad_0xAD[0x3];
    ::System::Int32 TM_TileResolution; // 0xB0
    ::System::Boolean TM_CustomLODResolutions; // 0xB4
    ::std::uint8_t _pad_0xB5[0x3];
    ::Il2CppArray<::System::Int32>* TM_LODMeshResolutions; // 0xB8
    ::System::Boolean TM_EnableGPUSeamSnap; // 0xC0
    ::std::uint8_t _pad_0xC1[0x3];
    ::System::Single TM_LODSkirtDepth; // 0xC4
    ::System::Boolean TM_GizmosPreview; // 0xC8
    ::std::uint8_t _pad_0xC9[0x3];
    ::System::Single TM_GizmosMaxViewDistance; // 0xCC
    ::System::Boolean TM_GizmosDrawInternalGrid; // 0xD0
    ::std::uint8_t _pad_0xD1[0x3];
    ::System::Int32 TM_GizmosGridStep; // 0xD4
    ::System::Boolean TM_GizmosDrawRealMesh; // 0xD8
    ::std::uint8_t _pad_0xD9[0x7];
    ::Il2CppList<::RPG::Client::TileMaskZone*>* TM_MaskZones; // 0xE0
    ::System::Int32 TM_ClipEdgeRefineLevels; // 0xE8
    ::System::Single TM_ClipEdgeRefineRange; // 0xEC
    ::System::Int32 TM_SelectedMaskZone; // 0xF0
    ::System::Boolean TM_EditorRealtimePreview; // 0xF4
    ::std::uint8_t _pad_0xF5[0x3];
    ::UnityEngine::Mesh* FixedReferenceMesh; // 0xF8
    ::System::Boolean FixedRef_AutoFillWhenMeshMissing; // 0x100
    ::System::Boolean _refCornerBaked; // 0x101
    ::std::uint8_t _pad_0x102[0x6];
    ::UnityEngine::Mesh* _refCornerSourceMesh; // 0x108
    ::UnityEngine::Bounds _refMeshLocalBounds; // 0x110
    ::UnityEngine::Vector3 _refCorner00LS; // 0x128
    ::UnityEngine::Vector3 _refCorner10LS; // 0x134
    ::UnityEngine::Vector3 _refCorner01LS; // 0x140
    ::UnityEngine::Vector3 _refCorner11LS; // 0x14C
    ::UnityEngine::Vector4 _refCornerUV00_10; // 0x158
    ::UnityEngine::Vector4 _refCornerUV01_11; // 0x168
    ::UnityEngine::Vector3 _refUVAffineU_LS; // 0x178
    ::UnityEngine::Vector3 _refUVAffineV_LS; // 0x184
    ::System::Boolean _refUVAffineValid; // 0x190
    ::std::uint8_t _tail_pad_0x191[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE3B0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMGDKFOGNAG = ::RPG::Client::CoastinfoWaveMonoPlugin__TileMeshCacheEntry* (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_LMGDKFOGNAG { static constexpr ::std::uintptr_t rva = 0xDE3A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMGDKFOGNAG"; using Fn = Fn_LMGDKFOGNAG; };
    ::RPG::Client::CoastinfoWaveMonoPlugin__TileMeshCacheEntry* LMGDKFOGNAG(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_LMGDKFOGNAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CoastinfoWaveMonoPlugin__TileMeshCacheEntry* (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_LMGDKFOGNAG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FindBakedTileMesh = ::UnityEngine::Mesh* (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_FindBakedTileMesh { static constexpr ::std::uintptr_t rva = 0xDE366D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindBakedTileMesh"; using Fn = Fn_FindBakedTileMesh; };
    ::UnityEngine::Mesh* FindBakedTileMesh(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_FINDBAKEDTILEMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_FINDBAKEDTILEMESH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetBakedTileMeshCacheHash = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBakedTileMeshCacheHash { static constexpr ::std::uintptr_t rva = 0xDE36570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBakedTileMeshCacheHash"; using Fn = Fn_GetBakedTileMeshCacheHash; };
    ::System::Int32 GetBakedTileMeshCacheHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GETBAKEDTILEMESHCACHEHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GETBAKEDTILEMESHCACHEHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RefCornerBaked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefCornerBaked { static constexpr ::std::uintptr_t rva = 0xDE3A890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefCornerBaked"; using Fn = Fn_get_RefCornerBaked; };
    ::System::Boolean get_RefCornerBaked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GET_REFCORNERBAKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GET_REFCORNERBAKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RefCorner00LS = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefCorner00LS { static constexpr ::std::uintptr_t rva = 0xDE3A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefCorner00LS"; using Fn = Fn_get_RefCorner00LS; };
    ::UnityEngine::Vector3 get_RefCorner00LS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GET_REFCORNER00LS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GET_REFCORNER00LS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RefCorner10LS = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefCorner10LS { static constexpr ::std::uintptr_t rva = 0xDE3A8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefCorner10LS"; using Fn = Fn_get_RefCorner10LS; };
    ::UnityEngine::Vector3 get_RefCorner10LS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GET_REFCORNER10LS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GET_REFCORNER10LS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RefCorner01LS = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefCorner01LS { static constexpr ::std::uintptr_t rva = 0xDE3A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefCorner01LS"; using Fn = Fn_get_RefCorner01LS; };
    ::UnityEngine::Vector3 get_RefCorner01LS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GET_REFCORNER01LS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GET_REFCORNER01LS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RefCorner11LS = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefCorner11LS { static constexpr ::std::uintptr_t rva = 0xDE3A900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefCorner11LS"; using Fn = Fn_get_RefCorner11LS; };
    ::UnityEngine::Vector3 get_RefCorner11LS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GET_REFCORNER11LS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GET_REFCORNER11LS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RefCornerUV00_10 = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefCornerUV00_10 { static constexpr ::std::uintptr_t rva = 0xDE3A920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefCornerUV00_10"; using Fn = Fn_get_RefCornerUV00_10; };
    ::UnityEngine::Vector4 get_RefCornerUV00_10(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GET_REFCORNERUV00_10_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GET_REFCORNERUV00_10_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RefCornerUV01_11 = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefCornerUV01_11 { static constexpr ::std::uintptr_t rva = 0xDE3A930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefCornerUV01_11"; using Fn = Fn_get_RefCornerUV01_11; };
    ::UnityEngine::Vector4 get_RefCornerUV01_11(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GET_REFCORNERUV01_11_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GET_REFCORNERUV01_11_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RefUVAffineU_LS = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefUVAffineU_LS { static constexpr ::std::uintptr_t rva = 0xDE3A940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefUVAffineU_LS"; using Fn = Fn_get_RefUVAffineU_LS; };
    ::UnityEngine::Vector3 get_RefUVAffineU_LS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GET_REFUVAFFINEU_LS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GET_REFUVAFFINEU_LS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RefUVAffineV_LS = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefUVAffineV_LS { static constexpr ::std::uintptr_t rva = 0xDE3A960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefUVAffineV_LS"; using Fn = Fn_get_RefUVAffineV_LS; };
    ::UnityEngine::Vector3 get_RefUVAffineV_LS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GET_REFUVAFFINEV_LS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GET_REFUVAFFINEV_LS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RefUVAffineValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefUVAffineValid { static constexpr ::std::uintptr_t rva = 0xDE3A980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefUVAffineValid"; using Fn = Fn_get_RefUVAffineValid; };
    ::System::Boolean get_RefUVAffineValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GET_REFUVAFFINEVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GET_REFUVAFFINEVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RefMeshLocalBounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefMeshLocalBounds { static constexpr ::std::uintptr_t rva = 0xDE3A990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefMeshLocalBounds"; using Fn = Fn_get_RefMeshLocalBounds; };
    ::UnityEngine::Bounds get_RefMeshLocalBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GET_REFMESHLOCALBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GET_REFMESHLOCALBOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRefCornerData = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Mesh*, ::UnityEngine::Bounds, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector4, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_SetRefCornerData { static constexpr ::std::uintptr_t rva = 0xDE3A9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRefCornerData"; using Fn = Fn_SetRefCornerData; };
    ::System::Void SetRefCornerData(::System::Boolean a1, ::UnityEngine::Mesh* a2, ::UnityEngine::Bounds a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, ::UnityEngine::Vector3 a6, ::UnityEngine::Vector3 a7, ::UnityEngine::Vector4 a8, ::UnityEngine::Vector4 a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_SETREFCORNERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Mesh*, ::UnityEngine::Bounds, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector4, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_SETREFCORNERDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_SetUVAffineCoefficients = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetUVAffineCoefficients { static constexpr ::std::uintptr_t rva = 0xDE3ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUVAffineCoefficients"; using Fn = Fn_SetUVAffineCoefficients; };
    ::System::Void SetUVAffineCoefficients(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_SETUVAFFINECOEFFICIENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_SETUVAFFINECOEFFICIENTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EPMDEFPMBPD = ::System::Void (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::UnityEngine::Vector2>*, ::System::Int32, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_EPMDEFPMBPD { static constexpr ::std::uintptr_t rva = 0xDE3AC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPMDEFPMBPD"; using Fn = Fn_EPMDEFPMBPD; };
    static ::System::Void EPMDEFPMBPD(::Il2CppArray<::UnityEngine::Vector3>* a1, ::Il2CppArray<::UnityEngine::Vector2>* a2, ::System::Int32 a3, ::UnityEngine::Vector3* a4, ::UnityEngine::Vector3* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_EPMDEFPMBPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::UnityEngine::Vector2>*, ::System::Int32, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_EPMDEFPMBPD_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xDE3B090u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CoastinfoWaveMonoPlugin) == 0x198, "CoastinfoWaveMonoPlugin size mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, waterPlane) == 0x30, "CoastinfoWaveMonoPlugin.waterPlane offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, farOceanFftBakeTarget) == 0x38, "CoastinfoWaveMonoPlugin.farOceanFftBakeTarget offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, _farOceanFftRestoreWaterMaterials) == 0x40, "CoastinfoWaveMonoPlugin._farOceanFftRestoreWaterMaterials offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, UseTileMapping) == 0x48, "CoastinfoWaveMonoPlugin.UseTileMapping offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, TM_BakedTileMeshes) == 0x50, "CoastinfoWaveMonoPlugin.TM_BakedTileMeshes offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, TM_BakedMeshName) == 0x58, "CoastinfoWaveMonoPlugin.TM_BakedMeshName offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, TM_BakedMeshFolder) == 0x60, "CoastinfoWaveMonoPlugin.TM_BakedMeshFolder offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, TM_ShowLODMeshConfig) == 0x68, "CoastinfoWaveMonoPlugin.TM_ShowLODMeshConfig offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, TM_TileWorldSize) == 0x6C, "CoastinfoWaveMonoPlugin.TM_TileWorldSize offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, TM_AutoTileCount) == 0x70, "CoastinfoWaveMonoPlugin.TM_AutoTileCount offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, TM_TileCountX) == 0x74, "CoastinfoWaveMonoPlugin.TM_TileCountX offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, TM_TileCountZ) == 0x78, "CoastinfoWaveMonoPlugin.TM_TileCountZ offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, TM_SnapToGrid) == 0x7C, "CoastinfoWaveMonoPlugin.TM_SnapToGrid offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, TM_LODLevels) == 0x80, "CoastinfoWaveMonoPlugin.TM_LODLevels offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, TM_NearRingRadius) == 0x84, "CoastinfoWaveMonoPlugin.TM_NearRingRadius offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, TM_FarDistance) == 0x88, "CoastinfoWaveMonoPlugin.TM_FarDistance offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, TM_FrustumExpandPerSideDegrees) == 0x8C, "CoastinfoWaveMonoPlugin.TM_FrustumExpandPerSideDegrees offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, TM_FrustumPadding) == 0x90, "CoastinfoWaveMonoPlugin.TM_FrustumPadding offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, TM_UpdateIntervalFrames) == 0x94, "CoastinfoWaveMonoPlugin.TM_UpdateIntervalFrames offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, TM_CameraAngleForceRefreshDegrees) == 0x98, "CoastinfoWaveMonoPlugin.TM_CameraAngleForceRefreshDegrees offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, TM_MaxDrawCalls) == 0x9C, "CoastinfoWaveMonoPlugin.TM_MaxDrawCalls offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, RT_TargetCamera) == 0xA0, "CoastinfoWaveMonoPlugin.RT_TargetCamera offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, TM_UVWrapMode) == 0xA8, "CoastinfoWaveMonoPlugin.TM_UVWrapMode offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, TM_FollowCamera) == 0xAC, "CoastinfoWaveMonoPlugin.TM_FollowCamera offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, TM_TileResolution) == 0xB0, "CoastinfoWaveMonoPlugin.TM_TileResolution offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, TM_CustomLODResolutions) == 0xB4, "CoastinfoWaveMonoPlugin.TM_CustomLODResolutions offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, TM_LODMeshResolutions) == 0xB8, "CoastinfoWaveMonoPlugin.TM_LODMeshResolutions offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, TM_EnableGPUSeamSnap) == 0xC0, "CoastinfoWaveMonoPlugin.TM_EnableGPUSeamSnap offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, TM_LODSkirtDepth) == 0xC4, "CoastinfoWaveMonoPlugin.TM_LODSkirtDepth offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, TM_GizmosPreview) == 0xC8, "CoastinfoWaveMonoPlugin.TM_GizmosPreview offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, TM_GizmosMaxViewDistance) == 0xCC, "CoastinfoWaveMonoPlugin.TM_GizmosMaxViewDistance offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, TM_GizmosDrawInternalGrid) == 0xD0, "CoastinfoWaveMonoPlugin.TM_GizmosDrawInternalGrid offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, TM_GizmosGridStep) == 0xD4, "CoastinfoWaveMonoPlugin.TM_GizmosGridStep offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, TM_GizmosDrawRealMesh) == 0xD8, "CoastinfoWaveMonoPlugin.TM_GizmosDrawRealMesh offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, TM_MaskZones) == 0xE0, "CoastinfoWaveMonoPlugin.TM_MaskZones offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, TM_ClipEdgeRefineLevels) == 0xE8, "CoastinfoWaveMonoPlugin.TM_ClipEdgeRefineLevels offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, TM_ClipEdgeRefineRange) == 0xEC, "CoastinfoWaveMonoPlugin.TM_ClipEdgeRefineRange offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, TM_SelectedMaskZone) == 0xF0, "CoastinfoWaveMonoPlugin.TM_SelectedMaskZone offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, TM_EditorRealtimePreview) == 0xF4, "CoastinfoWaveMonoPlugin.TM_EditorRealtimePreview offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, FixedReferenceMesh) == 0xF8, "CoastinfoWaveMonoPlugin.FixedReferenceMesh offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, FixedRef_AutoFillWhenMeshMissing) == 0x100, "CoastinfoWaveMonoPlugin.FixedRef_AutoFillWhenMeshMissing offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, _refCornerBaked) == 0x101, "CoastinfoWaveMonoPlugin._refCornerBaked offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, _refCornerSourceMesh) == 0x108, "CoastinfoWaveMonoPlugin._refCornerSourceMesh offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, _refMeshLocalBounds) == 0x110, "CoastinfoWaveMonoPlugin._refMeshLocalBounds offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, _refCorner00LS) == 0x128, "CoastinfoWaveMonoPlugin._refCorner00LS offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, _refCorner10LS) == 0x134, "CoastinfoWaveMonoPlugin._refCorner10LS offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, _refCorner01LS) == 0x140, "CoastinfoWaveMonoPlugin._refCorner01LS offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, _refCorner11LS) == 0x14C, "CoastinfoWaveMonoPlugin._refCorner11LS offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, _refCornerUV00_10) == 0x158, "CoastinfoWaveMonoPlugin._refCornerUV00_10 offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, _refCornerUV01_11) == 0x168, "CoastinfoWaveMonoPlugin._refCornerUV01_11 offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, _refUVAffineU_LS) == 0x178, "CoastinfoWaveMonoPlugin._refUVAffineU_LS offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, _refUVAffineV_LS) == 0x184, "CoastinfoWaveMonoPlugin._refUVAffineV_LS offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin, _refUVAffineValid) == 0x190, "CoastinfoWaveMonoPlugin._refUVAffineValid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
