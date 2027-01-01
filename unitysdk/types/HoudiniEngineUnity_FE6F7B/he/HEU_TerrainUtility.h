#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GENERATETERRAINFROMVOLUME_OFFSET UNITYSDK_OFFSET(0x1D92D7B0)
#define HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_SETTERRAINMATERIAL_OFFSET UNITYSDK_OFFSET(0x1D92E610)
#define HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETDEFAULTTERRAINSHADERNAME_OFFSET UNITYSDK_OFFSET(0x1D92F4B0)
#define HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETDEFAULTTERRAINMATERIALPATH_OFFSET UNITYSDK_OFFSET(0x1D92F530)
#define HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETNORMALIZEDHEIGHTMAPFROMPARTWITHMINMAX_OFFSET UNITYSDK_OFFSET(0x1D92E8C0)
#define HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETDETAILMAPFROMPART_OFFSET UNITYSDK_OFFSET(0x1D92F8C0)
#define HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETHEIGHTMAPFROMPART_OFFSET UNITYSDK_OFFSET(0x1D92F5B0)
#define HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_CONVERTHEIGHTMAPHOUDINITOUNITY_OFFSET UNITYSDK_OFFSET(0x1D92F3B0)
#define HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_CONVERTHEIGHTFIELDTOALPHAMAP_OFFSET UNITYSDK_OFFSET(0x1D92FDC0)
#define HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_APPENDCONVERTEDHEIGHTFIELDTOALPHAMAP_OFFSET UNITYSDK_OFFSET(0x1D92FFA0)
#define HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETVOLUMEPOSITIONOFFSET_OFFSET UNITYSDK_OFFSET(0x1D9302A0)
#define HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETTREEPROTOTYPEINFOSFROMPART_OFFSET UNITYSDK_OFFSET(0x1D9304C0)
#define HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_POPULATESCATTERTREES_OFFSET UNITYSDK_OFFSET(0x1D9307C0)
#define HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_APPLYSCATTERTREES_OFFSET UNITYSDK_OFFSET(0x1D932340)
#define HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_POPULATEDETAILPROTOTYPE_OFFSET UNITYSDK_OFFSET(0x1D9327C0)
#define HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_POPULATEDETAILPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1D932B60)
#define HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_APPLYDETAILLAYERS_OFFSET UNITYSDK_OFFSET(0x1D933220)
#define HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETTERRAINLAYERINDEXBYNAME_OFFSET UNITYSDK_OFFSET(0x1D933780)
#define HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETTERRAINLAYERINDEX_OFFSET UNITYSDK_OFFSET(0x1D9338B0)
#define HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_VOLUMELAYERHASATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1D933950)
#define HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETHEIGHTFIELDLAYERTYPE_OFFSET UNITYSDK_OFFSET(0x1D933B80)
#define HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETHEIGHTRANGEFROMHEIGHTFIELD_OFFSET UNITYSDK_OFFSET(0x1D92F860)
#define HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETTERRAINDATAEXPORTPATHFROMHEIGHTFIELDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1D933CC0)
#define HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_RESAMPLEDATA_OFFSET UNITYSDK_OFFSET(0x1D92F0E0)
#define HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETATTRIBUTETILE_OFFSET UNITYSDK_OFFSET(0x1D933D70)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_TerrainUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42321u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GenerateTerrainFromVolume = 0x1D92D7B0u;
    static constexpr ::std::uintptr_t kRva_SetTerrainMaterial = 0x1D92E610u;
    static constexpr ::std::uintptr_t kRva_GetDefaultTerrainShaderName = 0x1D92F4B0u;
    static constexpr ::std::uintptr_t kRva_GetDefaultTerrainMaterialPath = 0x1D92F530u;
    static constexpr ::std::uintptr_t kRva_GetNormalizedHeightmapFromPartWithMinMax = 0x1D92E8C0u;
    static constexpr ::std::uintptr_t kRva_GetDetailMapFromPart = 0x1D92F8C0u;
    static constexpr ::std::uintptr_t kRva_GetHeightmapFromPart = 0x1D92F5B0u;
    static constexpr ::std::uintptr_t kRva_ConvertHeightMapHoudiniToUnity = 0x1D92F3B0u;
    static constexpr ::std::uintptr_t kRva_ConvertHeightFieldToAlphaMap = 0x1D92FDC0u;
    static constexpr ::std::uintptr_t kRva_AppendConvertedHeightFieldToAlphaMap = 0x1D92FFA0u;
    static constexpr ::std::uintptr_t kRva_GetVolumePositionOffset = 0x1D9302A0u;
    static constexpr ::std::uintptr_t kRva_GetTreePrototypeInfosFromPart = 0x1D9304C0u;
    static constexpr ::std::uintptr_t kRva_PopulateScatterTrees = 0x1D9307C0u;
    static constexpr ::std::uintptr_t kRva_ApplyScatterTrees = 0x1D932340u;
    static constexpr ::std::uintptr_t kRva_PopulateDetailPrototype = 0x1D9327C0u;
    static constexpr ::std::uintptr_t kRva_PopulateDetailProperties = 0x1D932B60u;
    static constexpr ::std::uintptr_t kRva_ApplyDetailLayers = 0x1D933220u;
    static constexpr ::std::uintptr_t kRva_GetTerrainLayerIndexByName = 0x1D933780u;
    static constexpr ::std::uintptr_t kRva_GetTerrainLayerIndex = 0x1D9338B0u;
    static constexpr ::std::uintptr_t kRva_VolumeLayerHasAttributes = 0x1D933950u;
    static constexpr ::std::uintptr_t kRva_GetHeightfieldLayerType = 0x1D933B80u;
    static constexpr ::std::uintptr_t kRva_GetHeightRangeFromHeightfield = 0x1D92F860u;
    static constexpr ::std::uintptr_t kRva_GetTerrainDataExportPathFromHeightfieldAttribute = 0x1D933CC0u;
    static constexpr ::std::uintptr_t kRva_ResampleData = 0x1D92F0E0u;
    static constexpr ::std::uintptr_t kRva_GetAttributeTile = 0x1D933D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_TerrainUtility_TypeDefinitionIndex = 42321u;
