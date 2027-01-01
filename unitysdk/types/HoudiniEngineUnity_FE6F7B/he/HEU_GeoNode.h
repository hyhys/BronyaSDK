#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_GeoInfo.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define HOUDINIENGINEUNITY_HEU_GEONODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D89BCE0)
#define HOUDINIENGINEUNITY_HEU_GEONODE_GET_PARENTASSET_OFFSET UNITYSDK_OFFSET(0x1D89BBE0)
#define HOUDINIENGINEUNITY_HEU_GEONODE_GET_GEOID_OFFSET UNITYSDK_OFFSET(0x1D861EE0)
#define HOUDINIENGINEUNITY_HEU_GEONODE_GET_GEOINFO_OFFSET UNITYSDK_OFFSET(0x1D89BC00)
#define HOUDINIENGINEUNITY_HEU_GEONODE_GET_GEONAME_OFFSET UNITYSDK_OFFSET(0x1D89BC20)
#define HOUDINIENGINEUNITY_HEU_GEONODE_GET_GEOTYPE_OFFSET UNITYSDK_OFFSET(0x1D89BC30)
#define HOUDINIENGINEUNITY_HEU_GEONODE_GET_EDITABLE_OFFSET UNITYSDK_OFFSET(0x1D89BC40)
#define HOUDINIENGINEUNITY_HEU_GEONODE_GET_DISPLAYABLE_OFFSET UNITYSDK_OFFSET(0x1D89BC50)
#define HOUDINIENGINEUNITY_HEU_GEONODE_GET_PARTS_OFFSET UNITYSDK_OFFSET(0x1D89BC90)
#define HOUDINIENGINEUNITY_HEU_GEONODE_GET_OBJECTNODE_OFFSET UNITYSDK_OFFSET(0x1D89BCA0)
#define HOUDINIENGINEUNITY_HEU_GEONODE_GET_INPUTNODE_OFFSET UNITYSDK_OFFSET(0x1D89BCB0)
#define HOUDINIENGINEUNITY_HEU_GEONODE_GET_GEOCURVE_OFFSET UNITYSDK_OFFSET(0x1D89BCC0)
#define HOUDINIENGINEUNITY_HEU_GEONODE_GET_VOLUMECACHES_OFFSET UNITYSDK_OFFSET(0x1D89BCD0)
#define HOUDINIENGINEUNITY_HEU_GEONODE_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1D89BDE0)
#define HOUDINIENGINEUNITY_HEU_GEONODE_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1D89BDF0)
#define HOUDINIENGINEUNITY_HEU_GEONODE_GETSESSION_OFFSET UNITYSDK_OFFSET(0x1D89BEF0)
#define HOUDINIENGINEUNITY_HEU_GEONODE_RECOOK_OFFSET UNITYSDK_OFFSET(0x1D89BF70)
#define HOUDINIENGINEUNITY_HEU_GEONODE_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x1D89BF80)
#define HOUDINIENGINEUNITY_HEU_GEONODE_ISINTERMEDIATE_OFFSET UNITYSDK_OFFSET(0x1D89BFA0)
#define HOUDINIENGINEUNITY_HEU_GEONODE_ISINTERMEDIATEOREDITABLE_OFFSET UNITYSDK_OFFSET(0x1D89BFB0)
#define HOUDINIENGINEUNITY_HEU_GEONODE_ISGEOINPUTTYPE_OFFSET UNITYSDK_OFFSET(0x1D89BFD0)
#define HOUDINIENGINEUNITY_HEU_GEONODE_ISGEOCURVETYPE_OFFSET UNITYSDK_OFFSET(0x1D89BFF0)
#define HOUDINIENGINEUNITY_HEU_GEONODE_DESTROYALLDATA_OFFSET UNITYSDK_OFFSET(0x1D89C000)
#define HOUDINIENGINEUNITY_HEU_GEONODE_REMOVEANDDESTROYPART_OFFSET UNITYSDK_OFFSET(0x1D89C400)
#define HOUDINIENGINEUNITY_HEU_GEONODE_GETOUTPUTGAMEOBJECTS_OFFSET UNITYSDK_OFFSET(0x1D89C490)
#define HOUDINIENGINEUNITY_HEU_GEONODE_GETOUTPUT_OFFSET UNITYSDK_OFFSET(0x1D89C590)
#define HOUDINIENGINEUNITY_HEU_GEONODE_GETHDAPARTWITHGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1D89C690)
#define HOUDINIENGINEUNITY_HEU_GEONODE_GETPARTFROMPARTID_OFFSET UNITYSDK_OFFSET(0x1D89C840)
#define HOUDINIENGINEUNITY_HEU_GEONODE_GETCURVES_OFFSET UNITYSDK_OFFSET(0x1D89C8D0)
#define HOUDINIENGINEUNITY_HEU_GEONODE_GETPARTS_OFFSET UNITYSDK_OFFSET(0x1D89CB20)
#define HOUDINIENGINEUNITY_HEU_GEONODE_HIDEALLGEOMETRY_OFFSET UNITYSDK_OFFSET(0x1D89CB30)
#define HOUDINIENGINEUNITY_HEU_GEONODE_DISABLEALLCOLLIDERS_OFFSET UNITYSDK_OFFSET(0x1D89CBC0)
#define HOUDINIENGINEUNITY_HEU_GEONODE_GETVOLUMECACHEBYTILEINDEX_OFFSET UNITYSDK_OFFSET(0x1D89CC70)
#define HOUDINIENGINEUNITY_HEU_GEONODE_RESET_OFFSET UNITYSDK_OFFSET(0x1D89BD60)
#define HOUDINIENGINEUNITY_HEU_GEONODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1D89CD10)
#define HOUDINIENGINEUNITY_HEU_GEONODE_DOESTHISREQUIREPOTENTIALCOOK_OFFSET UNITYSDK_OFFSET(0x1D89CE90)
#define HOUDINIENGINEUNITY_HEU_GEONODE_UPDATEGEO_OFFSET UNITYSDK_OFFSET(0x1D89CF40)
#define HOUDINIENGINEUNITY_HEU_GEONODE_PROCESSUNITYSCRIPTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1D89E190)
#define HOUDINIENGINEUNITY_HEU_GEONODE_PROCESSPART_OFFSET UNITYSDK_OFFSET(0x1D89D820)
#define HOUDINIENGINEUNITY_HEU_GEONODE_SETUPGAMEOBJECTANDTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1D89E310)
#define HOUDINIENGINEUNITY_HEU_GEONODE_GETPARTSBYOUTPUTTYPE_OFFSET UNITYSDK_OFFSET(0x1D89E620)
#define HOUDINIENGINEUNITY_HEU_GEONODE_GENERATEPARTINSTANCES_OFFSET UNITYSDK_OFFSET(0x1D89E8D0)
#define HOUDINIENGINEUNITY_HEU_GEONODE_GENERATEATTRIBUTESSTORE_OFFSET UNITYSDK_OFFSET(0x1D89EC70)
#define HOUDINIENGINEUNITY_HEU_GEONODE_PROCESSGEOCURVE_OFFSET UNITYSDK_OFFSET(0x1D89D5D0)
#define HOUDINIENGINEUNITY_HEU_GEONODE_SETUPGEOCURVEGAMEOBJECTANDTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1D89ED40)
#define HOUDINIENGINEUNITY_HEU_GEONODE_CLEAROBJECTINSTANCES_OFFSET UNITYSDK_OFFSET(0x1D89EF10)
#define HOUDINIENGINEUNITY_HEU_GEONODE_SETGEOINFO_OFFSET UNITYSDK_OFFSET(0x1D89EF80)
#define HOUDINIENGINEUNITY_HEU_GEONODE_GENERATEPARTFULLNAME_OFFSET UNITYSDK_OFFSET(0x1D89E580)
#define HOUDINIENGINEUNITY_HEU_GEONODE_GENERATEGEOCURVENAME_OFFSET UNITYSDK_OFFSET(0x1D89EFB0)
#define HOUDINIENGINEUNITY_HEU_GEONODE_HASGEONODECHANGED_OFFSET UNITYSDK_OFFSET(0x1D89EFC0)
#define HOUDINIENGINEUNITY_HEU_GEONODE_APPLYHAPITRANSFORM_OFFSET UNITYSDK_OFFSET(0x1D89F130)
#define HOUDINIENGINEUNITY_HEU_GEONODE_GETDEBUGINFO_OFFSET UNITYSDK_OFFSET(0x1D89F230)
#define HOUDINIENGINEUNITY_HEU_GEONODE_ISUSINGMATERIAL_OFFSET UNITYSDK_OFFSET(0x1D89F6B0)
#define HOUDINIENGINEUNITY_HEU_GEONODE_GETCLONABLEPARTS_OFFSET UNITYSDK_OFFSET(0x1D89F7E0)
#define HOUDINIENGINEUNITY_HEU_GEONODE_HASATTRIBINSTANCER_OFFSET UNITYSDK_OFFSET(0x1D89F8E0)
#define HOUDINIENGINEUNITY_HEU_GEONODE_SETATTRIBUTEMODIFIERSONPARTOUTPUTS_OFFSET UNITYSDK_OFFSET(0x1D89F9C0)
#define HOUDINIENGINEUNITY_HEU_GEONODE_CALCULATEVISIBLITY_OFFSET UNITYSDK_OFFSET(0x1D89FBC0)
#define HOUDINIENGINEUNITY_HEU_GEONODE_CALCULATECOLLIDERSTATE_OFFSET UNITYSDK_OFFSET(0x1D89FE70)
#define HOUDINIENGINEUNITY_HEU_GEONODE_PROCESSVOLUMEPARTS_OFFSET UNITYSDK_OFFSET(0x1D89FEF0)
#define HOUDINIENGINEUNITY_HEU_GEONODE_DESTROYVOLUMECACHE_OFFSET UNITYSDK_OFFSET(0x1D89C230)
#define HOUDINIENGINEUNITY_HEU_GEONODE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1D8A0780)
#define HOUDINIENGINEUNITY_HEU_GEONODE_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1D8A07E0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_GeoNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42023u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__geoInfo = 0x18u;
    static constexpr ::std::size_t kField__geoName = 0x40u;
    static constexpr ::std::size_t kField__parts = 0x48u;
    static constexpr ::std::size_t kField__containerObjectNode = 0x50u;
    static constexpr ::std::size_t kField__inputNode = 0x58u;
    static constexpr ::std::size_t kField__geoCurve = 0x60u;
    static constexpr ::std::size_t kField__volumeCache = 0x68u;
    static constexpr ::std::size_t kField__volumeCaches = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D89BCE0u;
    static constexpr ::std::uintptr_t kRva_get_ParentAsset = 0x1D89BBE0u;
    static constexpr int kSlot_get_ParentAsset = 31;
    static constexpr ::std::uintptr_t kRva_get_GeoID = 0x1D861EE0u;
    static constexpr int kSlot_get_GeoID = 4;
    static constexpr ::std::uintptr_t kRva_get_GeoInfo = 0x1D89BC00u;
    static constexpr int kSlot_get_GeoInfo = 5;
    static constexpr ::std::uintptr_t kRva_get_GeoName = 0x1D89BC20u;
    static constexpr int kSlot_get_GeoName = 6;
    static constexpr ::std::uintptr_t kRva_get_GeoType = 0x1D89BC30u;
    static constexpr int kSlot_get_GeoType = 7;
    static constexpr ::std::uintptr_t kRva_get_Editable = 0x1D89BC40u;
    static constexpr int kSlot_get_Editable = 8;
    static constexpr ::std::uintptr_t kRva_get_Displayable = 0x1D89BC50u;
    static constexpr int kSlot_get_Displayable = 9;
    static constexpr ::std::uintptr_t kRva_get_Parts = 0x1D89BC90u;
    static constexpr int kSlot_get_Parts = 10;
    static constexpr ::std::uintptr_t kRva_get_ObjectNode = 0x1D89BCA0u;
    static constexpr int kSlot_get_ObjectNode = 11;
    static constexpr ::std::uintptr_t kRva_get_InputNode = 0x1D89BCB0u;
    static constexpr int kSlot_get_InputNode = 12;
    static constexpr ::std::uintptr_t kRva_get_GeoCurve = 0x1D89BCC0u;
    static constexpr int kSlot_get_GeoCurve = 13;
    static constexpr ::std::uintptr_t kRva_get_VolumeCaches = 0x1D89BCD0u;
    static constexpr int kSlot_get_VolumeCaches = 14;
    static constexpr ::std::uintptr_t kRva_OnBeforeSerialize = 0x1D89BDE0u;
    static constexpr int kSlot_OnBeforeSerialize = 34;
    static constexpr ::std::uintptr_t kRva_OnAfterDeserialize = 0x1D89BDF0u;
    static constexpr int kSlot_OnAfterDeserialize = 35;
    static constexpr ::std::uintptr_t kRva_GetSession = 0x1D89BEF0u;
    static constexpr int kSlot_GetSession = 32;
    static constexpr ::std::uintptr_t kRva_Recook = 0x1D89BF70u;
    static constexpr int kSlot_Recook = 33;
    static constexpr ::std::uintptr_t kRva_IsVisible = 0x1D89BF80u;
    static constexpr int kSlot_IsVisible = 15;
    static constexpr ::std::uintptr_t kRva_IsIntermediate = 0x1D89BFA0u;
    static constexpr int kSlot_IsIntermediate = 16;
    static constexpr ::std::uintptr_t kRva_IsIntermediateOrEditable = 0x1D89BFB0u;
    static constexpr int kSlot_IsIntermediateOrEditable = 17;
    static constexpr ::std::uintptr_t kRva_IsGeoInputType = 0x1D89BFD0u;
    static constexpr int kSlot_IsGeoInputType = 18;
    static constexpr ::std::uintptr_t kRva_IsGeoCurveType = 0x1D89BFF0u;
    static constexpr int kSlot_IsGeoCurveType = 19;
    static constexpr ::std::uintptr_t kRva_DestroyAllData = 0x1D89C000u;
    static constexpr int kSlot_DestroyAllData = 20;
    static constexpr ::std::uintptr_t kRva_RemoveAndDestroyPart = 0x1D89C400u;
    static constexpr int kSlot_RemoveAndDestroyPart = 21;
    static constexpr ::std::uintptr_t kRva_GetOutputGameObjects = 0x1D89C490u;
    static constexpr int kSlot_GetOutputGameObjects = 22;
    static constexpr ::std::uintptr_t kRva_GetOutput = 0x1D89C590u;
    static constexpr int kSlot_GetOutput = 23;
    static constexpr ::std::uintptr_t kRva_GetHDAPartWithGameObject = 0x1D89C690u;
    static constexpr int kSlot_GetHDAPartWithGameObject = 24;
    static constexpr ::std::uintptr_t kRva_GetPartFromPartID = 0x1D89C840u;
    static constexpr int kSlot_GetPartFromPartID = 25;
    static constexpr ::std::uintptr_t kRva_GetCurves = 0x1D89C8D0u;
    static constexpr int kSlot_GetCurves = 26;
    static constexpr ::std::uintptr_t kRva_GetParts = 0x1D89CB20u;
    static constexpr int kSlot_GetParts = 27;
    static constexpr ::std::uintptr_t kRva_HideAllGeometry = 0x1D89CB30u;
    static constexpr int kSlot_HideAllGeometry = 28;
    static constexpr ::std::uintptr_t kRva_DisableAllColliders = 0x1D89CBC0u;
    static constexpr int kSlot_DisableAllColliders = 29;
    static constexpr ::std::uintptr_t kRva_GetVolumeCacheByTileIndex = 0x1D89CC70u;
    static constexpr int kSlot_GetVolumeCacheByTileIndex = 30;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1D89BD60u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1D89CD10u;
    static constexpr ::std::uintptr_t kRva_DoesThisRequirePotentialCook = 0x1D89CE90u;
    static constexpr ::std::uintptr_t kRva_UpdateGeo = 0x1D89CF40u;
    static constexpr ::std::uintptr_t kRva_ProcessUnityScriptAttribute = 0x1D89E190u;
    static constexpr ::std::uintptr_t kRva_ProcessPart = 0x1D89D820u;
    static constexpr ::std::uintptr_t kRva_SetupGameObjectAndTransform = 0x1D89E310u;
    static constexpr ::std::uintptr_t kRva_GetPartsByOutputType = 0x1D89E620u;
    static constexpr ::std::uintptr_t kRva_GeneratePartInstances = 0x1D89E8D0u;
    static constexpr ::std::uintptr_t kRva_GenerateAttributesStore = 0x1D89EC70u;
    static constexpr ::std::uintptr_t kRva_ProcessGeoCurve = 0x1D89D5D0u;
    static constexpr ::std::uintptr_t kRva_SetupGeoCurveGameObjectAndTransform = 0x1D89ED40u;
    static constexpr ::std::uintptr_t kRva_ClearObjectInstances = 0x1D89EF10u;
    static constexpr ::std::uintptr_t kRva_SetGeoInfo = 0x1D89EF80u;
    static constexpr ::std::uintptr_t kRva_GeneratePartFullName = 0x1D89E580u;
    static constexpr ::std::uintptr_t kRva_GenerateGeoCurveName = 0x1D89EFB0u;
    static constexpr ::std::uintptr_t kRva_HasGeoNodeChanged = 0x1D89EFC0u;
    static constexpr ::std::uintptr_t kRva_ApplyHAPITransform = 0x1D89F130u;
    static constexpr ::std::uintptr_t kRva_GetDebugInfo = 0x1D89F230u;
    static constexpr ::std::uintptr_t kRva_IsUsingMaterial = 0x1D89F6B0u;
    static constexpr ::std::uintptr_t kRva_GetClonableParts = 0x1D89F7E0u;
    static constexpr ::std::uintptr_t kRva_HasAttribInstancer = 0x1D89F8E0u;
    static constexpr ::std::uintptr_t kRva_SetAttributeModifiersOnPartOutputs = 0x1D89F9C0u;
    static constexpr ::std::uintptr_t kRva_CalculateVisiblity = 0x1D89FBC0u;
    static constexpr ::std::uintptr_t kRva_CalculateColliderState = 0x1D89FE70u;
    static constexpr ::std::uintptr_t kRva_ProcessVolumeParts = 0x1D89FEF0u;
    static constexpr ::std::uintptr_t kRva_DestroyVolumeCache = 0x1D89C230u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1D8A0780u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_IsEquivalentTo = 0x1D8A07E0u;
    static constexpr int kSlot_IsEquivalentTo = 36;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_GeoNode_TypeDefinitionIndex = 42023u;
