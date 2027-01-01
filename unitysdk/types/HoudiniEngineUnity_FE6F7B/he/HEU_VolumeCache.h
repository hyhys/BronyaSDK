#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D943190)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GET_LAYERS_OFFSET UNITYSDK_OFFSET(0x1D93ED40)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GET_TILEINDEX_OFFSET UNITYSDK_OFFSET(0x1D93ED50)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GET_OBJECTNAME_OFFSET UNITYSDK_OFFSET(0x1D93ED60)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GET_GEONAME_OFFSET UNITYSDK_OFFSET(0x1D93ED70)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GET_TERRAINDATA_OFFSET UNITYSDK_OFFSET(0x1D93ED80)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GET_SCATTERTREES_OFFSET UNITYSDK_OFFSET(0x1D93ED90)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GET_DETAILPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1D93EDA0)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GET_PARENTASSET_OFFSET UNITYSDK_OFFSET(0x1D93EDB0)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GET_ISDIRTY_OFFSET UNITYSDK_OFFSET(0x1D93EDC0)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_SET_ISDIRTY_OFFSET UNITYSDK_OFFSET(0x1D93EDD0)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GET_UIEXPANDED_OFFSET UNITYSDK_OFFSET(0x1D93EDE0)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_SET_UIEXPANDED_OFFSET UNITYSDK_OFFSET(0x1D93EDF0)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GETSESSION_OFFSET UNITYSDK_OFFSET(0x1D93EE00)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_RECOOK_OFFSET UNITYSDK_OFFSET(0x1D93EE70)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_RESETPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1D93EE80)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GETLAYER_OFFSET UNITYSDK_OFFSET(0x1D93F0D0)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_POPULATEPRESET_OFFSET UNITYSDK_OFFSET(0x1D93F230)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_APPLYPRESET_OFFSET UNITYSDK_OFFSET(0x1D93F490)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_UPDATEVOLUMECACHESFROMPARTS_OFFSET UNITYSDK_OFFSET(0x1D93F6F0)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1D940480)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_STARTUPDATELAYERS_OFFSET UNITYSDK_OFFSET(0x1D940000)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_FINISHUPDATELAYERS_OFFSET UNITYSDK_OFFSET(0x1D9404F0)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GETPARTLAYERATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1D940510)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_LOADLAYERTEXTUREFROMATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1D940560)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_LOADLAYERFLOATFROMATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1D9406D0)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_LOADLAYERCOLORFROMATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1D940930)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_LOADLAYERVECTOR2FROMATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1D940C50)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_UPDATELAYERFROMPART_OFFSET UNITYSDK_OFFSET(0x1D940050)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GENERATETERRAINWITHALPHAMAPS_OFFSET UNITYSDK_OFFSET(0x1D940EC0)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_LOADLAYERPROPERTIESFROMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1D942730)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_POPULATESCATTERTREES_OFFSET UNITYSDK_OFFSET(0x1D942BD0)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_POPULATEDETAILPROTOTYPE_OFFSET UNITYSDK_OFFSET(0x1D942C10)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_COPYVALUESTO_OFFSET UNITYSDK_OFFSET(0x1D942C40)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_COPYDETAILPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1D942E40)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_COPYLAYER_OFFSET UNITYSDK_OFFSET(0x1D93EFA0)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_COPYPROTOTYPE_OFFSET UNITYSDK_OFFSET(0x1D942E80)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_LOADDEFAULTSPLATTEXTURE_OFFSET UNITYSDK_OFFSET(0x1D942690)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_LOADASSETTEXTURE_OFFSET UNITYSDK_OFFSET(0x1D940600)
#define HOUDINIENGINEUNITY_HEU_VOLUMECACHE_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1D942EF0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_VolumeCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42408u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__ownerNode = 0x18u;
    static constexpr ::std::size_t kField__layers = 0x20u;
    static constexpr ::std::size_t kField__updatedLayers = 0x28u;
    static constexpr ::std::size_t kField__tileIndex = 0x30u;
    static constexpr ::std::size_t kField__isDirty = 0x34u;
    static constexpr ::std::size_t kField__geoName = 0x38u;
    static constexpr ::std::size_t kField__objName = 0x40u;
    static constexpr ::std::size_t kField__uiExpanded = 0x48u;
    static constexpr ::std::size_t kField__terrainData = 0x50u;
    static constexpr ::std::size_t kField__scatterTrees = 0x58u;
    static constexpr ::std::size_t kField__detailProperties = 0x60u;
    static constexpr ::std::size_t kField__parentAsset = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D943190u;
    static constexpr ::std::uintptr_t kRva_get_Layers = 0x1D93ED40u;
    static constexpr int kSlot_get_Layers = 4;
    static constexpr ::std::uintptr_t kRva_get_TileIndex = 0x1D93ED50u;
    static constexpr int kSlot_get_TileIndex = 5;
    static constexpr ::std::uintptr_t kRva_get_ObjectName = 0x1D93ED60u;
    static constexpr int kSlot_get_ObjectName = 6;
    static constexpr ::std::uintptr_t kRva_get_GeoName = 0x1D93ED70u;
    static constexpr int kSlot_get_GeoName = 7;
    static constexpr ::std::uintptr_t kRva_get_TerrainData = 0x1D93ED80u;
    static constexpr int kSlot_get_TerrainData = 8;
    static constexpr ::std::uintptr_t kRva_get_ScatterTrees = 0x1D93ED90u;
    static constexpr int kSlot_get_ScatterTrees = 9;
    static constexpr ::std::uintptr_t kRva_get_DetailProperties = 0x1D93EDA0u;
    static constexpr int kSlot_get_DetailProperties = 10;
    static constexpr ::std::uintptr_t kRva_get_ParentAsset = 0x1D93EDB0u;
    static constexpr int kSlot_get_ParentAsset = 15;
    static constexpr ::std::uintptr_t kRva_get_IsDirty = 0x1D93EDC0u;
    static constexpr ::std::uintptr_t kRva_set_IsDirty = 0x1D93EDD0u;
    static constexpr ::std::uintptr_t kRva_get_UIExpanded = 0x1D93EDE0u;
    static constexpr ::std::uintptr_t kRva_set_UIExpanded = 0x1D93EDF0u;
    static constexpr ::std::uintptr_t kRva_GetSession = 0x1D93EE00u;
    static constexpr int kSlot_GetSession = 16;
    static constexpr ::std::uintptr_t kRva_Recook = 0x1D93EE70u;
    static constexpr int kSlot_Recook = 17;
    static constexpr ::std::uintptr_t kRva_ResetParameters = 0x1D93EE80u;
    static constexpr int kSlot_ResetParameters = 11;
    static constexpr ::std::uintptr_t kRva_GetLayer = 0x1D93F0D0u;
    static constexpr int kSlot_GetLayer = 12;
    static constexpr ::std::uintptr_t kRva_PopulatePreset = 0x1D93F230u;
    static constexpr int kSlot_PopulatePreset = 13;
    static constexpr ::std::uintptr_t kRva_ApplyPreset = 0x1D93F490u;
    static constexpr int kSlot_ApplyPreset = 14;
    static constexpr ::std::uintptr_t kRva_UpdateVolumeCachesFromParts = 0x1D93F6F0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1D940480u;
    static constexpr ::std::uintptr_t kRva_StartUpdateLayers = 0x1D940000u;
    static constexpr ::std::uintptr_t kRva_FinishUpdateLayers = 0x1D9404F0u;
    static constexpr ::std::uintptr_t kRva_GetPartLayerAttributes = 0x1D940510u;
    static constexpr ::std::uintptr_t kRva_LoadLayerTextureFromAttribute = 0x1D940560u;
    static constexpr ::std::uintptr_t kRva_LoadLayerFloatFromAttribute = 0x1D9406D0u;
    static constexpr ::std::uintptr_t kRva_LoadLayerColorFromAttribute = 0x1D940930u;
    static constexpr ::std::uintptr_t kRva_LoadLayerVector2FromAttribute = 0x1D940C50u;
    static constexpr ::std::uintptr_t kRva_UpdateLayerFromPart = 0x1D940050u;
    static constexpr ::std::uintptr_t kRva_GenerateTerrainWithAlphamaps = 0x1D940EC0u;
    static constexpr ::std::uintptr_t kRva_LoadLayerPropertiesFromAttributes = 0x1D942730u;
    static constexpr ::std::uintptr_t kRva_PopulateScatterTrees = 0x1D942BD0u;
    static constexpr ::std::uintptr_t kRva_PopulateDetailPrototype = 0x1D942C10u;
    static constexpr ::std::uintptr_t kRva_CopyValuesTo = 0x1D942C40u;
    static constexpr ::std::uintptr_t kRva_CopyDetailProperties = 0x1D942E40u;
    static constexpr ::std::uintptr_t kRva_CopyLayer = 0x1D93EFA0u;
    static constexpr ::std::uintptr_t kRva_CopyPrototype = 0x1D942E80u;
    static constexpr ::std::uintptr_t kRva_LoadDefaultSplatTexture = 0x1D942690u;
    static constexpr ::std::uintptr_t kRva_LoadAssetTexture = 0x1D940600u;
    static constexpr ::std::uintptr_t kRva_IsEquivalentTo = 0x1D942EF0u;
    static constexpr int kSlot_IsEquivalentTo = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_VolumeCache_TypeDefinitionIndex = 42408u;