#pragma pack(push, 1)
class HEU_TerrainUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GenerateTerrainFromVolume = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HAPI_VolumeInfo*, ::System::Int32, ::System::Int32, ::UnityEngine::GameObject*, ::UnityEngine::TerrainData**, ::UnityEngine::Vector3*, ::UnityEngine::Terrain**, ::System::String*, const ::MethodInfo*);
    struct Hook_GenerateTerrainFromVolume { static constexpr ::std::uintptr_t rva = 0x1D92D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateTerrainFromVolume"; using Fn = Fn_GenerateTerrainFromVolume; };
    static ::System::Boolean GenerateTerrainFromVolume(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HAPI_VolumeInfo* a2, ::System::Int32 a3, ::System::Int32 a4, ::UnityEngine::GameObject* a5, ::UnityEngine::TerrainData** a6, ::UnityEngine::Vector3* a7, ::UnityEngine::Terrain** a8, ::System::String* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GENERATETERRAINFROMVOLUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HAPI_VolumeInfo*, ::System::Int32, ::System::Int32, ::UnityEngine::GameObject*, ::UnityEngine::TerrainData**, ::UnityEngine::Vector3*, ::UnityEngine::Terrain**, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GENERATETERRAINFROMVOLUME_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_SetTerrainMaterial = ::System::Void (*)(::UnityEngine::Terrain*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetTerrainMaterial { static constexpr ::std::uintptr_t rva = 0x1D92E610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTerrainMaterial"; using Fn = Fn_SetTerrainMaterial; };
    static ::System::Void SetTerrainMaterial(::UnityEngine::Terrain* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_SETTERRAINMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Terrain*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_SETTERRAINMATERIAL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetDefaultTerrainShaderName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetDefaultTerrainShaderName { static constexpr ::std::uintptr_t rva = 0x1D92F4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultTerrainShaderName"; using Fn = Fn_GetDefaultTerrainShaderName; };
    static ::System::String* GetDefaultTerrainShaderName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETDEFAULTTERRAINSHADERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETDEFAULTTERRAINSHADERNAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDefaultTerrainMaterialPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetDefaultTerrainMaterialPath { static constexpr ::std::uintptr_t rva = 0x1D92F530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultTerrainMaterialPath"; using Fn = Fn_GetDefaultTerrainMaterialPath; };
    static ::System::String* GetDefaultTerrainMaterialPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETDEFAULTTERRAINMATERIALPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETDEFAULTTERRAINMATERIALPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetNormalizedHeightmapFromPartWithMinMax = ::Il2CppArray<::System::Single>* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetNormalizedHeightmapFromPartWithMinMax { static constexpr ::std::uintptr_t rva = 0x1D92E8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNormalizedHeightmapFromPartWithMinMax"; using Fn = Fn_GetNormalizedHeightmapFromPartWithMinMax; };
    static ::Il2CppArray<::System::Single>* GetNormalizedHeightmapFromPartWithMinMax(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Single* a6, ::System::Single* a7, ::System::Single* a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETNORMALIZEDHEIGHTMAPFROMPARTWITHMINMAX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETNORMALIZEDHEIGHTMAPFROMPARTWITHMINMAX_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_GetDetailMapFromPart = ::Il2CppArray<::System::Int32>* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetDetailMapFromPart { static constexpr ::std::uintptr_t rva = 0x1D92F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDetailMapFromPart"; using Fn = Fn_GetDetailMapFromPart; };
    static ::Il2CppArray<::System::Int32>* GetDetailMapFromPart(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETDETAILMAPFROMPART_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETDETAILMAPFROMPART_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetHeightmapFromPart = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>**, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetHeightmapFromPart { static constexpr ::std::uintptr_t rva = 0x1D92F5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHeightmapFromPart"; using Fn = Fn_GetHeightmapFromPart; };
    static ::System::Boolean GetHeightmapFromPart(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::Il2CppArray<::System::Single>** a6, ::System::Single* a7, ::System::Single* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETHEIGHTMAPFROMPART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>**, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETHEIGHTMAPFROMPART_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_ConvertHeightMapHoudiniToUnity = ::Il2CppArray<::System::Single>* (*)(::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_ConvertHeightMapHoudiniToUnity { static constexpr ::std::uintptr_t rva = 0x1D92F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertHeightMapHoudiniToUnity"; using Fn = Fn_ConvertHeightMapHoudiniToUnity; };
    static ::Il2CppArray<::System::Single>* ConvertHeightMapHoudiniToUnity(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Single>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_CONVERTHEIGHTMAPHOUDINITOUNITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_CONVERTHEIGHTMAPHOUDINITOUNITY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ConvertHeightFieldToAlphaMap = ::Il2CppArray<::System::Single>* (*)(::System::Int32, ::System::Int32, ::Il2CppList<::Il2CppArray<::System::Single>*>*, const ::MethodInfo*);
    struct Hook_ConvertHeightFieldToAlphaMap { static constexpr ::std::uintptr_t rva = 0x1D92FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertHeightFieldToAlphaMap"; using Fn = Fn_ConvertHeightFieldToAlphaMap; };
    static ::Il2CppArray<::System::Single>* ConvertHeightFieldToAlphaMap(::System::Int32 a1, ::System::Int32 a2, ::Il2CppList<::Il2CppArray<::System::Single>*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_CONVERTHEIGHTFIELDTOALPHAMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(::System::Int32, ::System::Int32, ::Il2CppList<::Il2CppArray<::System::Single>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_CONVERTHEIGHTFIELDTOALPHAMAP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AppendConvertedHeightFieldToAlphaMap = ::Il2CppArray<::System::Single>* (*)(::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, ::Il2CppList<::Il2CppArray<::System::Single>*>*, ::Il2CppArray<::System::Single>*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_AppendConvertedHeightFieldToAlphaMap { static constexpr ::std::uintptr_t rva = 0x1D92FFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendConvertedHeightFieldToAlphaMap"; using Fn = Fn_AppendConvertedHeightFieldToAlphaMap; };
    static ::Il2CppArray<::System::Single>* AppendConvertedHeightFieldToAlphaMap(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Single>* a3, ::Il2CppList<::Il2CppArray<::System::Single>*>* a4, ::Il2CppArray<::System::Single>* a5, ::Il2CppList<::System::Int32>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_APPENDCONVERTEDHEIGHTFIELDTOALPHAMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, ::Il2CppList<::Il2CppArray<::System::Single>*>*, ::Il2CppArray<::System::Single>*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_APPENDCONVERTEDHEIGHTFIELDTOALPHAMAP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetVolumePositionOffset = ::UnityEngine::Vector3 (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_GetVolumePositionOffset { static constexpr ::std::uintptr_t rva = 0x1D9302A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVolumePositionOffset"; using Fn = Fn_GetVolumePositionOffset; };
    static ::UnityEngine::Vector3 GetVolumePositionOffset(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Vector3 a4, ::System::Single a5, ::System::Single a6, ::System::Int32 a7, ::System::Int32 a8, ::System::Single a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETVOLUMEPOSITIONOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETVOLUMEPOSITIONOFFSET_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_GetTreePrototypeInfosFromPart = ::Il2CppList<::HoudiniEngineUnity::HEU_TreePrototypeInfo*>* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTreePrototypeInfosFromPart { static constexpr ::std::uintptr_t rva = 0x1D9304C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTreePrototypeInfosFromPart"; using Fn = Fn_GetTreePrototypeInfosFromPart; };
    static ::Il2CppList<::HoudiniEngineUnity::HEU_TreePrototypeInfo*>* GetTreePrototypeInfosFromPart(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETTREEPROTOTYPEINFOSFROMPART_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HoudiniEngineUnity::HEU_TreePrototypeInfo*>* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETTREEPROTOTYPEINFOSFROMPART_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PopulateScatterTrees = ::System::Void (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HEU_VolumeScatterTrees**, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PopulateScatterTrees { static constexpr ::std::uintptr_t rva = 0x1D9307C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopulateScatterTrees"; using Fn = Fn_PopulateScatterTrees; };
    static ::System::Void PopulateScatterTrees(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::HoudiniEngineUnity::HEU_VolumeScatterTrees** a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_POPULATESCATTERTREES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HEU_VolumeScatterTrees**, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_POPULATESCATTERTREES_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ApplyScatterTrees = ::System::Void (*)(::UnityEngine::TerrainData*, ::HoudiniEngineUnity::HEU_VolumeScatterTrees*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ApplyScatterTrees { static constexpr ::std::uintptr_t rva = 0x1D932340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyScatterTrees"; using Fn = Fn_ApplyScatterTrees; };
    static ::System::Void ApplyScatterTrees(::UnityEngine::TerrainData* a1, ::HoudiniEngineUnity::HEU_VolumeScatterTrees* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_APPLYSCATTERTREES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::TerrainData*, ::HoudiniEngineUnity::HEU_VolumeScatterTrees*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_APPLYSCATTERTREES_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PopulateDetailPrototype = ::System::Void (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HEU_DetailPrototype**, const ::MethodInfo*);
    struct Hook_PopulateDetailPrototype { static constexpr ::std::uintptr_t rva = 0x1D9327C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopulateDetailPrototype"; using Fn = Fn_PopulateDetailPrototype; };
    static ::System::Void PopulateDetailPrototype(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::HoudiniEngineUnity::HEU_DetailPrototype** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_POPULATEDETAILPROTOTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HEU_DetailPrototype**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_POPULATEDETAILPROTOTYPE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PopulateDetailProperties = ::System::Void (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HEU_DetailProperties**, const ::MethodInfo*);
    struct Hook_PopulateDetailProperties { static constexpr ::std::uintptr_t rva = 0x1D932B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopulateDetailProperties"; using Fn = Fn_PopulateDetailProperties; };
    static ::System::Void PopulateDetailProperties(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::HoudiniEngineUnity::HEU_DetailProperties** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_POPULATEDETAILPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HEU_DetailProperties**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_POPULATEDETAILPROPERTIES_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ApplyDetailLayers = ::System::Void (*)(::UnityEngine::Terrain*, ::UnityEngine::TerrainData*, ::HoudiniEngineUnity::HEU_DetailProperties*, ::Il2CppList<::HoudiniEngineUnity::HEU_DetailPrototype*>*, ::Il2CppList<::Il2CppArray<::System::Int32>*>*, const ::MethodInfo*);
    struct Hook_ApplyDetailLayers { static constexpr ::std::uintptr_t rva = 0x1D933220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyDetailLayers"; using Fn = Fn_ApplyDetailLayers; };
    static ::System::Void ApplyDetailLayers(::UnityEngine::Terrain* a1, ::UnityEngine::TerrainData* a2, ::HoudiniEngineUnity::HEU_DetailProperties* a3, ::Il2CppList<::HoudiniEngineUnity::HEU_DetailPrototype*>* a4, ::Il2CppList<::Il2CppArray<::System::Int32>*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_APPLYDETAILLAYERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Terrain*, ::UnityEngine::TerrainData*, ::HoudiniEngineUnity::HEU_DetailProperties*, ::Il2CppList<::HoudiniEngineUnity::HEU_DetailPrototype*>*, ::Il2CppList<::Il2CppArray<::System::Int32>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_APPLYDETAILLAYERS_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetTerrainLayerIndexByName = ::System::Int32 (*)(::System::String*, ::Il2CppArray<::UnityEngine::TerrainLayer*>*, const ::MethodInfo*);
    struct Hook_GetTerrainLayerIndexByName { static constexpr ::std::uintptr_t rva = 0x1D933780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTerrainLayerIndexByName"; using Fn = Fn_GetTerrainLayerIndexByName; };
    static ::System::Int32 GetTerrainLayerIndexByName(::System::String* a1, ::Il2CppArray<::UnityEngine::TerrainLayer*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETTERRAINLAYERINDEXBYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::Il2CppArray<::UnityEngine::TerrainLayer*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETTERRAINLAYERINDEXBYNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTerrainLayerIndex = ::System::Int32 (*)(::UnityEngine::TerrainLayer*, ::Il2CppArray<::UnityEngine::TerrainLayer*>*, const ::MethodInfo*);
    struct Hook_GetTerrainLayerIndex { static constexpr ::std::uintptr_t rva = 0x1D9338B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTerrainLayerIndex"; using Fn = Fn_GetTerrainLayerIndex; };
    static ::System::Int32 GetTerrainLayerIndex(::UnityEngine::TerrainLayer* a1, ::Il2CppArray<::UnityEngine::TerrainLayer*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETTERRAINLAYERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::TerrainLayer*, ::Il2CppArray<::UnityEngine::TerrainLayer*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETTERRAINLAYERINDEX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_VolumeLayerHasAttributes = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_VolumeLayerHasAttributes { static constexpr ::std::uintptr_t rva = 0x1D933950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VolumeLayerHasAttributes"; using Fn = Fn_VolumeLayerHasAttributes; };
    static ::System::Boolean VolumeLayerHasAttributes(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_VOLUMELAYERHASATTRIBUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_VOLUMELAYERHASATTRIBUTES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetHeightfieldLayerType = ::HoudiniEngineUnity::HFLayerType (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_GetHeightfieldLayerType { static constexpr ::std::uintptr_t rva = 0x1D933B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHeightfieldLayerType"; using Fn = Fn_GetHeightfieldLayerType; };
    static ::HoudiniEngineUnity::HFLayerType GetHeightfieldLayerType(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETHEIGHTFIELDLAYERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HFLayerType (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETHEIGHTFIELDLAYERTYPE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetHeightRangeFromHeightfield = ::System::Single (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetHeightRangeFromHeightfield { static constexpr ::std::uintptr_t rva = 0x1D92F860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHeightRangeFromHeightfield"; using Fn = Fn_GetHeightRangeFromHeightfield; };
    static ::System::Single GetHeightRangeFromHeightfield(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETHEIGHTRANGEFROMHEIGHTFIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETHEIGHTRANGEFROMHEIGHTFIELD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetTerrainDataExportPathFromHeightfieldAttribute = ::System::String* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTerrainDataExportPathFromHeightfieldAttribute { static constexpr ::std::uintptr_t rva = 0x1D933CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTerrainDataExportPathFromHeightfieldAttribute"; using Fn = Fn_GetTerrainDataExportPathFromHeightfieldAttribute; };
    static ::System::String* GetTerrainDataExportPathFromHeightfieldAttribute(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETTERRAINDATAEXPORTPATHFROMHEIGHTFIELDATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETTERRAINDATAEXPORTPATHFROMHEIGHTFIELDATTRIBUTE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ResampleData = ::Il2CppArray<::System::Single>* (*)(::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ResampleData { static constexpr ::std::uintptr_t rva = 0x1D92F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResampleData"; using Fn = Fn_ResampleData; };
    static ::Il2CppArray<::System::Single>* ResampleData(::Il2CppArray<::System::Single>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_RESAMPLEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_RESAMPLEDATA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetAttributeTile = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetAttributeTile { static constexpr ::std::uintptr_t rva = 0x1D933D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttributeTile"; using Fn = Fn_GetAttributeTile; };
    static ::System::Boolean GetAttributeTile(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETATTRIBUTETILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TERRAINUTILITY_GETATTRIBUTETILE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_TerrainUtility) == 0x10, "HEU_TerrainUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