#pragma pack(push, 1)
class HEU_GeoNode : public ::UnityEngine::ScriptableObject {
public:
    ::HoudiniEngineUnity::HAPI_GeoInfo _geoInfo; // 0x18
    ::std::uint8_t _pad_0x3C[0x4];
    ::System::String* _geoName; // 0x40
    ::Il2CppList<::HoudiniEngineUnity::HEU_PartData*>* _parts; // 0x48
    ::HoudiniEngineUnity::HEU_ObjectNode* _containerObjectNode; // 0x50
    ::HoudiniEngineUnity::HEU_InputNode* _inputNode; // 0x58
    ::HoudiniEngineUnity::HEU_Curve* _geoCurve; // 0x60
    ::HoudiniEngineUnity::HEU_VolumeCache* _volumeCache; // 0x68
    ::Il2CppList<::HoudiniEngineUnity::HEU_VolumeCache*>* _volumeCaches; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D89BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParentAsset = ::HoudiniEngineUnity::HEU_HoudiniAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentAsset { static constexpr ::std::uintptr_t rva = 0x1D89BBE0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_ParentAsset"; using Fn = Fn_get_ParentAsset; };
    ::HoudiniEngineUnity::HEU_HoudiniAsset* get_ParentAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_GET_PARENTASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_HoudiniAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_GET_PARENTASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_HoudiniAsset* CallVirtual_get_ParentAsset() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_HoudiniAsset*>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_get_GeoID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GeoID { static constexpr ::std::uintptr_t rva = 0x1D861EE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_GeoID"; using Fn = Fn_get_GeoID; };
    ::System::Int32 get_GeoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_GET_GEOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_GET_GEOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_GeoID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_GeoInfo = ::HoudiniEngineUnity::HAPI_GeoInfo (*)(void*, const ::MethodInfo*);
    struct Hook_get_GeoInfo { static constexpr ::std::uintptr_t rva = 0x1D89BC00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_GeoInfo"; using Fn = Fn_get_GeoInfo; };
    ::HoudiniEngineUnity::HAPI_GeoInfo get_GeoInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_GET_GEOINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HAPI_GeoInfo (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_GET_GEOINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::HAPI_GeoInfo CallVirtual_get_GeoInfo() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HAPI_GeoInfo>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_GeoName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GeoName { static constexpr ::std::uintptr_t rva = 0x1D89BC20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_GeoName"; using Fn = Fn_get_GeoName; };
    ::System::String* get_GeoName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_GET_GEONAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_GET_GEONAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_GeoName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_GeoType = ::HoudiniEngineUnity::HAPI_GeoType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GeoType { static constexpr ::std::uintptr_t rva = 0x1D89BC30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_GeoType"; using Fn = Fn_get_GeoType; };
    ::HoudiniEngineUnity::HAPI_GeoType get_GeoType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_GET_GEOTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HAPI_GeoType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_GET_GEOTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::HAPI_GeoType CallVirtual_get_GeoType() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HAPI_GeoType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Editable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Editable { static constexpr ::std::uintptr_t rva = 0x1D89BC40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Editable"; using Fn = Fn_get_Editable; };
    ::System::Boolean get_Editable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_GET_EDITABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_GET_EDITABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_Editable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Displayable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Displayable { static constexpr ::std::uintptr_t rva = 0x1D89BC50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Displayable"; using Fn = Fn_get_Displayable; };
    ::System::Boolean get_Displayable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_GET_DISPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_GET_DISPLAYABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_Displayable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Parts = ::Il2CppList<::HoudiniEngineUnity::HEU_PartData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Parts { static constexpr ::std::uintptr_t rva = 0x1D89BC90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Parts"; using Fn = Fn_get_Parts; };
    ::Il2CppList<::HoudiniEngineUnity::HEU_PartData*>* get_Parts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_GET_PARTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HoudiniEngineUnity::HEU_PartData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_GET_PARTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::HoudiniEngineUnity::HEU_PartData*>* CallVirtual_get_Parts() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::HoudiniEngineUnity::HEU_PartData*>*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_ObjectNode = ::HoudiniEngineUnity::HEU_ObjectNode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectNode { static constexpr ::std::uintptr_t rva = 0x1D89BCA0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_ObjectNode"; using Fn = Fn_get_ObjectNode; };
    ::HoudiniEngineUnity::HEU_ObjectNode* get_ObjectNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_GET_OBJECTNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_ObjectNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_GET_OBJECTNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_ObjectNode* CallVirtual_get_ObjectNode() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_ObjectNode*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_InputNode = ::HoudiniEngineUnity::HEU_InputNode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InputNode { static constexpr ::std::uintptr_t rva = 0x1D89BCB0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_InputNode"; using Fn = Fn_get_InputNode; };
    ::HoudiniEngineUnity::HEU_InputNode* get_InputNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_GET_INPUTNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_InputNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_GET_INPUTNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_InputNode* CallVirtual_get_InputNode() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_InputNode*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_GeoCurve = ::HoudiniEngineUnity::HEU_Curve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GeoCurve { static constexpr ::std::uintptr_t rva = 0x1D89BCC0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_GeoCurve"; using Fn = Fn_get_GeoCurve; };
    ::HoudiniEngineUnity::HEU_Curve* get_GeoCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_GET_GEOCURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_Curve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_GET_GEOCURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_Curve* CallVirtual_get_GeoCurve() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_Curve*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_VolumeCaches = ::Il2CppList<::HoudiniEngineUnity::HEU_VolumeCache*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VolumeCaches { static constexpr ::std::uintptr_t rva = 0x1D89BCD0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_VolumeCaches"; using Fn = Fn_get_VolumeCaches; };
    ::Il2CppList<::HoudiniEngineUnity::HEU_VolumeCache*>* get_VolumeCaches(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_GET_VOLUMECACHES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HoudiniEngineUnity::HEU_VolumeCache*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_GET_VOLUMECACHES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::HoudiniEngineUnity::HEU_VolumeCache*>* CallVirtual_get_VolumeCaches() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::HoudiniEngineUnity::HEU_VolumeCache*>*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_OnBeforeSerialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBeforeSerialize { static constexpr ::std::uintptr_t rva = 0x1D89BDE0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "OnBeforeSerialize"; using Fn = Fn_OnBeforeSerialize; };
    ::System::Void OnBeforeSerialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_ONBEFORESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_ONBEFORESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeforeSerialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_OnAfterDeserialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAfterDeserialize { static constexpr ::std::uintptr_t rva = 0x1D89BDF0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "OnAfterDeserialize"; using Fn = Fn_OnAfterDeserialize; };
    ::System::Void OnAfterDeserialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_ONAFTERDESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_ONAFTERDESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAfterDeserialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_GetSession = ::HoudiniEngineUnity::HEU_SessionBase* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSession { static constexpr ::std::uintptr_t rva = 0x1D89BEF0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "GetSession"; using Fn = Fn_GetSession; };
    ::HoudiniEngineUnity::HEU_SessionBase* GetSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_GETSESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_SessionBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_GETSESSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_SessionBase* CallVirtual_GetSession() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_SessionBase*>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_Recook = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Recook { static constexpr ::std::uintptr_t rva = 0x1D89BF70u; static constexpr int slot = 33; static constexpr ::std::string_view name = "Recook"; using Fn = Fn_Recook; };
    ::System::Void Recook(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_RECOOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_RECOOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Recook() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsVisible { static constexpr ::std::uintptr_t rva = 0x1D89BF80u; static constexpr int slot = 15; static constexpr ::std::string_view name = "IsVisible"; using Fn = Fn_IsVisible; };
    ::System::Boolean IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsVisible() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_IsIntermediate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsIntermediate { static constexpr ::std::uintptr_t rva = 0x1D89BFA0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "IsIntermediate"; using Fn = Fn_IsIntermediate; };
    ::System::Boolean IsIntermediate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_ISINTERMEDIATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_ISINTERMEDIATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsIntermediate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_IsIntermediateOrEditable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsIntermediateOrEditable { static constexpr ::std::uintptr_t rva = 0x1D89BFB0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IsIntermediateOrEditable"; using Fn = Fn_IsIntermediateOrEditable; };
    ::System::Boolean IsIntermediateOrEditable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_ISINTERMEDIATEOREDITABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_ISINTERMEDIATEOREDITABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsIntermediateOrEditable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_IsGeoInputType = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsGeoInputType { static constexpr ::std::uintptr_t rva = 0x1D89BFD0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "IsGeoInputType"; using Fn = Fn_IsGeoInputType; };
    ::System::Boolean IsGeoInputType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_ISGEOINPUTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_ISGEOINPUTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsGeoInputType() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_IsGeoCurveType = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsGeoCurveType { static constexpr ::std::uintptr_t rva = 0x1D89BFF0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "IsGeoCurveType"; using Fn = Fn_IsGeoCurveType; };
    ::System::Boolean IsGeoCurveType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_ISGEOCURVETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_ISGEOCURVETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsGeoCurveType() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_DestroyAllData = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DestroyAllData { static constexpr ::std::uintptr_t rva = 0x1D89C000u; static constexpr int slot = 20; static constexpr ::std::string_view name = "DestroyAllData"; using Fn = Fn_DestroyAllData; };
    ::System::Void DestroyAllData(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_DESTROYALLDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_DESTROYALLDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyAllData(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_RemoveAndDestroyPart = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_PartData*, const ::MethodInfo*);
    struct Hook_RemoveAndDestroyPart { static constexpr ::std::uintptr_t rva = 0x1D89C400u; static constexpr int slot = 21; static constexpr ::std::string_view name = "RemoveAndDestroyPart"; using Fn = Fn_RemoveAndDestroyPart; };
    ::System::Void RemoveAndDestroyPart(::HoudiniEngineUnity::HEU_PartData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_REMOVEANDDESTROYPART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_PartData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_REMOVEANDDESTROYPART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveAndDestroyPart(::HoudiniEngineUnity::HEU_PartData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_GetOutputGameObjects = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*);
    struct Hook_GetOutputGameObjects { static constexpr ::std::uintptr_t rva = 0x1D89C490u; static constexpr int slot = 22; static constexpr ::std::string_view name = "GetOutputGameObjects"; using Fn = Fn_GetOutputGameObjects; };
    ::System::Void GetOutputGameObjects(::Il2CppList<::UnityEngine::GameObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_GETOUTPUTGAMEOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_GETOUTPUTGAMEOBJECTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GetOutputGameObjects(::Il2CppList<::UnityEngine::GameObject*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_GetOutput = ::System::Void (*)(void*, ::Il2CppList<::HoudiniEngineUnity::HEU_GeneratedOutput*>*, const ::MethodInfo*);
    struct Hook_GetOutput { static constexpr ::std::uintptr_t rva = 0x1D89C590u; static constexpr int slot = 23; static constexpr ::std::string_view name = "GetOutput"; using Fn = Fn_GetOutput; };
    ::System::Void GetOutput(::Il2CppList<::HoudiniEngineUnity::HEU_GeneratedOutput*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_GETOUTPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HoudiniEngineUnity::HEU_GeneratedOutput*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_GETOUTPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GetOutput(::Il2CppList<::HoudiniEngineUnity::HEU_GeneratedOutput*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_GetHDAPartWithGameObject = ::HoudiniEngineUnity::HEU_PartData* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GetHDAPartWithGameObject { static constexpr ::std::uintptr_t rva = 0x1D89C690u; static constexpr int slot = 24; static constexpr ::std::string_view name = "GetHDAPartWithGameObject"; using Fn = Fn_GetHDAPartWithGameObject; };
    ::HoudiniEngineUnity::HEU_PartData* GetHDAPartWithGameObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_GETHDAPARTWITHGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_PartData* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_GETHDAPARTWITHGAMEOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_PartData* CallVirtual_GetHDAPartWithGameObject(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_PartData*>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_GetPartFromPartID = ::HoudiniEngineUnity::HEU_PartData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPartFromPartID { static constexpr ::std::uintptr_t rva = 0x1D89C840u; static constexpr int slot = 25; static constexpr ::std::string_view name = "GetPartFromPartID"; using Fn = Fn_GetPartFromPartID; };
    ::HoudiniEngineUnity::HEU_PartData* GetPartFromPartID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_GETPARTFROMPARTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_PartData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_GETPARTFROMPARTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_PartData* CallVirtual_GetPartFromPartID(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_PartData*>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_GetCurves = ::System::Void (*)(void*, ::Il2CppList<::HoudiniEngineUnity::HEU_Curve*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCurves { static constexpr ::std::uintptr_t rva = 0x1D89C8D0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "GetCurves"; using Fn = Fn_GetCurves; };
    ::System::Void GetCurves(::Il2CppList<::HoudiniEngineUnity::HEU_Curve*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_GETCURVES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HoudiniEngineUnity::HEU_Curve*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_GETCURVES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetCurves(::Il2CppList<::HoudiniEngineUnity::HEU_Curve*>* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2);
    }
    using Fn_GetParts = ::Il2CppList<::HoudiniEngineUnity::HEU_PartData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetParts { static constexpr ::std::uintptr_t rva = 0x1D89CB20u; static constexpr int slot = 27; static constexpr ::std::string_view name = "GetParts"; using Fn = Fn_GetParts; };
    ::Il2CppList<::HoudiniEngineUnity::HEU_PartData*>* GetParts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_GETPARTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HoudiniEngineUnity::HEU_PartData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_GETPARTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::HoudiniEngineUnity::HEU_PartData*>* CallVirtual_GetParts() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::HoudiniEngineUnity::HEU_PartData*>*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_HideAllGeometry = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideAllGeometry { static constexpr ::std::uintptr_t rva = 0x1D89CB30u; static constexpr int slot = 28; static constexpr ::std::string_view name = "HideAllGeometry"; using Fn = Fn_HideAllGeometry; };
    ::System::Void HideAllGeometry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_HIDEALLGEOMETRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_HIDEALLGEOMETRY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HideAllGeometry() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_DisableAllColliders = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableAllColliders { static constexpr ::std::uintptr_t rva = 0x1D89CBC0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "DisableAllColliders"; using Fn = Fn_DisableAllColliders; };
    ::System::Void DisableAllColliders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_DISABLEALLCOLLIDERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_DISABLEALLCOLLIDERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisableAllColliders() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_GetVolumeCacheByTileIndex = ::HoudiniEngineUnity::HEU_VolumeCache* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetVolumeCacheByTileIndex { static constexpr ::std::uintptr_t rva = 0x1D89CC70u; static constexpr int slot = 30; static constexpr ::std::string_view name = "GetVolumeCacheByTileIndex"; using Fn = Fn_GetVolumeCacheByTileIndex; };
    ::HoudiniEngineUnity::HEU_VolumeCache* GetVolumeCacheByTileIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_GETVOLUMECACHEBYTILEINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_VolumeCache* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_GETVOLUMECACHEBYTILEINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_VolumeCache* CallVirtual_GetVolumeCacheByTileIndex(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_VolumeCache*>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1D89BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HAPI_GeoInfo, ::HoudiniEngineUnity::HEU_ObjectNode*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1D89CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HAPI_GeoInfo a2, ::HoudiniEngineUnity::HEU_ObjectNode* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HAPI_GeoInfo, ::HoudiniEngineUnity::HEU_ObjectNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DoesThisRequirePotentialCook = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DoesThisRequirePotentialCook { static constexpr ::std::uintptr_t rva = 0x1D89CE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoesThisRequirePotentialCook"; using Fn = Fn_DoesThisRequirePotentialCook; };
    ::System::Boolean DoesThisRequirePotentialCook(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_DOESTHISREQUIREPOTENTIALCOOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_DOESTHISREQUIREPOTENTIALCOOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateGeo = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_UpdateGeo { static constexpr ::std::uintptr_t rva = 0x1D89CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateGeo"; using Fn = Fn_UpdateGeo; };
    ::System::Void UpdateGeo(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_UPDATEGEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_UPDATEGEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ProcessUnityScriptAttribute = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_ProcessUnityScriptAttribute { static constexpr ::std::uintptr_t rva = 0x1D89E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessUnityScriptAttribute"; using Fn = Fn_ProcessUnityScriptAttribute; };
    ::System::Void ProcessUnityScriptAttribute(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_PROCESSUNITYSCRIPTATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_PROCESSUNITYSCRIPTATTRIBUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ProcessPart = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::HoudiniEngineUnity::HAPI_PartInfo*, ::HoudiniEngineUnity::HEU_PartData**, const ::MethodInfo*);
    struct Hook_ProcessPart { static constexpr ::std::uintptr_t rva = 0x1D89D820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessPart"; using Fn = Fn_ProcessPart; };
    ::System::Void ProcessPart(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_PartInfo* a3, ::HoudiniEngineUnity::HEU_PartData** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_PROCESSPART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::HoudiniEngineUnity::HAPI_PartInfo*, ::HoudiniEngineUnity::HEU_PartData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_PROCESSPART_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetupGameObjectAndTransform = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_PartData*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*);
    struct Hook_SetupGameObjectAndTransform { static constexpr ::std::uintptr_t rva = 0x1D89E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupGameObjectAndTransform"; using Fn = Fn_SetupGameObjectAndTransform; };
    ::System::Void SetupGameObjectAndTransform(::HoudiniEngineUnity::HEU_PartData* a1, ::HoudiniEngineUnity::HEU_HoudiniAsset* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_SETUPGAMEOBJECTANDTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_PartData*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_SETUPGAMEOBJECTANDTRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPartsByOutputType = ::System::Void (*)(void*, ::Il2CppList<::HoudiniEngineUnity::HEU_PartData*>*, ::Il2CppList<::HoudiniEngineUnity::HEU_PartData*>*, const ::MethodInfo*);
    struct Hook_GetPartsByOutputType { static constexpr ::std::uintptr_t rva = 0x1D89E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPartsByOutputType"; using Fn = Fn_GetPartsByOutputType; };
    ::System::Void GetPartsByOutputType(::Il2CppList<::HoudiniEngineUnity::HEU_PartData*>* a1, ::Il2CppList<::HoudiniEngineUnity::HEU_PartData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_GETPARTSBYOUTPUTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HoudiniEngineUnity::HEU_PartData*>*, ::Il2CppList<::HoudiniEngineUnity::HEU_PartData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_GETPARTSBYOUTPUTTYPE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GeneratePartInstances = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_GeneratePartInstances { static constexpr ::std::uintptr_t rva = 0x1D89E8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GeneratePartInstances"; using Fn = Fn_GeneratePartInstances; };
    ::System::Void GeneratePartInstances(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_GENERATEPARTINSTANCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_GENERATEPARTINSTANCES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GenerateAttributesStore = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_GenerateAttributesStore { static constexpr ::std::uintptr_t rva = 0x1D89EC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateAttributesStore"; using Fn = Fn_GenerateAttributesStore; };
    ::System::Void GenerateAttributesStore(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_GENERATEATTRIBUTESSTORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_GENERATEATTRIBUTESSTORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ProcessGeoCurve = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_ProcessGeoCurve { static constexpr ::std::uintptr_t rva = 0x1D89D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessGeoCurve"; using Fn = Fn_ProcessGeoCurve; };
    ::System::Void ProcessGeoCurve(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_PROCESSGEOCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_PROCESSGEOCURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupGeoCurveGameObjectAndTransform = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_Curve*, const ::MethodInfo*);
    struct Hook_SetupGeoCurveGameObjectAndTransform { static constexpr ::std::uintptr_t rva = 0x1D89ED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupGeoCurveGameObjectAndTransform"; using Fn = Fn_SetupGeoCurveGameObjectAndTransform; };
    ::System::Void SetupGeoCurveGameObjectAndTransform(::HoudiniEngineUnity::HEU_Curve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_SETUPGEOCURVEGAMEOBJECTANDTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_Curve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_SETUPGEOCURVEGAMEOBJECTANDTRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearObjectInstances = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearObjectInstances { static constexpr ::std::uintptr_t rva = 0x1D89EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearObjectInstances"; using Fn = Fn_ClearObjectInstances; };
    ::System::Void ClearObjectInstances(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_CLEAROBJECTINSTANCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_CLEAROBJECTINSTANCES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetGeoInfo = ::System::Void (*)(void*, ::HoudiniEngineUnity::HAPI_GeoInfo, const ::MethodInfo*);
    struct Hook_SetGeoInfo { static constexpr ::std::uintptr_t rva = 0x1D89EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGeoInfo"; using Fn = Fn_SetGeoInfo; };
    ::System::Void SetGeoInfo(::HoudiniEngineUnity::HAPI_GeoInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_SETGEOINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HAPI_GeoInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_SETGEOINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GeneratePartFullName = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GeneratePartFullName { static constexpr ::std::uintptr_t rva = 0x1D89E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GeneratePartFullName"; using Fn = Fn_GeneratePartFullName; };
    ::System::String* GeneratePartFullName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_GENERATEPARTFULLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_GENERATEPARTFULLNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GenerateGeoCurveName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GenerateGeoCurveName { static constexpr ::std::uintptr_t rva = 0x1D89EFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateGeoCurveName"; using Fn = Fn_GenerateGeoCurveName; };
    ::System::String* GenerateGeoCurveName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_GENERATEGEOCURVENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_GENERATEGEOCURVENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasGeoNodeChanged = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_HasGeoNodeChanged { static constexpr ::std::uintptr_t rva = 0x1D89EFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasGeoNodeChanged"; using Fn = Fn_HasGeoNodeChanged; };
    ::System::Boolean HasGeoNodeChanged(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_HASGEONODECHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_HASGEONODECHANGED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyHAPITransform = ::System::Void (*)(void*, ::HoudiniEngineUnity::HAPI_Transform*, const ::MethodInfo*);
    struct Hook_ApplyHAPITransform { static constexpr ::std::uintptr_t rva = 0x1D89F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyHAPITransform"; using Fn = Fn_ApplyHAPITransform; };
    ::System::Void ApplyHAPITransform(::HoudiniEngineUnity::HAPI_Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_APPLYHAPITRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HAPI_Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_APPLYHAPITRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDebugInfo = ::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_GetDebugInfo { static constexpr ::std::uintptr_t rva = 0x1D89F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDebugInfo"; using Fn = Fn_GetDebugInfo; };
    ::System::Void GetDebugInfo(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_GETDEBUGINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_GETDEBUGINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsUsingMaterial = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_MaterialData*, const ::MethodInfo*);
    struct Hook_IsUsingMaterial { static constexpr ::std::uintptr_t rva = 0x1D89F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUsingMaterial"; using Fn = Fn_IsUsingMaterial; };
    ::System::Boolean IsUsingMaterial(::HoudiniEngineUnity::HEU_MaterialData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_ISUSINGMATERIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_MaterialData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_ISUSINGMATERIAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetClonableParts = ::System::Void (*)(void*, ::Il2CppList<::HoudiniEngineUnity::HEU_PartData*>*, const ::MethodInfo*);
    struct Hook_GetClonableParts { static constexpr ::std::uintptr_t rva = 0x1D89F7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClonableParts"; using Fn = Fn_GetClonableParts; };
    ::System::Void GetClonableParts(::Il2CppList<::HoudiniEngineUnity::HEU_PartData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_GETCLONABLEPARTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HoudiniEngineUnity::HEU_PartData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_GETCLONABLEPARTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasAttribInstancer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAttribInstancer { static constexpr ::std::uintptr_t rva = 0x1D89F8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAttribInstancer"; using Fn = Fn_HasAttribInstancer; };
    ::System::Boolean HasAttribInstancer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_HASATTRIBINSTANCER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_HASATTRIBINSTANCER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAttributeModifiersOnPartOutputs = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_SetAttributeModifiersOnPartOutputs { static constexpr ::std::uintptr_t rva = 0x1D89F9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAttributeModifiersOnPartOutputs"; using Fn = Fn_SetAttributeModifiersOnPartOutputs; };
    ::System::Void SetAttributeModifiersOnPartOutputs(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_SETATTRIBUTEMODIFIERSONPARTOUTPUTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_SETATTRIBUTEMODIFIERSONPARTOUTPUTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalculateVisiblity = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CalculateVisiblity { static constexpr ::std::uintptr_t rva = 0x1D89FBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateVisiblity"; using Fn = Fn_CalculateVisiblity; };
    ::System::Void CalculateVisiblity(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_CALCULATEVISIBLITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_CALCULATEVISIBLITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalculateColliderState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateColliderState { static constexpr ::std::uintptr_t rva = 0x1D89FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateColliderState"; using Fn = Fn_CalculateColliderState; };
    ::System::Void CalculateColliderState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_CALCULATECOLLIDERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_CALCULATECOLLIDERSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessVolumeParts = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::Il2CppList<::HoudiniEngineUnity::HEU_PartData*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ProcessVolumeParts { static constexpr ::std::uintptr_t rva = 0x1D89FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessVolumeParts"; using Fn = Fn_ProcessVolumeParts; };
    ::System::Void ProcessVolumeParts(::HoudiniEngineUnity::HEU_SessionBase* a1, ::Il2CppList<::HoudiniEngineUnity::HEU_PartData*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_PROCESSVOLUMEPARTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::Il2CppList<::HoudiniEngineUnity::HEU_PartData*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_PROCESSVOLUMEPARTS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DestroyVolumeCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyVolumeCache { static constexpr ::std::uintptr_t rva = 0x1D89C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyVolumeCache"; using Fn = Fn_DestroyVolumeCache; };
    ::System::Void DestroyVolumeCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_DESTROYVOLUMECACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_DESTROYVOLUMECACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1D8A0780u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_IsEquivalentTo = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_GeoNode*, const ::MethodInfo*);
    struct Hook_IsEquivalentTo { static constexpr ::std::uintptr_t rva = 0x1D8A07E0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "IsEquivalentTo"; using Fn = Fn_IsEquivalentTo; };
    ::System::Boolean IsEquivalentTo(::HoudiniEngineUnity::HEU_GeoNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEONODE_ISEQUIVALENTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_GeoNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEONODE_ISEQUIVALENTTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEquivalentTo(::HoudiniEngineUnity::HEU_GeoNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_GeoNode) == 0x78, "HEU_GeoNode size mismatch");
static_assert(offsetof(HEU_GeoNode, _geoInfo) == 0x18, "HEU_GeoNode._geoInfo offset mismatch");
static_assert(offsetof(HEU_GeoNode, _geoName) == 0x40, "HEU_GeoNode._geoName offset mismatch");
static_assert(offsetof(HEU_GeoNode, _parts) == 0x48, "HEU_GeoNode._parts offset mismatch");
static_assert(offsetof(HEU_GeoNode, _containerObjectNode) == 0x50, "HEU_GeoNode._containerObjectNode offset mismatch");
static_assert(offsetof(HEU_GeoNode, _inputNode) == 0x58, "HEU_GeoNode._inputNode offset mismatch");
static_assert(offsetof(HEU_GeoNode, _geoCurve) == 0x60, "HEU_GeoNode._geoCurve offset mismatch");
static_assert(offsetof(HEU_GeoNode, _volumeCache) == 0x68, "HEU_GeoNode._volumeCache offset mismatch");
static_assert(offsetof(HEU_GeoNode, _volumeCaches) == 0x70, "HEU_GeoNode._volumeCaches offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