#pragma pack(push, 1)
class HEU_VolumeCache : public ::UnityEngine::ScriptableObject {
public:
    ::HoudiniEngineUnity::HEU_GeoNode* _ownerNode; // 0x18
    ::Il2CppList<::HoudiniEngineUnity::HEU_VolumeLayer*>* _layers; // 0x20
    ::Il2CppList<::HoudiniEngineUnity::HEU_VolumeLayer*>* _updatedLayers; // 0x28
    ::System::Int32 _tileIndex; // 0x30
    ::System::Boolean _isDirty; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::String* _geoName; // 0x38
    ::System::String* _objName; // 0x40
    ::System::Boolean _uiExpanded; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::UnityEngine::TerrainData* _terrainData; // 0x50
    ::HoudiniEngineUnity::HEU_VolumeScatterTrees* _scatterTrees; // 0x58
    ::HoudiniEngineUnity::HEU_DetailProperties* _detailProperties; // 0x60
    ::HoudiniEngineUnity::HEU_HoudiniAsset* _parentAsset; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D943190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Layers = ::Il2CppList<::HoudiniEngineUnity::HEU_VolumeLayer*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Layers { static constexpr ::std::uintptr_t rva = 0x1D93ED40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Layers"; using Fn = Fn_get_Layers; };
    ::Il2CppList<::HoudiniEngineUnity::HEU_VolumeLayer*>* get_Layers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GET_LAYERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HoudiniEngineUnity::HEU_VolumeLayer*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GET_LAYERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::HoudiniEngineUnity::HEU_VolumeLayer*>* CallVirtual_get_Layers() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::HoudiniEngineUnity::HEU_VolumeLayer*>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_TileIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TileIndex { static constexpr ::std::uintptr_t rva = 0x1D93ED50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_TileIndex"; using Fn = Fn_get_TileIndex; };
    ::System::Int32 get_TileIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GET_TILEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GET_TILEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_TileIndex() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ObjectName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectName { static constexpr ::std::uintptr_t rva = 0x1D93ED60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ObjectName"; using Fn = Fn_get_ObjectName; };
    ::System::String* get_ObjectName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GET_OBJECTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GET_OBJECTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ObjectName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_GeoName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GeoName { static constexpr ::std::uintptr_t rva = 0x1D93ED70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_GeoName"; using Fn = Fn_get_GeoName; };
    ::System::String* get_GeoName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GET_GEONAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GET_GEONAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_GeoName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_TerrainData = ::UnityEngine::TerrainData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TerrainData { static constexpr ::std::uintptr_t rva = 0x1D93ED80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_TerrainData"; using Fn = Fn_get_TerrainData; };
    ::UnityEngine::TerrainData* get_TerrainData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GET_TERRAINDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TerrainData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GET_TERRAINDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::TerrainData* CallVirtual_get_TerrainData() {
        return ::unitysdk::invoke_virtual<::UnityEngine::TerrainData*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_ScatterTrees = ::HoudiniEngineUnity::HEU_VolumeScatterTrees* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScatterTrees { static constexpr ::std::uintptr_t rva = 0x1D93ED90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_ScatterTrees"; using Fn = Fn_get_ScatterTrees; };
    ::HoudiniEngineUnity::HEU_VolumeScatterTrees* get_ScatterTrees(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GET_SCATTERTREES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_VolumeScatterTrees* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GET_SCATTERTREES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_VolumeScatterTrees* CallVirtual_get_ScatterTrees() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_VolumeScatterTrees*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_DetailProperties = ::HoudiniEngineUnity::HEU_DetailProperties* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DetailProperties { static constexpr ::std::uintptr_t rva = 0x1D93EDA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_DetailProperties"; using Fn = Fn_get_DetailProperties; };
    ::HoudiniEngineUnity::HEU_DetailProperties* get_DetailProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GET_DETAILPROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_DetailProperties* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GET_DETAILPROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_DetailProperties* CallVirtual_get_DetailProperties() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_DetailProperties*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_ParentAsset = ::HoudiniEngineUnity::HEU_HoudiniAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentAsset { static constexpr ::std::uintptr_t rva = 0x1D93EDB0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_ParentAsset"; using Fn = Fn_get_ParentAsset; };
    ::HoudiniEngineUnity::HEU_HoudiniAsset* get_ParentAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GET_PARENTASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_HoudiniAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GET_PARENTASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_HoudiniAsset* CallVirtual_get_ParentAsset() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_HoudiniAsset*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_IsDirty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDirty { static constexpr ::std::uintptr_t rva = 0x1D93EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDirty"; using Fn = Fn_get_IsDirty; };
    ::System::Boolean get_IsDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GET_ISDIRTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GET_ISDIRTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDirty = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDirty { static constexpr ::std::uintptr_t rva = 0x1D93EDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDirty"; using Fn = Fn_set_IsDirty; };
    ::System::Void set_IsDirty(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_SET_ISDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_SET_ISDIRTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UIExpanded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIExpanded { static constexpr ::std::uintptr_t rva = 0x1D93EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIExpanded"; using Fn = Fn_get_UIExpanded; };
    ::System::Boolean get_UIExpanded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GET_UIEXPANDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GET_UIEXPANDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UIExpanded = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UIExpanded { static constexpr ::std::uintptr_t rva = 0x1D93EDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UIExpanded"; using Fn = Fn_set_UIExpanded; };
    ::System::Void set_UIExpanded(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_SET_UIEXPANDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_SET_UIEXPANDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSession = ::HoudiniEngineUnity::HEU_SessionBase* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSession { static constexpr ::std::uintptr_t rva = 0x1D93EE00u; static constexpr int slot = 16; static constexpr ::std::string_view name = "GetSession"; using Fn = Fn_GetSession; };
    ::HoudiniEngineUnity::HEU_SessionBase* GetSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GETSESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_SessionBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GETSESSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_SessionBase* CallVirtual_GetSession() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_SessionBase*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_Recook = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Recook { static constexpr ::std::uintptr_t rva = 0x1D93EE70u; static constexpr int slot = 17; static constexpr ::std::string_view name = "Recook"; using Fn = Fn_Recook; };
    ::System::Void Recook(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_RECOOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_RECOOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Recook() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_ResetParameters = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetParameters { static constexpr ::std::uintptr_t rva = 0x1D93EE80u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ResetParameters"; using Fn = Fn_ResetParameters; };
    ::System::Void ResetParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_RESETPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_RESETPARAMETERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetParameters() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GetLayer = ::HoudiniEngineUnity::HEU_VolumeLayer* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetLayer { static constexpr ::std::uintptr_t rva = 0x1D93F0D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetLayer"; using Fn = Fn_GetLayer; };
    ::HoudiniEngineUnity::HEU_VolumeLayer* GetLayer(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GETLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_VolumeLayer* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GETLAYER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_VolumeLayer* CallVirtual_GetLayer(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_VolumeLayer*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_PopulatePreset = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_VolumeCachePreset*, const ::MethodInfo*);
    struct Hook_PopulatePreset { static constexpr ::std::uintptr_t rva = 0x1D93F230u; static constexpr int slot = 13; static constexpr ::std::string_view name = "PopulatePreset"; using Fn = Fn_PopulatePreset; };
    ::System::Void PopulatePreset(::HoudiniEngineUnity::HEU_VolumeCachePreset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_POPULATEPRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_VolumeCachePreset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_POPULATEPRESET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PopulatePreset(::HoudiniEngineUnity::HEU_VolumeCachePreset* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_ApplyPreset = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_VolumeCachePreset*, const ::MethodInfo*);
    struct Hook_ApplyPreset { static constexpr ::std::uintptr_t rva = 0x1D93F490u; static constexpr int slot = 14; static constexpr ::std::string_view name = "ApplyPreset"; using Fn = Fn_ApplyPreset; };
    ::System::Boolean ApplyPreset(::HoudiniEngineUnity::HEU_VolumeCachePreset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_APPLYPRESET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_VolumeCachePreset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_APPLYPRESET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ApplyPreset(::HoudiniEngineUnity::HEU_VolumeCachePreset* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_UpdateVolumeCachesFromParts = ::Il2CppList<::HoudiniEngineUnity::HEU_VolumeCache*>* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_GeoNode*, ::Il2CppList<::HoudiniEngineUnity::HEU_PartData*>*, ::Il2CppList<::HoudiniEngineUnity::HEU_VolumeCache*>*, const ::MethodInfo*);
    struct Hook_UpdateVolumeCachesFromParts { static constexpr ::std::uintptr_t rva = 0x1D93F6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateVolumeCachesFromParts"; using Fn = Fn_UpdateVolumeCachesFromParts; };
    static ::Il2CppList<::HoudiniEngineUnity::HEU_VolumeCache*>* UpdateVolumeCachesFromParts(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HEU_GeoNode* a2, ::Il2CppList<::HoudiniEngineUnity::HEU_PartData*>* a3, ::Il2CppList<::HoudiniEngineUnity::HEU_VolumeCache*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_UPDATEVOLUMECACHESFROMPARTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HoudiniEngineUnity::HEU_VolumeCache*>* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_GeoNode*, ::Il2CppList<::HoudiniEngineUnity::HEU_PartData*>*, ::Il2CppList<::HoudiniEngineUnity::HEU_VolumeCache*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_UPDATEVOLUMECACHESFROMPARTS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_GeoNode*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1D940480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::HoudiniEngineUnity::HEU_GeoNode* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_GeoNode*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartUpdateLayers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartUpdateLayers { static constexpr ::std::uintptr_t rva = 0x1D940000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartUpdateLayers"; using Fn = Fn_StartUpdateLayers; };
    ::System::Void StartUpdateLayers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_STARTUPDATELAYERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_STARTUPDATELAYERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FinishUpdateLayers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FinishUpdateLayers { static constexpr ::std::uintptr_t rva = 0x1D9404F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishUpdateLayers"; using Fn = Fn_FinishUpdateLayers; };
    ::System::Void FinishUpdateLayers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_FINISHUPDATELAYERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_FINISHUPDATELAYERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPartLayerAttributes = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HEU_VolumeLayer*, const ::MethodInfo*);
    struct Hook_GetPartLayerAttributes { static constexpr ::std::uintptr_t rva = 0x1D940510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPartLayerAttributes"; using Fn = Fn_GetPartLayerAttributes; };
    ::System::Void GetPartLayerAttributes(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::HoudiniEngineUnity::HEU_VolumeLayer* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GETPARTLAYERATTRIBUTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HEU_VolumeLayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GETPARTLAYERATTRIBUTES_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LoadLayerTextureFromAttribute = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::UnityEngine::Texture2D**, const ::MethodInfo*);
    struct Hook_LoadLayerTextureFromAttribute { static constexpr ::std::uintptr_t rva = 0x1D940560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadLayerTextureFromAttribute"; using Fn = Fn_LoadLayerTextureFromAttribute; };
    ::System::Boolean LoadLayerTextureFromAttribute(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::UnityEngine::Texture2D** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_LOADLAYERTEXTUREFROMATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::UnityEngine::Texture2D**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_LOADLAYERTEXTUREFROMATTRIBUTE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LoadLayerFloatFromAttribute = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Single*, const ::MethodInfo*);
    struct Hook_LoadLayerFloatFromAttribute { static constexpr ::std::uintptr_t rva = 0x1D9406D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadLayerFloatFromAttribute"; using Fn = Fn_LoadLayerFloatFromAttribute; };
    ::System::Boolean LoadLayerFloatFromAttribute(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::System::Single* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_LOADLAYERFLOATFROMATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_LOADLAYERFLOATFROMATTRIBUTE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LoadLayerColorFromAttribute = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_LoadLayerColorFromAttribute { static constexpr ::std::uintptr_t rva = 0x1D940930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadLayerColorFromAttribute"; using Fn = Fn_LoadLayerColorFromAttribute; };
    ::System::Boolean LoadLayerColorFromAttribute(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::UnityEngine::Color* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_LOADLAYERCOLORFROMATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_LOADLAYERCOLORFROMATTRIBUTE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LoadLayerVector2FromAttribute = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_LoadLayerVector2FromAttribute { static constexpr ::std::uintptr_t rva = 0x1D940C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadLayerVector2FromAttribute"; using Fn = Fn_LoadLayerVector2FromAttribute; };
    ::System::Boolean LoadLayerVector2FromAttribute(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::UnityEngine::Vector2* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_LOADLAYERVECTOR2FROMATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_LOADLAYERVECTOR2FROMATTRIBUTE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_UpdateLayerFromPart = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_PartData*, const ::MethodInfo*);
    struct Hook_UpdateLayerFromPart { static constexpr ::std::uintptr_t rva = 0x1D940050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLayerFromPart"; using Fn = Fn_UpdateLayerFromPart; };
    ::System::Void UpdateLayerFromPart(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HEU_PartData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_UPDATELAYERFROMPART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_PartData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_UPDATELAYERFROMPART_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GenerateTerrainWithAlphamaps = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GenerateTerrainWithAlphamaps { static constexpr ::std::uintptr_t rva = 0x1D940EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateTerrainWithAlphamaps"; using Fn = Fn_GenerateTerrainWithAlphamaps; };
    ::System::Void GenerateTerrainWithAlphamaps(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HEU_HoudiniAsset* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GENERATETERRAINWITHALPHAMAPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_GENERATETERRAINWITHALPHAMAPS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadLayerPropertiesFromAttributes = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::UnityEngine::TerrainLayer*, ::System::Boolean, ::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_LoadLayerPropertiesFromAttributes { static constexpr ::std::uintptr_t rva = 0x1D942730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadLayerPropertiesFromAttributes"; using Fn = Fn_LoadLayerPropertiesFromAttributes; };
    ::System::Void LoadLayerPropertiesFromAttributes(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::TerrainLayer* a4, ::System::Boolean a5, ::UnityEngine::Texture2D* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_LOADLAYERPROPERTIESFROMATTRIBUTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::UnityEngine::TerrainLayer*, ::System::Boolean, ::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_LOADLAYERPROPERTIESFROMATTRIBUTES_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_PopulateScatterTrees = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PopulateScatterTrees { static constexpr ::std::uintptr_t rva = 0x1D942BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopulateScatterTrees"; using Fn = Fn_PopulateScatterTrees; };
    ::System::Void PopulateScatterTrees(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_POPULATESCATTERTREES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_POPULATESCATTERTREES_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PopulateDetailPrototype = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HEU_VolumeLayer*, const ::MethodInfo*);
    struct Hook_PopulateDetailPrototype { static constexpr ::std::uintptr_t rva = 0x1D942C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopulateDetailPrototype"; using Fn = Fn_PopulateDetailPrototype; };
    ::System::Void PopulateDetailPrototype(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::HoudiniEngineUnity::HEU_VolumeLayer* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_POPULATEDETAILPROTOTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HEU_VolumeLayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_POPULATEDETAILPROTOTYPE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CopyValuesTo = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_VolumeCache*, const ::MethodInfo*);
    struct Hook_CopyValuesTo { static constexpr ::std::uintptr_t rva = 0x1D942C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyValuesTo"; using Fn = Fn_CopyValuesTo; };
    ::System::Void CopyValuesTo(::HoudiniEngineUnity::HEU_VolumeCache* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_COPYVALUESTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_VolumeCache*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_COPYVALUESTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyDetailProperties = ::System::Void (*)(::HoudiniEngineUnity::HEU_DetailProperties*, ::HoudiniEngineUnity::HEU_DetailProperties*, const ::MethodInfo*);
    struct Hook_CopyDetailProperties { static constexpr ::std::uintptr_t rva = 0x1D942E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyDetailProperties"; using Fn = Fn_CopyDetailProperties; };
    static ::System::Void CopyDetailProperties(::HoudiniEngineUnity::HEU_DetailProperties* a1, ::HoudiniEngineUnity::HEU_DetailProperties* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_COPYDETAILPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_DetailProperties*, ::HoudiniEngineUnity::HEU_DetailProperties*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_COPYDETAILPROPERTIES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CopyLayer = ::System::Void (*)(::HoudiniEngineUnity::HEU_VolumeLayer*, ::HoudiniEngineUnity::HEU_VolumeLayer*, const ::MethodInfo*);
    struct Hook_CopyLayer { static constexpr ::std::uintptr_t rva = 0x1D93EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyLayer"; using Fn = Fn_CopyLayer; };
    static ::System::Void CopyLayer(::HoudiniEngineUnity::HEU_VolumeLayer* a1, ::HoudiniEngineUnity::HEU_VolumeLayer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_COPYLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_VolumeLayer*, ::HoudiniEngineUnity::HEU_VolumeLayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_COPYLAYER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CopyPrototype = ::System::Void (*)(::HoudiniEngineUnity::HEU_DetailPrototype*, ::HoudiniEngineUnity::HEU_DetailPrototype*, const ::MethodInfo*);
    struct Hook_CopyPrototype { static constexpr ::std::uintptr_t rva = 0x1D942E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyPrototype"; using Fn = Fn_CopyPrototype; };
    static ::System::Void CopyPrototype(::HoudiniEngineUnity::HEU_DetailPrototype* a1, ::HoudiniEngineUnity::HEU_DetailPrototype* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_COPYPROTOTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_DetailPrototype*, ::HoudiniEngineUnity::HEU_DetailPrototype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_COPYPROTOTYPE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadDefaultSplatTexture = ::UnityEngine::Texture2D* (*)(const ::MethodInfo*);
    struct Hook_LoadDefaultSplatTexture { static constexpr ::std::uintptr_t rva = 0x1D942690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadDefaultSplatTexture"; using Fn = Fn_LoadDefaultSplatTexture; };
    static ::UnityEngine::Texture2D* LoadDefaultSplatTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_LOADDEFAULTSPLATTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_LOADDEFAULTSPLATTEXTURE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LoadAssetTexture = ::UnityEngine::Texture2D* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadAssetTexture { static constexpr ::std::uintptr_t rva = 0x1D940600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAssetTexture"; using Fn = Fn_LoadAssetTexture; };
    static ::UnityEngine::Texture2D* LoadAssetTexture(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_LOADASSETTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_LOADASSETTEXTURE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsEquivalentTo = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_VolumeCache*, const ::MethodInfo*);
    struct Hook_IsEquivalentTo { static constexpr ::std::uintptr_t rva = 0x1D942EF0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "IsEquivalentTo"; using Fn = Fn_IsEquivalentTo; };
    ::System::Boolean IsEquivalentTo(::HoudiniEngineUnity::HEU_VolumeCache* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMECACHE_ISEQUIVALENTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_VolumeCache*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMECACHE_ISEQUIVALENTTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEquivalentTo(::HoudiniEngineUnity::HEU_VolumeCache* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_VolumeCache) == 0x70, "HEU_VolumeCache size mismatch");
static_assert(offsetof(HEU_VolumeCache, _ownerNode) == 0x18, "HEU_VolumeCache._ownerNode offset mismatch");
static_assert(offsetof(HEU_VolumeCache, _layers) == 0x20, "HEU_VolumeCache._layers offset mismatch");
static_assert(offsetof(HEU_VolumeCache, _updatedLayers) == 0x28, "HEU_VolumeCache._updatedLayers offset mismatch");
static_assert(offsetof(HEU_VolumeCache, _tileIndex) == 0x30, "HEU_VolumeCache._tileIndex offset mismatch");
static_assert(offsetof(HEU_VolumeCache, _isDirty) == 0x34, "HEU_VolumeCache._isDirty offset mismatch");
static_assert(offsetof(HEU_VolumeCache, _geoName) == 0x38, "HEU_VolumeCache._geoName offset mismatch");
static_assert(offsetof(HEU_VolumeCache, _objName) == 0x40, "HEU_VolumeCache._objName offset mismatch");
static_assert(offsetof(HEU_VolumeCache, _uiExpanded) == 0x48, "HEU_VolumeCache._uiExpanded offset mismatch");
static_assert(offsetof(HEU_VolumeCache, _terrainData) == 0x50, "HEU_VolumeCache._terrainData offset mismatch");
static_assert(offsetof(HEU_VolumeCache, _scatterTrees) == 0x58, "HEU_VolumeCache._scatterTrees offset mismatch");
static_assert(offsetof(HEU_VolumeCache, _detailProperties) == 0x60, "HEU_VolumeCache._detailProperties offset mismatch");
static_assert(offsetof(HEU_VolumeCache, _parentAsset) == 0x68, "HEU_VolumeCache._parentAsset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
