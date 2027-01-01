#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D873450)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GET_GEOID_OFFSET UNITYSDK_OFFSET(0x1D86CF10)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GET_PARTID_OFFSET UNITYSDK_OFFSET(0x1D86CF20)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GET_GEONAME_OFFSET UNITYSDK_OFFSET(0x1D86CF30)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_HASCOLORATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1D86CF40)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GET_OUTPUTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1D86CF50)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GET_OUTPUTMESH_OFFSET UNITYSDK_OFFSET(0x1D86CF60)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_DESTROYALLDATA_OFFSET UNITYSDK_OFFSET(0x1D86CF70)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SYNCALLATTRIBUTESFROM_OFFSET UNITYSDK_OFFSET(0x1D86D090)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SETUPMESHANDMATERIALS_OFFSET UNITYSDK_OFFSET(0x1D86ED00)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_HASDIRTYATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1D86F370)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SYNCDIRTYATTRIBUTESTOHOUDINI_OFFSET UNITYSDK_OFFSET(0x1D86F470)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_POPULATEATTRIBUTEDATA_OFFSET UNITYSDK_OFFSET(0x1D86DDC0)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GETATTRIBUTESLIST_OFFSET UNITYSDK_OFFSET(0x1D870050)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_UPDATEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1D870480)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_UPDATEATTRIBUTELIST_OFFSET UNITYSDK_OFFSET(0x1D870BD0)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_REFRESHUPSTREAMINPUTS_OFFSET UNITYSDK_OFFSET(0x1D870CE0)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_UPLOADATTRIBUTEVIAMESHINPUT_OFFSET UNITYSDK_OFFSET(0x1D86F4D0)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SETATTRIBUTEDATASYNCD_OFFSET UNITYSDK_OFFSET(0x1D870030)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SETATTRIBUTEDATADIRTY_OFFSET UNITYSDK_OFFSET(0x1D870E10)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_CREATEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1D86DD10)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GETATTRIBUTEDATA_OFFSET UNITYSDK_OFFSET(0x1D86DBB0)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GETATTRIBUTEDATA_OFFSET_2 UNITYSDK_OFFSET(0x1D870E30)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GETATTRIBUTENAMES_OFFSET UNITYSDK_OFFSET(0x1D870E80)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_ENABLEPAINTCOLLIDER_OFFSET UNITYSDK_OFFSET(0x1D871030)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_DISABLEPAINTCOLLIDER_OFFSET UNITYSDK_OFFSET(0x1D8711E0)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SHOWPAINTMESH_OFFSET UNITYSDK_OFFSET(0x1D8712A0)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_HIDEPAINTMESH_OFFSET UNITYSDK_OFFSET(0x1D871390)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_HASMESHFORPAINTING_OFFSET UNITYSDK_OFFSET(0x1D871450)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GETPAINTMESHCOLLIDER_OFFSET UNITYSDK_OFFSET(0x1D871470)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_PAINTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1D8714B0)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SETATTRIBUTEEDITVALUEINT_OFFSET UNITYSDK_OFFSET(0x1D871560)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SETATTRIBUTEEDITVALUEFLOAT_OFFSET UNITYSDK_OFFSET(0x1D871660)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SETATTRIBUTEEDITVALUESTRING_OFFSET UNITYSDK_OFFSET(0x1D871760)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_REPLACEATTRIBUTEVALUEINT_OFFSET UNITYSDK_OFFSET(0x1D8717E0)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_ADDATTRIBUTEVALUEINT_OFFSET UNITYSDK_OFFSET(0x1D871A40)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SUBTRACTATTRIBUTEVALUEINT_OFFSET UNITYSDK_OFFSET(0x1D871C80)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_MULTIPLYATTRIBUTEVALUEINT_OFFSET UNITYSDK_OFFSET(0x1D871EC0)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_REPLACEATTRIBUTEVALUEFLOAT_OFFSET UNITYSDK_OFFSET(0x1D872110)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_ADDATTRIBUTEVALUEFLOAT_OFFSET UNITYSDK_OFFSET(0x1D8722B0)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SUBTRACTATTRIBUTEVALUEFLOAT_OFFSET UNITYSDK_OFFSET(0x1D872430)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_MULTIPLYATTRIBUTEVALUEFLOAT_OFFSET UNITYSDK_OFFSET(0x1D8725C0)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SETATTRIBUTEVALUESTRING_OFFSET UNITYSDK_OFFSET(0x1D872760)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_FILLATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1D872800)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_AREATTRIBUTESDIRTY_OFFSET UNITYSDK_OFFSET(0x1D872B00)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GETPOSITIONATTRIBUTEVALUES_OFFSET UNITYSDK_OFFSET(0x1D872BE0)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GETVERTEXINDICES_OFFSET UNITYSDK_OFFSET(0x1D872BF0)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GETATTRIBUTESETVALUEFUNCTION_OFFSET UNITYSDK_OFFSET(0x1D8728B0)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_COPYATTRIBUTEVALUESTO_OFFSET UNITYSDK_OFFSET(0x1D872C00)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_ISVALIDSTORE_OFFSET UNITYSDK_OFFSET(0x1D872D60)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1D872E20)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_AttributesStore_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42058u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__geoID = 0x18u;
    static constexpr ::std::size_t kField__partID = 0x1Cu;
    static constexpr ::std::size_t kField__geoName = 0x20u;
    static constexpr ::std::size_t kField__attributeDatas = 0x28u;
    static constexpr ::std::size_t kField__hasColorAttribute = 0x30u;
    static constexpr ::std::size_t kField__localMaterial = 0x38u;
    static constexpr ::std::size_t kField__outputTransform = 0x40u;
    static constexpr ::std::size_t kField__positionAttributeValues = 0x48u;
    static constexpr ::std::size_t kField__vertexIndices = 0x50u;
    static constexpr ::std::size_t kField__outputGameObject = 0x58u;
    static constexpr ::std::size_t kField__outputMesh = 0x60u;
    static constexpr ::std::size_t kField__outputMaterials = 0x68u;
    static constexpr ::std::size_t kField__outputCollider = 0x70u;
    static constexpr ::std::size_t kField__outputColliderMesh = 0x78u;
    static constexpr ::std::size_t kField__outputMeshCollider = 0x80u;
    static constexpr ::std::size_t kField__localMeshCollider = 0x88u;
    static constexpr ::std::size_t kField__outputMeshRendererInitiallyEnabled = 0x90u;
    static constexpr ::std::size_t kField__outputMeshColliderInitiallyEnabled = 0x91u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D873450u;
    static constexpr ::std::uintptr_t kRva_get_GeoID = 0x1D86CF10u;
    static constexpr ::std::uintptr_t kRva_get_PartID = 0x1D86CF20u;
    static constexpr ::std::uintptr_t kRva_get_GeoName = 0x1D86CF30u;
    static constexpr ::std::uintptr_t kRva_HasColorAttribute = 0x1D86CF40u;
    static constexpr ::std::uintptr_t kRva_get_OutputTransform = 0x1D86CF50u;
    static constexpr ::std::uintptr_t kRva_get_OutputMesh = 0x1D86CF60u;
    static constexpr ::std::uintptr_t kRva_DestroyAllData = 0x1D86CF70u;
    static constexpr ::std::uintptr_t kRva_SyncAllAttributesFrom = 0x1D86D090u;
    static constexpr ::std::uintptr_t kRva_SetupMeshAndMaterials = 0x1D86ED00u;
    static constexpr ::std::uintptr_t kRva_HasDirtyAttributes = 0x1D86F370u;
    static constexpr ::std::uintptr_t kRva_SyncDirtyAttributesToHoudini = 0x1D86F470u;
    static constexpr ::std::uintptr_t kRva_PopulateAttributeData = 0x1D86DDC0u;
    static constexpr ::std::uintptr_t kRva_GetAttributesList = 0x1D870050u;
    static constexpr ::std::uintptr_t kRva_UpdateAttribute = 0x1D870480u;
    static constexpr ::std::uintptr_t kRva_UpdateAttributeList = 0x1D870BD0u;
    static constexpr ::std::uintptr_t kRva_RefreshUpstreamInputs = 0x1D870CE0u;
    static constexpr ::std::uintptr_t kRva_UploadAttributeViaMeshInput = 0x1D86F4D0u;
    static constexpr ::std::uintptr_t kRva_SetAttributeDataSyncd = 0x1D870030u;
    static constexpr ::std::uintptr_t kRva_SetAttributeDataDirty = 0x1D870E10u;
    static constexpr ::std::uintptr_t kRva_CreateAttribute = 0x1D86DD10u;
    static constexpr ::std::uintptr_t kRva_GetAttributeData = 0x1D86DBB0u;
    static constexpr ::std::uintptr_t kRva_GetAttributeData_2 = 0x1D870E30u;
    static constexpr ::std::uintptr_t kRva_GetAttributeNames = 0x1D870E80u;
    static constexpr ::std::uintptr_t kRva_EnablePaintCollider = 0x1D871030u;
    static constexpr ::std::uintptr_t kRva_DisablePaintCollider = 0x1D8711E0u;
    static constexpr ::std::uintptr_t kRva_ShowPaintMesh = 0x1D8712A0u;
    static constexpr ::std::uintptr_t kRva_HidePaintMesh = 0x1D871390u;
    static constexpr ::std::uintptr_t kRva_HasMeshForPainting = 0x1D871450u;
    static constexpr ::std::uintptr_t kRva_GetPaintMeshCollider = 0x1D871470u;
    static constexpr ::std::uintptr_t kRva_PaintAttribute = 0x1D8714B0u;
    static constexpr ::std::uintptr_t kRva_SetAttributeEditValueInt = 0x1D871560u;
    static constexpr ::std::uintptr_t kRva_SetAttributeEditValueFloat = 0x1D871660u;
    static constexpr ::std::uintptr_t kRva_SetAttributeEditValueString = 0x1D871760u;
    static constexpr ::std::uintptr_t kRva_ReplaceAttributeValueInt = 0x1D8717E0u;
    static constexpr ::std::uintptr_t kRva_AddAttributeValueInt = 0x1D871A40u;
    static constexpr ::std::uintptr_t kRva_SubtractAttributeValueInt = 0x1D871C80u;
    static constexpr ::std::uintptr_t kRva_MultiplyAttributeValueInt = 0x1D871EC0u;
    static constexpr ::std::uintptr_t kRva_ReplaceAttributeValueFloat = 0x1D872110u;
    static constexpr ::std::uintptr_t kRva_AddAttributeValueFloat = 0x1D8722B0u;
    static constexpr ::std::uintptr_t kRva_SubtractAttributeValueFloat = 0x1D872430u;
    static constexpr ::std::uintptr_t kRva_MultiplyAttributeValueFloat = 0x1D8725C0u;
    static constexpr ::std::uintptr_t kRva_SetAttributeValueString = 0x1D872760u;
    static constexpr ::std::uintptr_t kRva_FillAttribute = 0x1D872800u;
    static constexpr ::std::uintptr_t kRva_AreAttributesDirty = 0x1D872B00u;
    static constexpr ::std::uintptr_t kRva_GetPositionAttributeValues = 0x1D872BE0u;
    static constexpr ::std::uintptr_t kRva_GetVertexIndices = 0x1D872BF0u;
    static constexpr ::std::uintptr_t kRva_GetAttributeSetValueFunction = 0x1D8728B0u;
    static constexpr ::std::uintptr_t kRva_CopyAttributeValuesTo = 0x1D872C00u;
    static constexpr ::std::uintptr_t kRva_IsValidStore = 0x1D872D60u;
    static constexpr ::std::uintptr_t kRva_IsEquivalentTo = 0x1D872E20u;
    static constexpr int kSlot_IsEquivalentTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_AttributesStore_TypeDefinitionIndex = 42058u;
