#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_AttributeInfo.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_GeoInfo.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_PartInfo.h"

#define HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D88ED10)
#define HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GET_GEOID_OFFSET UNITYSDK_OFFSET(0x1D88ECE0)
#define HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GET_PARTID_OFFSET UNITYSDK_OFFSET(0x1D8776F0)
#define HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GET_ASSETID_OFFSET UNITYSDK_OFFSET(0x1D88ECF0)
#define HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_SET_ASSETID_OFFSET UNITYSDK_OFFSET(0x1D88ED00)
#define HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GETPOPULATEDGEOCACHE_OFFSET UNITYSDK_OFFSET(0x1D863620)
#define HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GETSTRINGATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1D892E10)
#define HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_POPULATEUNITYMATERIALDATA_OFFSET UNITYSDK_OFFSET(0x1D88EF40)
#define HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GETMATERIALKEYFROMATTRIBUTEINDEX_OFFSET UNITYSDK_OFFSET(0x1D8933A0)
#define HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_CREATEMATERIALINFOENTRYFROMATTRIBUTEINDEX_OFFSET UNITYSDK_OFFSET(0x1D893270)
#define HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_POPULATEGEOMETRYDATA_OFFSET UNITYSDK_OFFSET(0x1D88F680)
#define HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_PARSELODTRANSITIONATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1D893510)
#define HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_UPDATECOLLIDERS_OFFSET UNITYSDK_OFFSET(0x1D877AB0)
#define HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_UPDATECOLLIDER_OFFSET UNITYSDK_OFFSET(0x1D893B80)
#define HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GETFINALMATERIALSFROMCOMPARINGNEWWITHPREVIOUS_OFFSET UNITYSDK_OFFSET(0x1D8946A0)
#define HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GENERATEMESHFROMSINGLEGROUP_OFFSET UNITYSDK_OFFSET(0x1D867BA0)
#define HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GENERATELODMESHESFROMGEOGROUPS_OFFSET UNITYSDK_OFFSET(0x1D866BD0)
#define HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GENERATEMESHFROMGEOGROUP_OFFSET UNITYSDK_OFFSET(0x1D894AB0)
#define HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_COMBINEQUADMESHES_OFFSET UNITYSDK_OFFSET(0x1D896B80)
#define HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_COMBINEMESHES_OFFSET UNITYSDK_OFFSET(0x1D897AC0)
#define HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_CREATEMESHFROMMESHDATA_OFFSET UNITYSDK_OFFSET(0x1D896530)
#define HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_TRANSFERREGULARATTRIBUTESTOVERTICES_OFFSET UNITYSDK_OFFSET(0x1D897E00)
#define HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GENERATEGEOGROUPUSINGGEOCACHEVERTICES_OFFSET UNITYSDK_OFFSET(0x1D863C70)
#define HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GENERATEGEOGROUPUSINGGEOCACHEPOINTS_OFFSET UNITYSDK_OFFSET(0x1D8987F0)
#define HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GETSUBMESHIDFORFACE_OFFSET UNITYSDK_OFFSET(0x1D898550)
#define HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_CALCULATEGROUPMESHTOPOLOGY_OFFSET UNITYSDK_OFFSET(0x1D898280)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_GenerateGeoCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42267u;
    static constexpr ::std::size_t kSize = 0x2A8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__uvsAttr = 0x10u;
    static constexpr ::std::size_t kField__houdiniMaterialIDs = 0x18u;
    static constexpr ::std::size_t kField__posAttr = 0x20u;
    static constexpr ::std::size_t kField__materialIDToDataMap = 0x28u;
    static constexpr ::std::size_t kField__allCollisionFaceIndices = 0x30u;
    static constexpr ::std::size_t kField__substanceMaterialAttrName = 0x38u;
    static constexpr ::std::size_t kField__unityMaterialAttrStringsMap = 0x40u;
    static constexpr ::std::size_t kField__substanceMaterialAttrStringsMap = 0x48u;
    static constexpr ::std::size_t kField__tangentAttr = 0x50u;
    static constexpr ::std::size_t kField_m_LODTransitionValues = 0x58u;
    static constexpr ::std::size_t kField__inUseMaterials = 0x60u;
    static constexpr ::std::size_t kField__partName = 0x68u;
    static constexpr ::std::size_t kField__vertexList = 0x70u;
    static constexpr ::std::size_t kField__partInfo = 0x78u;
    static constexpr ::std::size_t kField__groupSplitVertexIndices = 0xA8u;
    static constexpr ::std::size_t kField__normalAttr = 0xB0u;
    static constexpr ::std::size_t kField__materialCache = 0xB8u;
    static constexpr ::std::size_t kField__assetCacheFolderPath = 0xC0u;
    static constexpr ::std::size_t kField__colliderInfos = 0xC8u;
    static constexpr ::std::size_t kField__alphaAttr = 0xD0u;
    static constexpr ::std::size_t kField__groupSplitFaceIndices = 0xD8u;
    static constexpr ::std::size_t kField__unityMaterialAttrName = 0xE0u;
    static constexpr ::std::size_t kField__colorAttr = 0xE8u;
    static constexpr ::std::size_t kField__uvsAttrInfo = 0xF0u;
    static constexpr ::std::size_t kField__unityMaterialInfos = 0xF8u;
    static constexpr ::std::size_t kField__meshIndexFormat = 0x100u;
    static constexpr ::std::size_t kField__groupVertexOffsets = 0x108u;
    static constexpr ::std::size_t kField__substanceMaterialAttrIndex = 0x110u;
    static constexpr ::std::size_t kField__faceCounts = 0x118u;
    static constexpr ::std::size_t kField__groups = 0x120u;
    static constexpr ::std::size_t kField__allCollisionVertexList = 0x128u;
    static constexpr ::std::size_t kField__geoInfo = 0x130u;
    static constexpr ::std::size_t kField__hasLODGroups = 0x154u;
    static constexpr ::std::size_t kField__hasGroupGeometry = 0x155u;
    static constexpr ::std::size_t kField__isMeshReadWrite = 0x156u;
    static constexpr ::std::size_t kField__substanceMaterialAttrNameInfo = 0x158u;
    static constexpr ::std::size_t kField__normalCosineThreshold = 0x180u;
    static constexpr ::std::size_t kField__normalAttrInfo = 0x188u;
    static constexpr ::std::size_t kField__colorAttrInfo = 0x1B0u;
    static constexpr ::std::size_t kField__unityMaterialAttrInfo = 0x1D8u;
    static constexpr ::std::size_t kField_m_AssetID_k_u_BackingField = 0x200u;
    static constexpr ::std::size_t kField__singleFaceUnityMaterial = 0x204u;
    static constexpr ::std::size_t kField__singleFaceHoudiniMaterial = 0x205u;
    static constexpr ::std::size_t kField__tangentAttrInfo = 0x208u;
    static constexpr ::std::size_t kField__posAttrInfo = 0x230u;
    static constexpr ::std::size_t kField__substanceMaterialAttrIndexInfo = 0x258u;
    static constexpr ::std::size_t kField__alphaAttrInfo = 0x280u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D88ED10u;
    static constexpr ::std::uintptr_t kRva_get_GeoID = 0x1D88ECE0u;
    static constexpr ::std::uintptr_t kRva_get_PartID = 0x1D8776F0u;
    static constexpr ::std::uintptr_t kRva_get_AssetID = 0x1D88ECF0u;
    static constexpr ::std::uintptr_t kRva_set_AssetID = 0x1D88ED00u;
    static constexpr ::std::uintptr_t kRva_GetPopulatedGeoCache = 0x1D863620u;
    static constexpr ::std::uintptr_t kRva_GetStringAttributes = 0x1D892E10u;
    static constexpr ::std::uintptr_t kRva_PopulateUnityMaterialData = 0x1D88EF40u;
    static constexpr ::std::uintptr_t kRva_GetMaterialKeyFromAttributeIndex = 0x1D8933A0u;
    static constexpr ::std::uintptr_t kRva_CreateMaterialInfoEntryFromAttributeIndex = 0x1D893270u;
    static constexpr ::std::uintptr_t kRva_PopulateGeometryData = 0x1D88F680u;
    static constexpr ::std::uintptr_t kRva_ParseLODTransitionAttribute = 0x1D893510u;
    static constexpr ::std::uintptr_t kRva_UpdateColliders = 0x1D877AB0u;
    static constexpr ::std::uintptr_t kRva_UpdateCollider = 0x1D893B80u;
    static constexpr ::std::uintptr_t kRva_GetFinalMaterialsFromComparingNewWithPrevious = 0x1D8946A0u;
    static constexpr ::std::uintptr_t kRva_GenerateMeshFromSingleGroup = 0x1D867BA0u;
    static constexpr ::std::uintptr_t kRva_GenerateLODMeshesFromGeoGroups = 0x1D866BD0u;
    static constexpr ::std::uintptr_t kRva_GenerateMeshFromGeoGroup = 0x1D894AB0u;
    static constexpr ::std::uintptr_t kRva_CombineQuadMeshes = 0x1D896B80u;
    static constexpr ::std::uintptr_t kRva_CombineMeshes = 0x1D897AC0u;
    static constexpr ::std::uintptr_t kRva_CreateMeshFromMeshData = 0x1D896530u;
    static constexpr ::std::uintptr_t kRva_TransferRegularAttributesToVertices = 0x1D897E00u;
    static constexpr ::std::uintptr_t kRva_GenerateGeoGroupUsingGeoCacheVertices = 0x1D863C70u;
    static constexpr ::std::uintptr_t kRva_GenerateGeoGroupUsingGeoCachePoints = 0x1D8987F0u;
    static constexpr ::std::uintptr_t kRva_GetSubmeshIDForFace = 0x1D898550u;
    static constexpr ::std::uintptr_t kRva_CalculateGroupMeshTopology = 0x1D898280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_GenerateGeoCache_TypeDefinitionIndex = 42267u;
#pragma pack(push, 1)
class HEU_GenerateGeoCache : public ::Il2CppObject {
public:
    using HEU_ColliderInfo = ::HoudiniEngineUnity::HEU_GenerateGeoCache__HEU_ColliderInfo;
    using u_u_O = ::HoudiniEngineUnity::HEU_GenerateGeoCache__u_u_O;
    using u_u_c = ::HoudiniEngineUnity::HEU_GenerateGeoCache__u_u_c;
    ::Il2CppArray<::Il2CppArray<::System::Single>*>* _uvsAttr; // 0x10
    ::Il2CppArray<::System::Int32>* _houdiniMaterialIDs; // 0x18
    ::Il2CppArray<::System::Single>* _posAttr; // 0x20
    ::Il2CppDictionary<::System::Int32, ::HoudiniEngineUnity::HEU_MaterialData*>* _materialIDToDataMap; // 0x28
    ::Il2CppArray<::System::Int32>* _allCollisionFaceIndices; // 0x30
    ::Il2CppArray<::System::Int32>* _substanceMaterialAttrName; // 0x38
    ::Il2CppList<::System::String*>* _unityMaterialAttrStringsMap; // 0x40
    ::Il2CppList<::System::String*>* _substanceMaterialAttrStringsMap; // 0x48
    ::Il2CppArray<::System::Single>* _tangentAttr; // 0x50
    ::Il2CppArray<::System::Single>* m_LODTransitionValues; // 0x58
    ::Il2CppList<::HoudiniEngineUnity::HEU_MaterialData*>* _inUseMaterials; // 0x60
    ::System::String* _partName; // 0x68
    ::Il2CppArray<::System::Int32>* _vertexList; // 0x70
    ::HoudiniEngineUnity::HAPI_PartInfo _partInfo; // 0x78
    ::Il2CppDictionary<::System::String*, ::Il2CppArray<::System::Int32>*>* _groupSplitVertexIndices; // 0xA8
    ::Il2CppArray<::System::Single>* _normalAttr; // 0xB0
    ::Il2CppList<::HoudiniEngineUnity::HEU_MaterialData*>* _materialCache; // 0xB8
    ::System::String* _assetCacheFolderPath; // 0xC0
    ::Il2CppList<::HoudiniEngineUnity::HEU_GenerateGeoCache__HEU_ColliderInfo*>* _colliderInfos; // 0xC8
    ::Il2CppArray<::System::Single>* _alphaAttr; // 0xD0
    ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::Int32>*>* _groupSplitFaceIndices; // 0xD8
    ::Il2CppArray<::System::Int32>* _unityMaterialAttrName; // 0xE0
    ::Il2CppArray<::System::Single>* _colorAttr; // 0xE8
    ::Il2CppArray<::HoudiniEngineUnity::HAPI_AttributeInfo>* _uvsAttrInfo; // 0xF0
    ::Il2CppDictionary<::System::Int32, ::HoudiniEngineUnity::HEU_UnityMaterialInfo*>* _unityMaterialInfos; // 0xF8
    ::HoudiniEngineUnity::HEU_MeshIndexFormat* _meshIndexFormat; // 0x100
    ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::Int32>*>* _groupVertexOffsets; // 0x108
    ::Il2CppArray<::System::Int32>* _substanceMaterialAttrIndex; // 0x110
    ::Il2CppArray<::System::Int32>* _faceCounts; // 0x118
    ::Il2CppArray<::System::String*>* _groups; // 0x120
    ::Il2CppArray<::System::Int32>* _allCollisionVertexList; // 0x128
    ::HoudiniEngineUnity::HAPI_GeoInfo _geoInfo; // 0x130
    ::System::Boolean _hasLODGroups; // 0x154
    ::System::Boolean _hasGroupGeometry; // 0x155
    ::System::Boolean _isMeshReadWrite; // 0x156
    ::std::uint8_t _pad_0x157[0x1];
    ::HoudiniEngineUnity::HAPI_AttributeInfo _substanceMaterialAttrNameInfo; // 0x158
    ::System::Single _normalCosineThreshold; // 0x180
    ::std::uint8_t _pad_0x184[0x4];
    ::HoudiniEngineUnity::HAPI_AttributeInfo _normalAttrInfo; // 0x188
    ::HoudiniEngineUnity::HAPI_AttributeInfo _colorAttrInfo; // 0x1B0
    ::HoudiniEngineUnity::HAPI_AttributeInfo _unityMaterialAttrInfo; // 0x1D8
    ::System::Int32 m_AssetID_k_u_BackingField; // 0x200
    ::System::Boolean _singleFaceUnityMaterial; // 0x204
    ::System::Boolean _singleFaceHoudiniMaterial; // 0x205
    ::std::uint8_t _pad_0x206[0x2];
    ::HoudiniEngineUnity::HAPI_AttributeInfo _tangentAttrInfo; // 0x208
    ::HoudiniEngineUnity::HAPI_AttributeInfo _posAttrInfo; // 0x230
    ::HoudiniEngineUnity::HAPI_AttributeInfo _substanceMaterialAttrIndexInfo; // 0x258
    ::HoudiniEngineUnity::HAPI_AttributeInfo _alphaAttrInfo; // 0x280
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D88ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GeoID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GeoID { static constexpr ::std::uintptr_t rva = 0x1D88ECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GeoID"; using Fn = Fn_get_GeoID; };
    ::System::Int32 get_GeoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GET_GEOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GET_GEOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PartID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PartID { static constexpr ::std::uintptr_t rva = 0x1D8776F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PartID"; using Fn = Fn_get_PartID; };
    ::System::Int32 get_PartID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GET_PARTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GET_PARTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssetID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetID { static constexpr ::std::uintptr_t rva = 0x1D88ECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssetID"; using Fn = Fn_get_AssetID; };
    ::System::Int32 get_AssetID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GET_ASSETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GET_ASSETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AssetID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_AssetID { static constexpr ::std::uintptr_t rva = 0x1D88ED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AssetID"; using Fn = Fn_set_AssetID; };
    ::System::Void set_AssetID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_SET_ASSETID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_SET_ASSETID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPopulatedGeoCache = ::HoudiniEngineUnity::HEU_GenerateGeoCache* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::Il2CppList<::HoudiniEngineUnity::HEU_MaterialData*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetPopulatedGeoCache { static constexpr ::std::uintptr_t rva = 0x1D863620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPopulatedGeoCache"; using Fn = Fn_GetPopulatedGeoCache; };
    static ::HoudiniEngineUnity::HEU_GenerateGeoCache* GetPopulatedGeoCache(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Boolean a5, ::Il2CppList<::HoudiniEngineUnity::HEU_MaterialData*>* a6, ::System::String* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GETPOPULATEDGEOCACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_GenerateGeoCache* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::Il2CppList<::HoudiniEngineUnity::HEU_MaterialData*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GETPOPULATEDGEOCACHE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_GetStringAttributes = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::Int32>**, ::Il2CppList<::System::String*>**, const ::MethodInfo*);
    struct Hook_GetStringAttributes { static constexpr ::std::uintptr_t rva = 0x1D892E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStringAttributes"; using Fn = Fn_GetStringAttributes; };
    ::System::Void GetStringAttributes(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::HoudiniEngineUnity::HAPI_AttributeInfo* a5, ::Il2CppArray<::System::Int32>** a6, ::Il2CppList<::System::String*>** a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GETSTRINGATTRIBUTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::Int32>**, ::Il2CppList<::System::String*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GETSTRINGATTRIBUTES_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_PopulateUnityMaterialData = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_PopulateUnityMaterialData { static constexpr ::std::uintptr_t rva = 0x1D88EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopulateUnityMaterialData"; using Fn = Fn_PopulateUnityMaterialData; };
    ::System::Void PopulateUnityMaterialData(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_POPULATEUNITYMATERIALDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_POPULATEUNITYMATERIALDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMaterialKeyFromAttributeIndex = ::System::Int32 (*)(::HoudiniEngineUnity::HEU_GenerateGeoCache*, ::System::Int32, ::System::String**, ::System::String**, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetMaterialKeyFromAttributeIndex { static constexpr ::std::uintptr_t rva = 0x1D8933A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterialKeyFromAttributeIndex"; using Fn = Fn_GetMaterialKeyFromAttributeIndex; };
    static ::System::Int32 GetMaterialKeyFromAttributeIndex(::HoudiniEngineUnity::HEU_GenerateGeoCache* a1, ::System::Int32 a2, ::System::String** a3, ::System::String** a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GETMATERIALKEYFROMATTRIBUTEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::HoudiniEngineUnity::HEU_GenerateGeoCache*, ::System::Int32, ::System::String**, ::System::String**, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GETMATERIALKEYFROMATTRIBUTEINDEX_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateMaterialInfoEntryFromAttributeIndex = ::System::Void (*)(::HoudiniEngineUnity::HEU_GenerateGeoCache*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateMaterialInfoEntryFromAttributeIndex { static constexpr ::std::uintptr_t rva = 0x1D893270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMaterialInfoEntryFromAttributeIndex"; using Fn = Fn_CreateMaterialInfoEntryFromAttributeIndex; };
    static ::System::Void CreateMaterialInfoEntryFromAttributeIndex(::HoudiniEngineUnity::HEU_GenerateGeoCache* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_CREATEMATERIALINFOENTRYFROMATTRIBUTEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_GenerateGeoCache*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_CREATEMATERIALINFOENTRYFROMATTRIBUTEINDEX_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PopulateGeometryData = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PopulateGeometryData { static constexpr ::std::uintptr_t rva = 0x1D88F680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopulateGeometryData"; using Fn = Fn_PopulateGeometryData; };
    ::System::Boolean PopulateGeometryData(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_POPULATEGEOMETRYDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_POPULATEGEOMETRYDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ParseLODTransitionAttribute = ::System::Void (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>**, const ::MethodInfo*);
    struct Hook_ParseLODTransitionAttribute { static constexpr ::std::uintptr_t rva = 0x1D893510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseLODTransitionAttribute"; using Fn = Fn_ParseLODTransitionAttribute; };
    static ::System::Void ParseLODTransitionAttribute(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Single>** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_PARSELODTRANSITIONATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_PARSELODTRANSITIONATTRIBUTE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UpdateColliders = ::System::Void (*)(::HoudiniEngineUnity::HEU_GenerateGeoCache*, ::HoudiniEngineUnity::HEU_GeneratedOutputData*, const ::MethodInfo*);
    struct Hook_UpdateColliders { static constexpr ::std::uintptr_t rva = 0x1D877AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateColliders"; using Fn = Fn_UpdateColliders; };
    static ::System::Void UpdateColliders(::HoudiniEngineUnity::HEU_GenerateGeoCache* a1, ::HoudiniEngineUnity::HEU_GeneratedOutputData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_UPDATECOLLIDERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_GenerateGeoCache*, ::HoudiniEngineUnity::HEU_GeneratedOutputData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_UPDATECOLLIDERS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UpdateCollider = ::System::Void (*)(::HoudiniEngineUnity::HEU_GenerateGeoCache*, ::HoudiniEngineUnity::HEU_GeneratedOutputData*, ::HoudiniEngineUnity::HEU_GenerateGeoCache__HEU_ColliderInfo*, const ::MethodInfo*);
    struct Hook_UpdateCollider { static constexpr ::std::uintptr_t rva = 0x1D893B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCollider"; using Fn = Fn_UpdateCollider; };
    static ::System::Void UpdateCollider(::HoudiniEngineUnity::HEU_GenerateGeoCache* a1, ::HoudiniEngineUnity::HEU_GeneratedOutputData* a2, ::HoudiniEngineUnity::HEU_GenerateGeoCache__HEU_ColliderInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_UPDATECOLLIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_GenerateGeoCache*, ::HoudiniEngineUnity::HEU_GeneratedOutputData*, ::HoudiniEngineUnity::HEU_GenerateGeoCache__HEU_ColliderInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_UPDATECOLLIDER_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetFinalMaterialsFromComparingNewWithPrevious = ::System::Void (*)(::UnityEngine::GameObject*, ::Il2CppArray<::UnityEngine::Material*>*, ::Il2CppArray<::UnityEngine::Material*>*, ::Il2CppArray<::UnityEngine::Material*>**, const ::MethodInfo*);
    struct Hook_GetFinalMaterialsFromComparingNewWithPrevious { static constexpr ::std::uintptr_t rva = 0x1D8946A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFinalMaterialsFromComparingNewWithPrevious"; using Fn = Fn_GetFinalMaterialsFromComparingNewWithPrevious; };
    static ::System::Void GetFinalMaterialsFromComparingNewWithPrevious(::UnityEngine::GameObject* a1, ::Il2CppArray<::UnityEngine::Material*>* a2, ::Il2CppArray<::UnityEngine::Material*>* a3, ::Il2CppArray<::UnityEngine::Material*>** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GETFINALMATERIALSFROMCOMPARINGNEWWITHPREVIOUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::Il2CppArray<::UnityEngine::Material*>*, ::Il2CppArray<::UnityEngine::Material*>*, ::Il2CppArray<::UnityEngine::Material*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GETFINALMATERIALSFROMCOMPARINGNEWWITHPREVIOUS_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GenerateMeshFromSingleGroup = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_GeoGroup*, ::HoudiniEngineUnity::HEU_GenerateGeoCache*, ::HoudiniEngineUnity::HEU_GeneratedOutput*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GenerateMeshFromSingleGroup { static constexpr ::std::uintptr_t rva = 0x1D867BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateMeshFromSingleGroup"; using Fn = Fn_GenerateMeshFromSingleGroup; };
    static ::System::Boolean GenerateMeshFromSingleGroup(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HEU_GeoGroup* a2, ::HoudiniEngineUnity::HEU_GenerateGeoCache* a3, ::HoudiniEngineUnity::HEU_GeneratedOutput* a4, ::System::Int32 a5, ::System::Boolean a6, ::System::Boolean a7, ::System::Boolean a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GENERATEMESHFROMSINGLEGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_GeoGroup*, ::HoudiniEngineUnity::HEU_GenerateGeoCache*, ::HoudiniEngineUnity::HEU_GeneratedOutput*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GENERATEMESHFROMSINGLEGROUP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_GenerateLODMeshesFromGeoGroups = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::Il2CppList<::HoudiniEngineUnity::HEU_GeoGroup*>*, ::HoudiniEngineUnity::HEU_GenerateGeoCache*, ::HoudiniEngineUnity::HEU_GeneratedOutput*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GenerateLODMeshesFromGeoGroups { static constexpr ::std::uintptr_t rva = 0x1D866BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateLODMeshesFromGeoGroups"; using Fn = Fn_GenerateLODMeshesFromGeoGroups; };
    static ::System::Boolean GenerateLODMeshesFromGeoGroups(::HoudiniEngineUnity::HEU_SessionBase* a1, ::Il2CppList<::HoudiniEngineUnity::HEU_GeoGroup*>* a2, ::HoudiniEngineUnity::HEU_GenerateGeoCache* a3, ::HoudiniEngineUnity::HEU_GeneratedOutput* a4, ::System::Int32 a5, ::System::Boolean a6, ::System::Boolean a7, ::System::Boolean a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GENERATELODMESHESFROMGEOGROUPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::Il2CppList<::HoudiniEngineUnity::HEU_GeoGroup*>*, ::HoudiniEngineUnity::HEU_GenerateGeoCache*, ::HoudiniEngineUnity::HEU_GeneratedOutput*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GENERATELODMESHESFROMGEOGROUPS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_GenerateMeshFromGeoGroup = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_GeoGroup*, ::HoudiniEngineUnity::HEU_GenerateGeoCache*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::UnityEngine::Mesh**, ::Il2CppArray<::UnityEngine::Material*>**, const ::MethodInfo*);
    struct Hook_GenerateMeshFromGeoGroup { static constexpr ::std::uintptr_t rva = 0x1D894AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateMeshFromGeoGroup"; using Fn = Fn_GenerateMeshFromGeoGroup; };
    static ::System::Boolean GenerateMeshFromGeoGroup(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HEU_GeoGroup* a2, ::HoudiniEngineUnity::HEU_GenerateGeoCache* a3, ::System::Int32 a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Boolean a7, ::System::Boolean a8, ::UnityEngine::Mesh** a9, ::Il2CppArray<::UnityEngine::Material*>** a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GENERATEMESHFROMGEOGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_GeoGroup*, ::HoudiniEngineUnity::HEU_GenerateGeoCache*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::UnityEngine::Mesh**, ::Il2CppArray<::UnityEngine::Material*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GENERATEMESHFROMGEOGROUP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_CombineQuadMeshes = ::UnityEngine::Mesh* (*)(::Il2CppDictionary<::System::Int32, ::HoudiniEngineUnity::HEU_MeshData*>*, ::Il2CppList<::System::Int32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CombineQuadMeshes { static constexpr ::std::uintptr_t rva = 0x1D896B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineQuadMeshes"; using Fn = Fn_CombineQuadMeshes; };
    static ::UnityEngine::Mesh* CombineQuadMeshes(::Il2CppDictionary<::System::Int32, ::HoudiniEngineUnity::HEU_MeshData*>* a1, ::Il2CppList<::System::Int32>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_COMBINEQUADMESHES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(::Il2CppDictionary<::System::Int32, ::HoudiniEngineUnity::HEU_MeshData*>*, ::Il2CppList<::System::Int32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_COMBINEQUADMESHES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CombineMeshes = ::UnityEngine::Mesh* (*)(::Il2CppDictionary<::System::Int32, ::HoudiniEngineUnity::HEU_MeshData*>*, ::Il2CppList<::System::Int32>*, ::System::Boolean, ::System::Boolean, ::HoudiniEngineUnity::HEU_MeshIndexFormat*, const ::MethodInfo*);
    struct Hook_CombineMeshes { static constexpr ::std::uintptr_t rva = 0x1D897AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineMeshes"; using Fn = Fn_CombineMeshes; };
    static ::UnityEngine::Mesh* CombineMeshes(::Il2CppDictionary<::System::Int32, ::HoudiniEngineUnity::HEU_MeshData*>* a1, ::Il2CppList<::System::Int32>* a2, ::System::Boolean a3, ::System::Boolean a4, ::HoudiniEngineUnity::HEU_MeshIndexFormat* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_COMBINEMESHES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(::Il2CppDictionary<::System::Int32, ::HoudiniEngineUnity::HEU_MeshData*>*, ::Il2CppList<::System::Int32>*, ::System::Boolean, ::System::Boolean, ::HoudiniEngineUnity::HEU_MeshIndexFormat*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_COMBINEMESHES_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateMeshFromMeshData = ::UnityEngine::Mesh* (*)(::HoudiniEngineUnity::HEU_MeshData*, ::System::Boolean, ::System::Boolean, ::HoudiniEngineUnity::HEU_MeshIndexFormat*, const ::MethodInfo*);
    struct Hook_CreateMeshFromMeshData { static constexpr ::std::uintptr_t rva = 0x1D896530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMeshFromMeshData"; using Fn = Fn_CreateMeshFromMeshData; };
    static ::UnityEngine::Mesh* CreateMeshFromMeshData(::HoudiniEngineUnity::HEU_MeshData* a1, ::System::Boolean a2, ::System::Boolean a3, ::HoudiniEngineUnity::HEU_MeshIndexFormat* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_CREATEMESHFROMMESHDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(::HoudiniEngineUnity::HEU_MeshData*, ::System::Boolean, ::System::Boolean, ::HoudiniEngineUnity::HEU_MeshIndexFormat*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_CREATEMESHFROMMESHDATA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TransferRegularAttributesToVertices = ::System::Void (*)(::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::Int32>*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>**, const ::MethodInfo*);
    struct Hook_TransferRegularAttributesToVertices { static constexpr ::std::uintptr_t rva = 0x1D897E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransferRegularAttributesToVertices"; using Fn = Fn_TransferRegularAttributesToVertices; };
    static ::System::Void TransferRegularAttributesToVertices(::Il2CppArray<::System::Int32>* a1, ::Il2CppArray<::System::Int32>* a2, ::Il2CppList<::System::Int32>* a3, ::Il2CppList<::System::Int32>* a4, ::HoudiniEngineUnity::HAPI_AttributeInfo* a5, ::Il2CppArray<::System::Single>* a6, ::Il2CppArray<::System::Single>** a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_TRANSFERREGULARATTRIBUTESTOVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::Int32>*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_TRANSFERREGULARATTRIBUTESTOVERTICES_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_GenerateGeoGroupUsingGeoCacheVertices = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_GenerateGeoCache*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::Il2CppList<::HoudiniEngineUnity::HEU_GeoGroup*>**, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GenerateGeoGroupUsingGeoCacheVertices { static constexpr ::std::uintptr_t rva = 0x1D863C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateGeoGroupUsingGeoCacheVertices"; using Fn = Fn_GenerateGeoGroupUsingGeoCacheVertices; };
    static ::System::Boolean GenerateGeoGroupUsingGeoCacheVertices(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HEU_GenerateGeoCache* a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Boolean a7, ::Il2CppList<::HoudiniEngineUnity::HEU_GeoGroup*>** a8, ::System::Int32* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GENERATEGEOGROUPUSINGGEOCACHEVERTICES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_GenerateGeoCache*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::Il2CppList<::HoudiniEngineUnity::HEU_GeoGroup*>**, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GENERATEGEOGROUPUSINGGEOCACHEVERTICES_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_GenerateGeoGroupUsingGeoCachePoints = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_GenerateGeoCache*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::Il2CppList<::HoudiniEngineUnity::HEU_GeoGroup*>**, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GenerateGeoGroupUsingGeoCachePoints { static constexpr ::std::uintptr_t rva = 0x1D8987F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateGeoGroupUsingGeoCachePoints"; using Fn = Fn_GenerateGeoGroupUsingGeoCachePoints; };
    static ::System::Boolean GenerateGeoGroupUsingGeoCachePoints(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HEU_GenerateGeoCache* a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Boolean a7, ::Il2CppList<::HoudiniEngineUnity::HEU_GeoGroup*>** a8, ::System::Int32* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GENERATEGEOGROUPUSINGGEOCACHEPOINTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_GenerateGeoCache*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::Il2CppList<::HoudiniEngineUnity::HEU_GeoGroup*>**, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GENERATEGEOGROUPUSINGGEOCACHEPOINTS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_GetSubmeshIDForFace = ::System::Void (*)(::HoudiniEngineUnity::HEU_GenerateGeoCache*, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetSubmeshIDForFace { static constexpr ::std::uintptr_t rva = 0x1D898550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubmeshIDForFace"; using Fn = Fn_GetSubmeshIDForFace; };
    static ::System::Void GetSubmeshIDForFace(::HoudiniEngineUnity::HEU_GenerateGeoCache* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppArray<::System::Int32>* a5, ::System::Int32 a6, ::System::Int32* a7, ::System::Int32* a8, ::System::Int32* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GETSUBMESHIDFORFACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_GenerateGeoCache*, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_GETSUBMESHIDFORFACE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_CalculateGroupMeshTopology = ::UnityEngine::MeshTopology (*)(::Il2CppList<::System::Int32>*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_CalculateGroupMeshTopology { static constexpr ::std::uintptr_t rva = 0x1D898280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateGroupMeshTopology"; using Fn = Fn_CalculateGroupMeshTopology; };
    static ::UnityEngine::MeshTopology CalculateGroupMeshTopology(::Il2CppList<::System::Int32>* a1, ::Il2CppArray<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_CALCULATEGROUPMESHTOPOLOGY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::MeshTopology (*)(::Il2CppList<::System::Int32>*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_CALCULATEGROUPMESHTOPOLOGY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_GenerateGeoCache) == 0x2A8, "HEU_GenerateGeoCache size mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _uvsAttr) == 0x10, "HEU_GenerateGeoCache._uvsAttr offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _houdiniMaterialIDs) == 0x18, "HEU_GenerateGeoCache._houdiniMaterialIDs offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _posAttr) == 0x20, "HEU_GenerateGeoCache._posAttr offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _materialIDToDataMap) == 0x28, "HEU_GenerateGeoCache._materialIDToDataMap offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _allCollisionFaceIndices) == 0x30, "HEU_GenerateGeoCache._allCollisionFaceIndices offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _substanceMaterialAttrName) == 0x38, "HEU_GenerateGeoCache._substanceMaterialAttrName offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _unityMaterialAttrStringsMap) == 0x40, "HEU_GenerateGeoCache._unityMaterialAttrStringsMap offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _substanceMaterialAttrStringsMap) == 0x48, "HEU_GenerateGeoCache._substanceMaterialAttrStringsMap offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _tangentAttr) == 0x50, "HEU_GenerateGeoCache._tangentAttr offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, m_LODTransitionValues) == 0x58, "HEU_GenerateGeoCache.m_LODTransitionValues offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _inUseMaterials) == 0x60, "HEU_GenerateGeoCache._inUseMaterials offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _partName) == 0x68, "HEU_GenerateGeoCache._partName offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _vertexList) == 0x70, "HEU_GenerateGeoCache._vertexList offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _partInfo) == 0x78, "HEU_GenerateGeoCache._partInfo offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _groupSplitVertexIndices) == 0xA8, "HEU_GenerateGeoCache._groupSplitVertexIndices offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _normalAttr) == 0xB0, "HEU_GenerateGeoCache._normalAttr offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _materialCache) == 0xB8, "HEU_GenerateGeoCache._materialCache offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _assetCacheFolderPath) == 0xC0, "HEU_GenerateGeoCache._assetCacheFolderPath offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _colliderInfos) == 0xC8, "HEU_GenerateGeoCache._colliderInfos offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _alphaAttr) == 0xD0, "HEU_GenerateGeoCache._alphaAttr offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _groupSplitFaceIndices) == 0xD8, "HEU_GenerateGeoCache._groupSplitFaceIndices offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _unityMaterialAttrName) == 0xE0, "HEU_GenerateGeoCache._unityMaterialAttrName offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _colorAttr) == 0xE8, "HEU_GenerateGeoCache._colorAttr offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _uvsAttrInfo) == 0xF0, "HEU_GenerateGeoCache._uvsAttrInfo offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _unityMaterialInfos) == 0xF8, "HEU_GenerateGeoCache._unityMaterialInfos offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _meshIndexFormat) == 0x100, "HEU_GenerateGeoCache._meshIndexFormat offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _groupVertexOffsets) == 0x108, "HEU_GenerateGeoCache._groupVertexOffsets offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _substanceMaterialAttrIndex) == 0x110, "HEU_GenerateGeoCache._substanceMaterialAttrIndex offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _faceCounts) == 0x118, "HEU_GenerateGeoCache._faceCounts offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _groups) == 0x120, "HEU_GenerateGeoCache._groups offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _allCollisionVertexList) == 0x128, "HEU_GenerateGeoCache._allCollisionVertexList offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _geoInfo) == 0x130, "HEU_GenerateGeoCache._geoInfo offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _hasLODGroups) == 0x154, "HEU_GenerateGeoCache._hasLODGroups offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _hasGroupGeometry) == 0x155, "HEU_GenerateGeoCache._hasGroupGeometry offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _isMeshReadWrite) == 0x156, "HEU_GenerateGeoCache._isMeshReadWrite offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _substanceMaterialAttrNameInfo) == 0x158, "HEU_GenerateGeoCache._substanceMaterialAttrNameInfo offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _normalCosineThreshold) == 0x180, "HEU_GenerateGeoCache._normalCosineThreshold offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _normalAttrInfo) == 0x188, "HEU_GenerateGeoCache._normalAttrInfo offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _colorAttrInfo) == 0x1B0, "HEU_GenerateGeoCache._colorAttrInfo offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _unityMaterialAttrInfo) == 0x1D8, "HEU_GenerateGeoCache._unityMaterialAttrInfo offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, m_AssetID_k_u_BackingField) == 0x200, "HEU_GenerateGeoCache.m_AssetID_k_u_BackingField offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _singleFaceUnityMaterial) == 0x204, "HEU_GenerateGeoCache._singleFaceUnityMaterial offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _singleFaceHoudiniMaterial) == 0x205, "HEU_GenerateGeoCache._singleFaceHoudiniMaterial offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _tangentAttrInfo) == 0x208, "HEU_GenerateGeoCache._tangentAttrInfo offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _posAttrInfo) == 0x230, "HEU_GenerateGeoCache._posAttrInfo offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _substanceMaterialAttrIndexInfo) == 0x258, "HEU_GenerateGeoCache._substanceMaterialAttrIndexInfo offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache, _alphaAttrInfo) == 0x280, "HEU_GenerateGeoCache._alphaAttrInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