#pragma pack(push, 1)
class HEU_AttributesStore : public ::UnityEngine::ScriptableObject {
public:
    using SetAttributeValueFunc = ::HoudiniEngineUnity::HEU_AttributesStore__SetAttributeValueFunc;
    using u_u_O = ::HoudiniEngineUnity::HEU_AttributesStore__u_u_O;
    ::System::Int32 _geoID; // 0x18
    ::System::Int32 _partID; // 0x1C
    ::System::String* _geoName; // 0x20
    ::Il2CppList<::HoudiniEngineUnity::HEU_AttributeData*>* _attributeDatas; // 0x28
    ::System::Boolean _hasColorAttribute; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::UnityEngine::Material* _localMaterial; // 0x38
    ::UnityEngine::Transform* _outputTransform; // 0x40
    ::Il2CppArray<::UnityEngine::Vector3>* _positionAttributeValues; // 0x48
    ::Il2CppArray<::System::Int32>* _vertexIndices; // 0x50
    ::UnityEngine::GameObject* _outputGameObject; // 0x58
    ::UnityEngine::Mesh* _outputMesh; // 0x60
    ::Il2CppArray<::UnityEngine::Material*>* _outputMaterials; // 0x68
    ::UnityEngine::MeshCollider* _outputCollider; // 0x70
    ::UnityEngine::Mesh* _outputColliderMesh; // 0x78
    ::UnityEngine::MeshCollider* _outputMeshCollider; // 0x80
    ::UnityEngine::MeshCollider* _localMeshCollider; // 0x88
    ::System::Boolean _outputMeshRendererInitiallyEnabled; // 0x90
    ::System::Boolean _outputMeshColliderInitiallyEnabled; // 0x91
    ::std::uint8_t _tail_pad_0x92[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D873450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GeoID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GeoID { static constexpr ::std::uintptr_t rva = 0x1D86CF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GeoID"; using Fn = Fn_get_GeoID; };
    ::System::Int32 get_GeoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GET_GEOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GET_GEOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PartID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PartID { static constexpr ::std::uintptr_t rva = 0x1D86CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PartID"; using Fn = Fn_get_PartID; };
    ::System::Int32 get_PartID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GET_PARTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GET_PARTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GeoName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GeoName { static constexpr ::std::uintptr_t rva = 0x1D86CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GeoName"; using Fn = Fn_get_GeoName; };
    ::System::String* get_GeoName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GET_GEONAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GET_GEONAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasColorAttribute = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasColorAttribute { static constexpr ::std::uintptr_t rva = 0x1D86CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasColorAttribute"; using Fn = Fn_HasColorAttribute; };
    ::System::Boolean HasColorAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_HASCOLORATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_HASCOLORATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OutputTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OutputTransform { static constexpr ::std::uintptr_t rva = 0x1D86CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OutputTransform"; using Fn = Fn_get_OutputTransform; };
    ::UnityEngine::Transform* get_OutputTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GET_OUTPUTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GET_OUTPUTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OutputMesh = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OutputMesh { static constexpr ::std::uintptr_t rva = 0x1D86CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OutputMesh"; using Fn = Fn_get_OutputMesh; };
    ::UnityEngine::Mesh* get_OutputMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GET_OUTPUTMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GET_OUTPUTMESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DestroyAllData = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*);
    struct Hook_DestroyAllData { static constexpr ::std::uintptr_t rva = 0x1D86CF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyAllData"; using Fn = Fn_DestroyAllData; };
    ::System::Void DestroyAllData(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_DESTROYALLDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_DESTROYALLDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncAllAttributesFrom = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::Int32, ::HoudiniEngineUnity::HAPI_PartInfo*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SyncAllAttributesFrom { static constexpr ::std::uintptr_t rva = 0x1D86D090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAllAttributesFrom"; using Fn = Fn_SyncAllAttributesFrom; };
    ::System::Void SyncAllAttributesFrom(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HEU_HoudiniAsset* a2, ::System::Int32 a3, ::HoudiniEngineUnity::HAPI_PartInfo* a4, ::UnityEngine::GameObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SYNCALLATTRIBUTESFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::Int32, ::HoudiniEngineUnity::HAPI_PartInfo*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SYNCALLATTRIBUTESFROM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetupMeshAndMaterials = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::HoudiniEngineUnity::HAPI_PartType, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SetupMeshAndMaterials { static constexpr ::std::uintptr_t rva = 0x1D86ED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupMeshAndMaterials"; using Fn = Fn_SetupMeshAndMaterials; };
    ::System::Void SetupMeshAndMaterials(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, ::HoudiniEngineUnity::HAPI_PartType a2, ::UnityEngine::GameObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SETUPMESHANDMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::HoudiniEngineUnity::HAPI_PartType, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SETUPMESHANDMATERIALS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HasDirtyAttributes = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasDirtyAttributes { static constexpr ::std::uintptr_t rva = 0x1D86F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasDirtyAttributes"; using Fn = Fn_HasDirtyAttributes; };
    ::System::Boolean HasDirtyAttributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_HASDIRTYATTRIBUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_HASDIRTYATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncDirtyAttributesToHoudini = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_SyncDirtyAttributesToHoudini { static constexpr ::std::uintptr_t rva = 0x1D86F470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncDirtyAttributesToHoudini"; using Fn = Fn_SyncDirtyAttributesToHoudini; };
    ::System::Void SyncDirtyAttributesToHoudini(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SYNCDIRTYATTRIBUTESTOHOUDINI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SYNCDIRTYATTRIBUTESTOHOUDINI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PopulateAttributeData = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HEU_AttributeData*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, const ::MethodInfo*);
    struct Hook_PopulateAttributeData { static constexpr ::std::uintptr_t rva = 0x1D86DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopulateAttributeData"; using Fn = Fn_PopulateAttributeData; };
    ::System::Void PopulateAttributeData(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::HoudiniEngineUnity::HEU_AttributeData* a4, ::HoudiniEngineUnity::HAPI_AttributeInfo* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_POPULATEATTRIBUTEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HEU_AttributeData*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_POPULATEATTRIBUTEDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetAttributesList = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::Il2CppList<::HoudiniEngineUnity::HEU_AttributeData*>*, ::HoudiniEngineUnity::HAPI_AttributeOwner, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAttributesList { static constexpr ::std::uintptr_t rva = 0x1D870050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttributesList"; using Fn = Fn_GetAttributesList; };
    ::System::Void GetAttributesList(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppList<::HoudiniEngineUnity::HEU_AttributeData*>* a4, ::HoudiniEngineUnity::HAPI_AttributeOwner a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GETATTRIBUTESLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::Il2CppList<::HoudiniEngineUnity::HEU_AttributeData*>*, ::HoudiniEngineUnity::HAPI_AttributeOwner, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GETATTRIBUTESLIST_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_UpdateAttribute = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HEU_AttributeData*, const ::MethodInfo*);
    struct Hook_UpdateAttribute { static constexpr ::std::uintptr_t rva = 0x1D870480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAttribute"; using Fn = Fn_UpdateAttribute; };
    ::System::Void UpdateAttribute(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::HoudiniEngineUnity::HEU_AttributeData* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_UPDATEATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HEU_AttributeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_UPDATEATTRIBUTE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UpdateAttributeList = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::Il2CppList<::HoudiniEngineUnity::HEU_AttributeData*>*, const ::MethodInfo*);
    struct Hook_UpdateAttributeList { static constexpr ::std::uintptr_t rva = 0x1D870BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAttributeList"; using Fn = Fn_UpdateAttributeList; };
    ::System::Void UpdateAttributeList(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppList<::HoudiniEngineUnity::HEU_AttributeData*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_UPDATEATTRIBUTELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::Il2CppList<::HoudiniEngineUnity::HEU_AttributeData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_UPDATEATTRIBUTELIST_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RefreshUpstreamInputs = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_RefreshUpstreamInputs { static constexpr ::std::uintptr_t rva = 0x1D870CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshUpstreamInputs"; using Fn = Fn_RefreshUpstreamInputs; };
    ::System::Void RefreshUpstreamInputs(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_REFRESHUPSTREAMINPUTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_REFRESHUPSTREAMINPUTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UploadAttributeViaMeshInput = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_UploadAttributeViaMeshInput { static constexpr ::std::uintptr_t rva = 0x1D86F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UploadAttributeViaMeshInput"; using Fn = Fn_UploadAttributeViaMeshInput; };
    ::System::Boolean UploadAttributeViaMeshInput(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_UPLOADATTRIBUTEVIAMESHINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_UPLOADATTRIBUTEVIAMESHINPUT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetAttributeDataSyncd = ::System::Void (*)(::HoudiniEngineUnity::HEU_AttributeData*, const ::MethodInfo*);
    struct Hook_SetAttributeDataSyncd { static constexpr ::std::uintptr_t rva = 0x1D870030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAttributeDataSyncd"; using Fn = Fn_SetAttributeDataSyncd; };
    static ::System::Void SetAttributeDataSyncd(::HoudiniEngineUnity::HEU_AttributeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SETATTRIBUTEDATASYNCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_AttributeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SETATTRIBUTEDATASYNCD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetAttributeDataDirty = ::System::Void (*)(::HoudiniEngineUnity::HEU_AttributeData*, const ::MethodInfo*);
    struct Hook_SetAttributeDataDirty { static constexpr ::std::uintptr_t rva = 0x1D870E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAttributeDataDirty"; using Fn = Fn_SetAttributeDataDirty; };
    static ::System::Void SetAttributeDataDirty(::HoudiniEngineUnity::HEU_AttributeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SETATTRIBUTEDATADIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_AttributeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SETATTRIBUTEDATADIRTY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateAttribute = ::HoudiniEngineUnity::HEU_AttributeData* (*)(void*, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, const ::MethodInfo*);
    struct Hook_CreateAttribute { static constexpr ::std::uintptr_t rva = 0x1D86DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAttribute"; using Fn = Fn_CreateAttribute; };
    ::HoudiniEngineUnity::HEU_AttributeData* CreateAttribute(::System::String* a1, ::HoudiniEngineUnity::HAPI_AttributeInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_CREATEATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_AttributeData* (*)(void*, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_CREATEATTRIBUTE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAttributeData = ::HoudiniEngineUnity::HEU_AttributeData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAttributeData { static constexpr ::std::uintptr_t rva = 0x1D86DBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttributeData"; using Fn = Fn_GetAttributeData; };
    ::HoudiniEngineUnity::HEU_AttributeData* GetAttributeData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GETATTRIBUTEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_AttributeData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GETATTRIBUTEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAttributeData_2 = ::HoudiniEngineUnity::HEU_AttributeData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAttributeData_2 { static constexpr ::std::uintptr_t rva = 0x1D870E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttributeData"; using Fn = Fn_GetAttributeData_2; };
    ::HoudiniEngineUnity::HEU_AttributeData* GetAttributeData_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GETATTRIBUTEDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_AttributeData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GETATTRIBUTEDATA_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAttributeNames = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAttributeNames { static constexpr ::std::uintptr_t rva = 0x1D870E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttributeNames"; using Fn = Fn_GetAttributeNames; };
    ::Il2CppList<::System::String*>* GetAttributeNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GETATTRIBUTENAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GETATTRIBUTENAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnablePaintCollider = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnablePaintCollider { static constexpr ::std::uintptr_t rva = 0x1D871030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnablePaintCollider"; using Fn = Fn_EnablePaintCollider; };
    ::System::Void EnablePaintCollider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_ENABLEPAINTCOLLIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_ENABLEPAINTCOLLIDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisablePaintCollider = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisablePaintCollider { static constexpr ::std::uintptr_t rva = 0x1D8711E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisablePaintCollider"; using Fn = Fn_DisablePaintCollider; };
    ::System::Void DisablePaintCollider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_DISABLEPAINTCOLLIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_DISABLEPAINTCOLLIDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowPaintMesh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowPaintMesh { static constexpr ::std::uintptr_t rva = 0x1D8712A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPaintMesh"; using Fn = Fn_ShowPaintMesh; };
    ::System::Void ShowPaintMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SHOWPAINTMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SHOWPAINTMESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HidePaintMesh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HidePaintMesh { static constexpr ::std::uintptr_t rva = 0x1D871390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HidePaintMesh"; using Fn = Fn_HidePaintMesh; };
    ::System::Void HidePaintMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_HIDEPAINTMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_HIDEPAINTMESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasMeshForPainting = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasMeshForPainting { static constexpr ::std::uintptr_t rva = 0x1D871450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasMeshForPainting"; using Fn = Fn_HasMeshForPainting; };
    ::System::Boolean HasMeshForPainting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_HASMESHFORPAINTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_HASMESHFORPAINTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPaintMeshCollider = ::UnityEngine::MeshCollider* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPaintMeshCollider { static constexpr ::std::uintptr_t rva = 0x1D871470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPaintMeshCollider"; using Fn = Fn_GetPaintMeshCollider; };
    ::UnityEngine::MeshCollider* GetPaintMeshCollider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GETPAINTMESHCOLLIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::MeshCollider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GETPAINTMESHCOLLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PaintAttribute = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_AttributeData*, ::HoudiniEngineUnity::HEU_ToolsInfo*, ::System::Int32, ::System::Single, ::HoudiniEngineUnity::HEU_AttributesStore__SetAttributeValueFunc*, const ::MethodInfo*);
    struct Hook_PaintAttribute { static constexpr ::std::uintptr_t rva = 0x1D8714B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PaintAttribute"; using Fn = Fn_PaintAttribute; };
    ::System::Void PaintAttribute(::HoudiniEngineUnity::HEU_AttributeData* a1, ::HoudiniEngineUnity::HEU_ToolsInfo* a2, ::System::Int32 a3, ::System::Single a4, ::HoudiniEngineUnity::HEU_AttributesStore__SetAttributeValueFunc* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_PAINTATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_AttributeData*, ::HoudiniEngineUnity::HEU_ToolsInfo*, ::System::Int32, ::System::Single, ::HoudiniEngineUnity::HEU_AttributesStore__SetAttributeValueFunc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_PAINTATTRIBUTE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetAttributeEditValueInt = ::System::Void (*)(::HoudiniEngineUnity::HEU_AttributeData*, ::System::Int32, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_SetAttributeEditValueInt { static constexpr ::std::uintptr_t rva = 0x1D871560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAttributeEditValueInt"; using Fn = Fn_SetAttributeEditValueInt; };
    static ::System::Void SetAttributeEditValueInt(::HoudiniEngineUnity::HEU_AttributeData* a1, ::System::Int32 a2, ::Il2CppArray<::System::Int32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SETATTRIBUTEEDITVALUEINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_AttributeData*, ::System::Int32, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SETATTRIBUTEEDITVALUEINT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetAttributeEditValueFloat = ::System::Void (*)(::HoudiniEngineUnity::HEU_AttributeData*, ::System::Int32, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_SetAttributeEditValueFloat { static constexpr ::std::uintptr_t rva = 0x1D871660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAttributeEditValueFloat"; using Fn = Fn_SetAttributeEditValueFloat; };
    static ::System::Void SetAttributeEditValueFloat(::HoudiniEngineUnity::HEU_AttributeData* a1, ::System::Int32 a2, ::Il2CppArray<::System::Single>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SETATTRIBUTEEDITVALUEFLOAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_AttributeData*, ::System::Int32, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SETATTRIBUTEEDITVALUEFLOAT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetAttributeEditValueString = ::System::Void (*)(::HoudiniEngineUnity::HEU_AttributeData*, ::System::Int32, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_SetAttributeEditValueString { static constexpr ::std::uintptr_t rva = 0x1D871760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAttributeEditValueString"; using Fn = Fn_SetAttributeEditValueString; };
    static ::System::Void SetAttributeEditValueString(::HoudiniEngineUnity::HEU_AttributeData* a1, ::System::Int32 a2, ::Il2CppArray<::System::String*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SETATTRIBUTEEDITVALUESTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_AttributeData*, ::System::Int32, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SETATTRIBUTEEDITVALUESTRING_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ReplaceAttributeValueInt = ::System::Void (*)(::HoudiniEngineUnity::HEU_AttributeData*, ::System::Int32, ::HoudiniEngineUnity::HEU_ToolsInfo*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_ReplaceAttributeValueInt { static constexpr ::std::uintptr_t rva = 0x1D8717E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceAttributeValueInt"; using Fn = Fn_ReplaceAttributeValueInt; };
    static ::System::Void ReplaceAttributeValueInt(::HoudiniEngineUnity::HEU_AttributeData* a1, ::System::Int32 a2, ::HoudiniEngineUnity::HEU_ToolsInfo* a3, ::System::Int32 a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_REPLACEATTRIBUTEVALUEINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_AttributeData*, ::System::Int32, ::HoudiniEngineUnity::HEU_ToolsInfo*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_REPLACEATTRIBUTEVALUEINT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_AddAttributeValueInt = ::System::Void (*)(::HoudiniEngineUnity::HEU_AttributeData*, ::System::Int32, ::HoudiniEngineUnity::HEU_ToolsInfo*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_AddAttributeValueInt { static constexpr ::std::uintptr_t rva = 0x1D871A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAttributeValueInt"; using Fn = Fn_AddAttributeValueInt; };
    static ::System::Void AddAttributeValueInt(::HoudiniEngineUnity::HEU_AttributeData* a1, ::System::Int32 a2, ::HoudiniEngineUnity::HEU_ToolsInfo* a3, ::System::Int32 a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_ADDATTRIBUTEVALUEINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_AttributeData*, ::System::Int32, ::HoudiniEngineUnity::HEU_ToolsInfo*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_ADDATTRIBUTEVALUEINT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SubtractAttributeValueInt = ::System::Void (*)(::HoudiniEngineUnity::HEU_AttributeData*, ::System::Int32, ::HoudiniEngineUnity::HEU_ToolsInfo*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SubtractAttributeValueInt { static constexpr ::std::uintptr_t rva = 0x1D871C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubtractAttributeValueInt"; using Fn = Fn_SubtractAttributeValueInt; };
    static ::System::Void SubtractAttributeValueInt(::HoudiniEngineUnity::HEU_AttributeData* a1, ::System::Int32 a2, ::HoudiniEngineUnity::HEU_ToolsInfo* a3, ::System::Int32 a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SUBTRACTATTRIBUTEVALUEINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_AttributeData*, ::System::Int32, ::HoudiniEngineUnity::HEU_ToolsInfo*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SUBTRACTATTRIBUTEVALUEINT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_MultiplyAttributeValueInt = ::System::Void (*)(::HoudiniEngineUnity::HEU_AttributeData*, ::System::Int32, ::HoudiniEngineUnity::HEU_ToolsInfo*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_MultiplyAttributeValueInt { static constexpr ::std::uintptr_t rva = 0x1D871EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MultiplyAttributeValueInt"; using Fn = Fn_MultiplyAttributeValueInt; };
    static ::System::Void MultiplyAttributeValueInt(::HoudiniEngineUnity::HEU_AttributeData* a1, ::System::Int32 a2, ::HoudiniEngineUnity::HEU_ToolsInfo* a3, ::System::Int32 a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_MULTIPLYATTRIBUTEVALUEINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_AttributeData*, ::System::Int32, ::HoudiniEngineUnity::HEU_ToolsInfo*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_MULTIPLYATTRIBUTEVALUEINT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ReplaceAttributeValueFloat = ::System::Void (*)(::HoudiniEngineUnity::HEU_AttributeData*, ::System::Int32, ::HoudiniEngineUnity::HEU_ToolsInfo*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_ReplaceAttributeValueFloat { static constexpr ::std::uintptr_t rva = 0x1D872110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceAttributeValueFloat"; using Fn = Fn_ReplaceAttributeValueFloat; };
    static ::System::Void ReplaceAttributeValueFloat(::HoudiniEngineUnity::HEU_AttributeData* a1, ::System::Int32 a2, ::HoudiniEngineUnity::HEU_ToolsInfo* a3, ::System::Int32 a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_REPLACEATTRIBUTEVALUEFLOAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_AttributeData*, ::System::Int32, ::HoudiniEngineUnity::HEU_ToolsInfo*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_REPLACEATTRIBUTEVALUEFLOAT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_AddAttributeValueFloat = ::System::Void (*)(::HoudiniEngineUnity::HEU_AttributeData*, ::System::Int32, ::HoudiniEngineUnity::HEU_ToolsInfo*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_AddAttributeValueFloat { static constexpr ::std::uintptr_t rva = 0x1D8722B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAttributeValueFloat"; using Fn = Fn_AddAttributeValueFloat; };
    static ::System::Void AddAttributeValueFloat(::HoudiniEngineUnity::HEU_AttributeData* a1, ::System::Int32 a2, ::HoudiniEngineUnity::HEU_ToolsInfo* a3, ::System::Int32 a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_ADDATTRIBUTEVALUEFLOAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_AttributeData*, ::System::Int32, ::HoudiniEngineUnity::HEU_ToolsInfo*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_ADDATTRIBUTEVALUEFLOAT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SubtractAttributeValueFloat = ::System::Void (*)(::HoudiniEngineUnity::HEU_AttributeData*, ::System::Int32, ::HoudiniEngineUnity::HEU_ToolsInfo*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SubtractAttributeValueFloat { static constexpr ::std::uintptr_t rva = 0x1D872430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubtractAttributeValueFloat"; using Fn = Fn_SubtractAttributeValueFloat; };
    static ::System::Void SubtractAttributeValueFloat(::HoudiniEngineUnity::HEU_AttributeData* a1, ::System::Int32 a2, ::HoudiniEngineUnity::HEU_ToolsInfo* a3, ::System::Int32 a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SUBTRACTATTRIBUTEVALUEFLOAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_AttributeData*, ::System::Int32, ::HoudiniEngineUnity::HEU_ToolsInfo*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SUBTRACTATTRIBUTEVALUEFLOAT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_MultiplyAttributeValueFloat = ::System::Void (*)(::HoudiniEngineUnity::HEU_AttributeData*, ::System::Int32, ::HoudiniEngineUnity::HEU_ToolsInfo*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_MultiplyAttributeValueFloat { static constexpr ::std::uintptr_t rva = 0x1D8725C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MultiplyAttributeValueFloat"; using Fn = Fn_MultiplyAttributeValueFloat; };
    static ::System::Void MultiplyAttributeValueFloat(::HoudiniEngineUnity::HEU_AttributeData* a1, ::System::Int32 a2, ::HoudiniEngineUnity::HEU_ToolsInfo* a3, ::System::Int32 a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_MULTIPLYATTRIBUTEVALUEFLOAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_AttributeData*, ::System::Int32, ::HoudiniEngineUnity::HEU_ToolsInfo*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_MULTIPLYATTRIBUTEVALUEFLOAT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetAttributeValueString = ::System::Void (*)(::HoudiniEngineUnity::HEU_AttributeData*, ::System::Int32, ::HoudiniEngineUnity::HEU_ToolsInfo*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAttributeValueString { static constexpr ::std::uintptr_t rva = 0x1D872760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAttributeValueString"; using Fn = Fn_SetAttributeValueString; };
    static ::System::Void SetAttributeValueString(::HoudiniEngineUnity::HEU_AttributeData* a1, ::System::Int32 a2, ::HoudiniEngineUnity::HEU_ToolsInfo* a3, ::System::Int32 a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SETATTRIBUTEVALUESTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_AttributeData*, ::System::Int32, ::HoudiniEngineUnity::HEU_ToolsInfo*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_SETATTRIBUTEVALUESTRING_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_FillAttribute = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_AttributeData*, ::HoudiniEngineUnity::HEU_ToolsInfo*, const ::MethodInfo*);
    struct Hook_FillAttribute { static constexpr ::std::uintptr_t rva = 0x1D872800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillAttribute"; using Fn = Fn_FillAttribute; };
    ::System::Void FillAttribute(::HoudiniEngineUnity::HEU_AttributeData* a1, ::HoudiniEngineUnity::HEU_ToolsInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_FILLATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_AttributeData*, ::HoudiniEngineUnity::HEU_ToolsInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_FILLATTRIBUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AreAttributesDirty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AreAttributesDirty { static constexpr ::std::uintptr_t rva = 0x1D872B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AreAttributesDirty"; using Fn = Fn_AreAttributesDirty; };
    ::System::Boolean AreAttributesDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_AREATTRIBUTESDIRTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_AREATTRIBUTESDIRTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPositionAttributeValues = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>**, const ::MethodInfo*);
    struct Hook_GetPositionAttributeValues { static constexpr ::std::uintptr_t rva = 0x1D872BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPositionAttributeValues"; using Fn = Fn_GetPositionAttributeValues; };
    ::System::Void GetPositionAttributeValues(::Il2CppArray<::UnityEngine::Vector3>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GETPOSITIONATTRIBUTEVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GETPOSITIONATTRIBUTEVALUES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVertexIndices = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>**, const ::MethodInfo*);
    struct Hook_GetVertexIndices { static constexpr ::std::uintptr_t rva = 0x1D872BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVertexIndices"; using Fn = Fn_GetVertexIndices; };
    ::System::Void GetVertexIndices(::Il2CppArray<::System::Int32>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GETVERTEXINDICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GETVERTEXINDICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAttributeSetValueFunction = ::HoudiniEngineUnity::HEU_AttributesStore__SetAttributeValueFunc* (*)(::HoudiniEngineUnity::HEU_AttributeData__AttributeType, ::HoudiniEngineUnity::HEU_ToolsInfo__PaintMergeMode, const ::MethodInfo*);
    struct Hook_GetAttributeSetValueFunction { static constexpr ::std::uintptr_t rva = 0x1D8728B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttributeSetValueFunction"; using Fn = Fn_GetAttributeSetValueFunction; };
    static ::HoudiniEngineUnity::HEU_AttributesStore__SetAttributeValueFunc* GetAttributeSetValueFunction(::HoudiniEngineUnity::HEU_AttributeData__AttributeType a1, ::HoudiniEngineUnity::HEU_ToolsInfo__PaintMergeMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GETATTRIBUTESETVALUEFUNCTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_AttributesStore__SetAttributeValueFunc* (*)(::HoudiniEngineUnity::HEU_AttributeData__AttributeType, ::HoudiniEngineUnity::HEU_ToolsInfo__PaintMergeMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_GETATTRIBUTESETVALUEFUNCTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CopyAttributeValuesTo = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_AttributesStore*, const ::MethodInfo*);
    struct Hook_CopyAttributeValuesTo { static constexpr ::std::uintptr_t rva = 0x1D872C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyAttributeValuesTo"; using Fn = Fn_CopyAttributeValuesTo; };
    ::System::Void CopyAttributeValuesTo(::HoudiniEngineUnity::HEU_AttributesStore* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_COPYATTRIBUTEVALUESTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_AttributesStore*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_COPYATTRIBUTEVALUESTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsValidStore = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_IsValidStore { static constexpr ::std::uintptr_t rva = 0x1D872D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidStore"; using Fn = Fn_IsValidStore; };
    ::System::Boolean IsValidStore(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_ISVALIDSTORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_ISVALIDSTORE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEquivalentTo = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_AttributesStore*, const ::MethodInfo*);
    struct Hook_IsEquivalentTo { static constexpr ::std::uintptr_t rva = 0x1D872E20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsEquivalentTo"; using Fn = Fn_IsEquivalentTo; };
    ::System::Boolean IsEquivalentTo(::HoudiniEngineUnity::HEU_AttributesStore* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_ISEQUIVALENTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_AttributesStore*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTESSTORE_ISEQUIVALENTTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEquivalentTo(::HoudiniEngineUnity::HEU_AttributesStore* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_AttributesStore) == 0x98, "HEU_AttributesStore size mismatch");
static_assert(offsetof(HEU_AttributesStore, _geoID) == 0x18, "HEU_AttributesStore._geoID offset mismatch");
static_assert(offsetof(HEU_AttributesStore, _partID) == 0x1C, "HEU_AttributesStore._partID offset mismatch");
static_assert(offsetof(HEU_AttributesStore, _geoName) == 0x20, "HEU_AttributesStore._geoName offset mismatch");
static_assert(offsetof(HEU_AttributesStore, _attributeDatas) == 0x28, "HEU_AttributesStore._attributeDatas offset mismatch");
static_assert(offsetof(HEU_AttributesStore, _hasColorAttribute) == 0x30, "HEU_AttributesStore._hasColorAttribute offset mismatch");
static_assert(offsetof(HEU_AttributesStore, _localMaterial) == 0x38, "HEU_AttributesStore._localMaterial offset mismatch");
static_assert(offsetof(HEU_AttributesStore, _outputTransform) == 0x40, "HEU_AttributesStore._outputTransform offset mismatch");
static_assert(offsetof(HEU_AttributesStore, _positionAttributeValues) == 0x48, "HEU_AttributesStore._positionAttributeValues offset mismatch");
static_assert(offsetof(HEU_AttributesStore, _vertexIndices) == 0x50, "HEU_AttributesStore._vertexIndices offset mismatch");
static_assert(offsetof(HEU_AttributesStore, _outputGameObject) == 0x58, "HEU_AttributesStore._outputGameObject offset mismatch");
static_assert(offsetof(HEU_AttributesStore, _outputMesh) == 0x60, "HEU_AttributesStore._outputMesh offset mismatch");
static_assert(offsetof(HEU_AttributesStore, _outputMaterials) == 0x68, "HEU_AttributesStore._outputMaterials offset mismatch");
static_assert(offsetof(HEU_AttributesStore, _outputCollider) == 0x70, "HEU_AttributesStore._outputCollider offset mismatch");
static_assert(offsetof(HEU_AttributesStore, _outputColliderMesh) == 0x78, "HEU_AttributesStore._outputColliderMesh offset mismatch");
static_assert(offsetof(HEU_AttributesStore, _outputMeshCollider) == 0x80, "HEU_AttributesStore._outputMeshCollider offset mismatch");
static_assert(offsetof(HEU_AttributesStore, _localMeshCollider) == 0x88, "HEU_AttributesStore._localMeshCollider offset mismatch");
static_assert(offsetof(HEU_AttributesStore, _outputMeshRendererInitiallyEnabled) == 0x90, "HEU_AttributesStore._outputMeshRendererInitiallyEnabled offset mismatch");
static_assert(offsetof(HEU_AttributesStore, _outputMeshColliderInitiallyEnabled) == 0x91, "HEU_AttributesStore._outputMeshColliderInitiallyEnabled offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
