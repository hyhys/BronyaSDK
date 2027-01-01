#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_GeoInfo.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_ObjectInfo.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_Transform.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8EFF60)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_GET_PARENTASSET_OFFSET UNITYSDK_OFFSET(0x1D8EFD60)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_GET_OBJECTID_OFFSET UNITYSDK_OFFSET(0x1D8C6770)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_GET_OBJECTNAME_OFFSET UNITYSDK_OFFSET(0x1D8EFD70)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_GET_OBJECTINFO_OFFSET UNITYSDK_OFFSET(0x1D8EFD80)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_GET_GEONODES_OFFSET UNITYSDK_OFFSET(0x1D8EFDA0)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_GET_OBJECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1D8EFDB0)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_GETSESSION_OFFSET UNITYSDK_OFFSET(0x1D8EFDD0)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_RECOOK_OFFSET UNITYSDK_OFFSET(0x1D8EFE40)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_ISINSTANCED_OFFSET UNITYSDK_OFFSET(0x1D8C9260)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x1D8C9270)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_ISUSINGMATERIAL_OFFSET UNITYSDK_OFFSET(0x1D8C8EF0)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_GETOUTPUTGAMEOBJECTS_OFFSET UNITYSDK_OFFSET(0x1D8AEDF0)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_GETOUTPUT_OFFSET UNITYSDK_OFFSET(0x1D8AEFF0)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_GETHDAPARTWITHGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1D8B00B0)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_GETGEONODE_OFFSET UNITYSDK_OFFSET(0x1D8CBF10)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_GETCURVES_OFFSET UNITYSDK_OFFSET(0x1D8EFE50)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_GETOUTPUTGEONODES_OFFSET UNITYSDK_OFFSET(0x1D8AFDD0)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_HIDEALLGEOMETRY_OFFSET UNITYSDK_OFFSET(0x1D8B0770)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_DISABLEALLCOLLIDERS_OFFSET UNITYSDK_OFFSET(0x1D8B0950)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_ISINSTANCER_OFFSET UNITYSDK_OFFSET(0x1D8C4C10)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_RESET_OFFSET UNITYSDK_OFFSET(0x1D8F00C0)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_SYNCWITHOBJECTINFO_OFFSET UNITYSDK_OFFSET(0x1D8F01C0)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1D8C3EA0)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_GATHERALLASSETOUTPUTSLEGACY_OFFSET UNITYSDK_OFFSET(0x1D8F03B0)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_DESTROYALLDATA_OFFSET UNITYSDK_OFFSET(0x1D8AB0D0)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_CREATEGEONODE_OFFSET UNITYSDK_OFFSET(0x1D8F0310)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_GETDEBUGINFO_OFFSET UNITYSDK_OFFSET(0x1D8F1100)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_SETOBJECTINFO_OFFSET UNITYSDK_OFFSET(0x1D8F1410)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_UPDATEOBJECT_OFFSET UNITYSDK_OFFSET(0x1D8C3200)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_GENERATEGEOMETRY_OFFSET UNITYSDK_OFFSET(0x1D8C4200)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_GENERATEPARTINSTANCES_OFFSET UNITYSDK_OFFSET(0x1D8C4EC0)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_GENERATEATTRIBUTESSTORE_OFFSET UNITYSDK_OFFSET(0x1D8C4B10)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_APPLYOBJECTTRANSFORMTOGEONODES_OFFSET UNITYSDK_OFFSET(0x1D8F1850)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_GETCLONABLEPARTS_OFFSET UNITYSDK_OFFSET(0x1D8C9280)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_GENERATEOBJECTINSTANCES_OFFSET UNITYSDK_OFFSET(0x1D8C4FC0)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_CLEAROBJECTINSTANCES_OFFSET UNITYSDK_OFFSET(0x1D8C4D10)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_POPULATEOBJECTINSTANCEINFOS_OFFSET UNITYSDK_OFFSET(0x1D8C9BB0)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_PROCESSUNITYSCRIPTATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1D8B9920)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_CALCULATEVISIBILITY_OFFSET UNITYSDK_OFFSET(0x1D8CA2E0)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_CALCULATECOLLIDERSTATE_OFFSET UNITYSDK_OFFSET(0x1D8CA4E0)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1D8F4380)
#define HOUDINIENGINEUNITY_HEU_OBJECTNODE_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1D8F43E0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_ObjectNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42048u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__objName = 0x18u;
    static constexpr ::std::size_t kField__parentAsset = 0x20u;
    static constexpr ::std::size_t kField__objectInfo = 0x28u;
    static constexpr ::std::size_t kField__geoNodes = 0x48u;
    static constexpr ::std::size_t kField__objectTransform = 0x50u;
    static constexpr ::std::size_t kField__recentlyDestroyedParts = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8EFF60u;
    static constexpr ::std::uintptr_t kRva_get_ParentAsset = 0x1D8EFD60u;
    static constexpr int kSlot_get_ParentAsset = 21;
    static constexpr ::std::uintptr_t kRva_get_ObjectID = 0x1D8C6770u;
    static constexpr int kSlot_get_ObjectID = 4;
    static constexpr ::std::uintptr_t kRva_get_ObjectName = 0x1D8EFD70u;
    static constexpr int kSlot_get_ObjectName = 5;
    static constexpr ::std::uintptr_t kRva_get_ObjectInfo = 0x1D8EFD80u;
    static constexpr int kSlot_get_ObjectInfo = 6;
    static constexpr ::std::uintptr_t kRva_get_GeoNodes = 0x1D8EFDA0u;
    static constexpr int kSlot_get_GeoNodes = 7;
    static constexpr ::std::uintptr_t kRva_get_ObjectTransform = 0x1D8EFDB0u;
    static constexpr int kSlot_get_ObjectTransform = 8;
    static constexpr ::std::uintptr_t kRva_GetSession = 0x1D8EFDD0u;
    static constexpr int kSlot_GetSession = 22;
    static constexpr ::std::uintptr_t kRva_Recook = 0x1D8EFE40u;
    static constexpr int kSlot_Recook = 23;
    static constexpr ::std::uintptr_t kRva_IsInstanced = 0x1D8C9260u;
    static constexpr int kSlot_IsInstanced = 9;
    static constexpr ::std::uintptr_t kRva_IsVisible = 0x1D8C9270u;
    static constexpr int kSlot_IsVisible = 10;
    static constexpr ::std::uintptr_t kRva_IsUsingMaterial = 0x1D8C8EF0u;
    static constexpr int kSlot_IsUsingMaterial = 11;
    static constexpr ::std::uintptr_t kRva_GetOutputGameObjects = 0x1D8AEDF0u;
    static constexpr int kSlot_GetOutputGameObjects = 12;
    static constexpr ::std::uintptr_t kRva_GetOutput = 0x1D8AEFF0u;
    static constexpr int kSlot_GetOutput = 13;
    static constexpr ::std::uintptr_t kRva_GetHDAPartWithGameObject = 0x1D8B00B0u;
    static constexpr int kSlot_GetHDAPartWithGameObject = 14;
    static constexpr ::std::uintptr_t kRva_GetGeoNode = 0x1D8CBF10u;
    static constexpr int kSlot_GetGeoNode = 15;
    static constexpr ::std::uintptr_t kRva_GetCurves = 0x1D8EFE50u;
    static constexpr int kSlot_GetCurves = 16;
    static constexpr ::std::uintptr_t kRva_GetOutputGeoNodes = 0x1D8AFDD0u;
    static constexpr int kSlot_GetOutputGeoNodes = 17;
    static constexpr ::std::uintptr_t kRva_HideAllGeometry = 0x1D8B0770u;
    static constexpr int kSlot_HideAllGeometry = 18;
    static constexpr ::std::uintptr_t kRva_DisableAllColliders = 0x1D8B0950u;
    static constexpr int kSlot_DisableAllColliders = 19;
    static constexpr ::std::uintptr_t kRva_IsInstancer = 0x1D8C4C10u;
    static constexpr int kSlot_IsInstancer = 20;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1D8F00C0u;
    static constexpr ::std::uintptr_t kRva_SyncWithObjectInfo = 0x1D8F01C0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1D8C3EA0u;
    static constexpr ::std::uintptr_t kRva_GatherAllAssetOutputsLegacy = 0x1D8F03B0u;
    static constexpr ::std::uintptr_t kRva_DestroyAllData = 0x1D8AB0D0u;
    static constexpr ::std::uintptr_t kRva_CreateGeoNode = 0x1D8F0310u;
    static constexpr ::std::uintptr_t kRva_GetDebugInfo = 0x1D8F1100u;
    static constexpr ::std::uintptr_t kRva_SetObjectInfo = 0x1D8F1410u;
    static constexpr ::std::uintptr_t kRva_UpdateObject = 0x1D8C3200u;
    static constexpr ::std::uintptr_t kRva_GenerateGeometry = 0x1D8C4200u;
    static constexpr ::std::uintptr_t kRva_GeneratePartInstances = 0x1D8C4EC0u;
    static constexpr ::std::uintptr_t kRva_GenerateAttributesStore = 0x1D8C4B10u;
    static constexpr ::std::uintptr_t kRva_ApplyObjectTransformToGeoNodes = 0x1D8F1850u;
    static constexpr ::std::uintptr_t kRva_GetClonableParts = 0x1D8C9280u;
    static constexpr ::std::uintptr_t kRva_GenerateObjectInstances = 0x1D8C4FC0u;
    static constexpr ::std::uintptr_t kRva_ClearObjectInstances = 0x1D8C4D10u;
    static constexpr ::std::uintptr_t kRva_PopulateObjectInstanceInfos = 0x1D8C9BB0u;
    static constexpr ::std::uintptr_t kRva_ProcessUnityScriptAttributes = 0x1D8B9920u;
    static constexpr ::std::uintptr_t kRva_CalculateVisibility = 0x1D8CA2E0u;
    static constexpr ::std::uintptr_t kRva_CalculateColliderState = 0x1D8CA4E0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1D8F4380u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_IsEquivalentTo = 0x1D8F43E0u;
    static constexpr int kSlot_IsEquivalentTo = 24;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_ObjectNode_TypeDefinitionIndex = 42048u;
#pragma pack(push, 1)
class HEU_ObjectNode : public ::UnityEngine::ScriptableObject {
public:
    ::System::String* _objName; // 0x18
    ::HoudiniEngineUnity::HEU_HoudiniAsset* _parentAsset; // 0x20
    ::HoudiniEngineUnity::HAPI_ObjectInfo _objectInfo; // 0x28
    ::std::uint8_t _pad_0x44[0x4];
    ::Il2CppList<::HoudiniEngineUnity::HEU_GeoNode*>* _geoNodes; // 0x48
    ::HoudiniEngineUnity::HAPI_Transform _objectTransform; // 0x50
    ::Il2CppList<::System::Int32>* _recentlyDestroyedParts; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8EFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParentAsset = ::HoudiniEngineUnity::HEU_HoudiniAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentAsset { static constexpr ::std::uintptr_t rva = 0x1D8EFD60u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_ParentAsset"; using Fn = Fn_get_ParentAsset; };
    ::HoudiniEngineUnity::HEU_HoudiniAsset* get_ParentAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_GET_PARENTASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_HoudiniAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_GET_PARENTASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_HoudiniAsset* CallVirtual_get_ParentAsset() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_HoudiniAsset*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_ObjectID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectID { static constexpr ::std::uintptr_t rva = 0x1D8C6770u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ObjectID"; using Fn = Fn_get_ObjectID; };
    ::System::Int32 get_ObjectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_GET_OBJECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_GET_OBJECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ObjectID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ObjectName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectName { static constexpr ::std::uintptr_t rva = 0x1D8EFD70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ObjectName"; using Fn = Fn_get_ObjectName; };
    ::System::String* get_ObjectName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_GET_OBJECTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_GET_OBJECTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ObjectName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ObjectInfo = ::HoudiniEngineUnity::HAPI_ObjectInfo (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectInfo { static constexpr ::std::uintptr_t rva = 0x1D8EFD80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ObjectInfo"; using Fn = Fn_get_ObjectInfo; };
    ::HoudiniEngineUnity::HAPI_ObjectInfo get_ObjectInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_GET_OBJECTINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HAPI_ObjectInfo (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_GET_OBJECTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::HAPI_ObjectInfo CallVirtual_get_ObjectInfo() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HAPI_ObjectInfo>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_GeoNodes = ::Il2CppList<::HoudiniEngineUnity::HEU_GeoNode*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GeoNodes { static constexpr ::std::uintptr_t rva = 0x1D8EFDA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_GeoNodes"; using Fn = Fn_get_GeoNodes; };
    ::Il2CppList<::HoudiniEngineUnity::HEU_GeoNode*>* get_GeoNodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_GET_GEONODES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HoudiniEngineUnity::HEU_GeoNode*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_GET_GEONODES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::HoudiniEngineUnity::HEU_GeoNode*>* CallVirtual_get_GeoNodes() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::HoudiniEngineUnity::HEU_GeoNode*>*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ObjectTransform = ::HoudiniEngineUnity::HAPI_Transform (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectTransform { static constexpr ::std::uintptr_t rva = 0x1D8EFDB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ObjectTransform"; using Fn = Fn_get_ObjectTransform; };
    ::HoudiniEngineUnity::HAPI_Transform get_ObjectTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_GET_OBJECTTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HAPI_Transform (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_GET_OBJECTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::HAPI_Transform CallVirtual_get_ObjectTransform() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HAPI_Transform>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetSession = ::HoudiniEngineUnity::HEU_SessionBase* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSession { static constexpr ::std::uintptr_t rva = 0x1D8EFDD0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "GetSession"; using Fn = Fn_GetSession; };
    ::HoudiniEngineUnity::HEU_SessionBase* GetSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_GETSESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_SessionBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_GETSESSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_SessionBase* CallVirtual_GetSession() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_SessionBase*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_Recook = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Recook { static constexpr ::std::uintptr_t rva = 0x1D8EFE40u; static constexpr int slot = 23; static constexpr ::std::string_view name = "Recook"; using Fn = Fn_Recook; };
    ::System::Void Recook(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_RECOOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_RECOOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Recook() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_IsInstanced = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInstanced { static constexpr ::std::uintptr_t rva = 0x1D8C9260u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IsInstanced"; using Fn = Fn_IsInstanced; };
    ::System::Boolean IsInstanced(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_ISINSTANCED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_ISINSTANCED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsInstanced() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsVisible { static constexpr ::std::uintptr_t rva = 0x1D8C9270u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IsVisible"; using Fn = Fn_IsVisible; };
    ::System::Boolean IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsVisible() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IsUsingMaterial = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_MaterialData*, const ::MethodInfo*);
    struct Hook_IsUsingMaterial { static constexpr ::std::uintptr_t rva = 0x1D8C8EF0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "IsUsingMaterial"; using Fn = Fn_IsUsingMaterial; };
    ::System::Boolean IsUsingMaterial(::HoudiniEngineUnity::HEU_MaterialData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_ISUSINGMATERIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_MaterialData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_ISUSINGMATERIAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsUsingMaterial(::HoudiniEngineUnity::HEU_MaterialData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_GetOutputGameObjects = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*);
    struct Hook_GetOutputGameObjects { static constexpr ::std::uintptr_t rva = 0x1D8AEDF0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetOutputGameObjects"; using Fn = Fn_GetOutputGameObjects; };
    ::System::Void GetOutputGameObjects(::Il2CppList<::UnityEngine::GameObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_GETOUTPUTGAMEOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_GETOUTPUTGAMEOBJECTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GetOutputGameObjects(::Il2CppList<::UnityEngine::GameObject*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_GetOutput = ::System::Void (*)(void*, ::Il2CppList<::HoudiniEngineUnity::HEU_GeneratedOutput*>*, const ::MethodInfo*);
    struct Hook_GetOutput { static constexpr ::std::uintptr_t rva = 0x1D8AEFF0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetOutput"; using Fn = Fn_GetOutput; };
    ::System::Void GetOutput(::Il2CppList<::HoudiniEngineUnity::HEU_GeneratedOutput*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_GETOUTPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HoudiniEngineUnity::HEU_GeneratedOutput*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_GETOUTPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GetOutput(::Il2CppList<::HoudiniEngineUnity::HEU_GeneratedOutput*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_GetHDAPartWithGameObject = ::HoudiniEngineUnity::HEU_PartData* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GetHDAPartWithGameObject { static constexpr ::std::uintptr_t rva = 0x1D8B00B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetHDAPartWithGameObject"; using Fn = Fn_GetHDAPartWithGameObject; };
    ::HoudiniEngineUnity::HEU_PartData* GetHDAPartWithGameObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_GETHDAPARTWITHGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_PartData* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_GETHDAPARTWITHGAMEOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_PartData* CallVirtual_GetHDAPartWithGameObject(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_PartData*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_GetGeoNode = ::HoudiniEngineUnity::HEU_GeoNode* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetGeoNode { static constexpr ::std::uintptr_t rva = 0x1D8CBF10u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GetGeoNode"; using Fn = Fn_GetGeoNode; };
    ::HoudiniEngineUnity::HEU_GeoNode* GetGeoNode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_GETGEONODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_GeoNode* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_GETGEONODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_GeoNode* CallVirtual_GetGeoNode(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_GeoNode*>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_GetCurves = ::System::Void (*)(void*, ::Il2CppList<::HoudiniEngineUnity::HEU_Curve*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCurves { static constexpr ::std::uintptr_t rva = 0x1D8EFE50u; static constexpr int slot = 16; static constexpr ::std::string_view name = "GetCurves"; using Fn = Fn_GetCurves; };
    ::System::Void GetCurves(::Il2CppList<::HoudiniEngineUnity::HEU_Curve*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_GETCURVES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HoudiniEngineUnity::HEU_Curve*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_GETCURVES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetCurves(::Il2CppList<::HoudiniEngineUnity::HEU_Curve*>* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_GetOutputGeoNodes = ::System::Void (*)(void*, ::Il2CppList<::HoudiniEngineUnity::HEU_GeoNode*>*, const ::MethodInfo*);
    struct Hook_GetOutputGeoNodes { static constexpr ::std::uintptr_t rva = 0x1D8AFDD0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "GetOutputGeoNodes"; using Fn = Fn_GetOutputGeoNodes; };
    ::System::Void GetOutputGeoNodes(::Il2CppList<::HoudiniEngineUnity::HEU_GeoNode*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_GETOUTPUTGEONODES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HoudiniEngineUnity::HEU_GeoNode*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_GETOUTPUTGEONODES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GetOutputGeoNodes(::Il2CppList<::HoudiniEngineUnity::HEU_GeoNode*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_HideAllGeometry = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideAllGeometry { static constexpr ::std::uintptr_t rva = 0x1D8B0770u; static constexpr int slot = 18; static constexpr ::std::string_view name = "HideAllGeometry"; using Fn = Fn_HideAllGeometry; };
    ::System::Void HideAllGeometry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_HIDEALLGEOMETRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_HIDEALLGEOMETRY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HideAllGeometry() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_DisableAllColliders = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableAllColliders { static constexpr ::std::uintptr_t rva = 0x1D8B0950u; static constexpr int slot = 19; static constexpr ::std::string_view name = "DisableAllColliders"; using Fn = Fn_DisableAllColliders; };
    ::System::Void DisableAllColliders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_DISABLEALLCOLLIDERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_DISABLEALLCOLLIDERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisableAllColliders() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_IsInstancer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInstancer { static constexpr ::std::uintptr_t rva = 0x1D8C4C10u; static constexpr int slot = 20; static constexpr ::std::string_view name = "IsInstancer"; using Fn = Fn_IsInstancer; };
    ::System::Boolean IsInstancer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_ISINSTANCER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_ISINSTANCER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsInstancer() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1D8F00C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncWithObjectInfo = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_SyncWithObjectInfo { static constexpr ::std::uintptr_t rva = 0x1D8F01C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncWithObjectInfo"; using Fn = Fn_SyncWithObjectInfo; };
    ::System::Void SyncWithObjectInfo(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_SYNCWITHOBJECTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_SYNCWITHOBJECTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HAPI_ObjectInfo, ::HoudiniEngineUnity::HAPI_Transform, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1D8C3EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HAPI_ObjectInfo a2, ::HoudiniEngineUnity::HAPI_Transform a3, ::HoudiniEngineUnity::HEU_HoudiniAsset* a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HAPI_ObjectInfo, ::HoudiniEngineUnity::HAPI_Transform, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GatherAllAssetOutputsLegacy = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HAPI_ObjectInfo, ::System::Boolean, ::Il2CppList<::HoudiniEngineUnity::HEU_GeoNode*>**, const ::MethodInfo*);
    struct Hook_GatherAllAssetOutputsLegacy { static constexpr ::std::uintptr_t rva = 0x1D8F03B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GatherAllAssetOutputsLegacy"; using Fn = Fn_GatherAllAssetOutputsLegacy; };
    ::System::Void GatherAllAssetOutputsLegacy(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HAPI_ObjectInfo a2, ::System::Boolean a3, ::Il2CppList<::HoudiniEngineUnity::HEU_GeoNode*>** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_GATHERALLASSETOUTPUTSLEGACY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HAPI_ObjectInfo, ::System::Boolean, ::Il2CppList<::HoudiniEngineUnity::HEU_GeoNode*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_GATHERALLASSETOUTPUTSLEGACY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DestroyAllData = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DestroyAllData { static constexpr ::std::uintptr_t rva = 0x1D8AB0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyAllData"; using Fn = Fn_DestroyAllData; };
    ::System::Void DestroyAllData(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_DESTROYALLDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_DESTROYALLDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateGeoNode = ::HoudiniEngineUnity::HEU_GeoNode* (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HAPI_GeoInfo, const ::MethodInfo*);
    struct Hook_CreateGeoNode { static constexpr ::std::uintptr_t rva = 0x1D8F0310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateGeoNode"; using Fn = Fn_CreateGeoNode; };
    ::HoudiniEngineUnity::HEU_GeoNode* CreateGeoNode(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HAPI_GeoInfo a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_CREATEGEONODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_GeoNode* (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HAPI_GeoInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_CREATEGEONODE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDebugInfo = ::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_GetDebugInfo { static constexpr ::std::uintptr_t rva = 0x1D8F1100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDebugInfo"; using Fn = Fn_GetDebugInfo; };
    ::System::Void GetDebugInfo(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_GETDEBUGINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_GETDEBUGINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetObjectInfo = ::System::Void (*)(void*, ::HoudiniEngineUnity::HAPI_ObjectInfo, const ::MethodInfo*);
    struct Hook_SetObjectInfo { static constexpr ::std::uintptr_t rva = 0x1D8F1410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetObjectInfo"; using Fn = Fn_SetObjectInfo; };
    ::System::Void SetObjectInfo(::HoudiniEngineUnity::HAPI_ObjectInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_SETOBJECTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HAPI_ObjectInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_SETOBJECTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateObject = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateObject { static constexpr ::std::uintptr_t rva = 0x1D8C3200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateObject"; using Fn = Fn_UpdateObject; };
    ::System::Void UpdateObject(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_UPDATEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_UPDATEOBJECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GenerateGeometry = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GenerateGeometry { static constexpr ::std::uintptr_t rva = 0x1D8C4200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateGeometry"; using Fn = Fn_GenerateGeometry; };
    ::System::Void GenerateGeometry(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_GENERATEGEOMETRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_GENERATEGEOMETRY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GeneratePartInstances = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_GeneratePartInstances { static constexpr ::std::uintptr_t rva = 0x1D8C4EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GeneratePartInstances"; using Fn = Fn_GeneratePartInstances; };
    ::System::Void GeneratePartInstances(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_GENERATEPARTINSTANCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_GENERATEPARTINSTANCES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GenerateAttributesStore = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_GenerateAttributesStore { static constexpr ::std::uintptr_t rva = 0x1D8C4B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateAttributesStore"; using Fn = Fn_GenerateAttributesStore; };
    ::System::Void GenerateAttributesStore(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_GENERATEATTRIBUTESSTORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_GENERATEATTRIBUTESSTORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyObjectTransformToGeoNodes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyObjectTransformToGeoNodes { static constexpr ::std::uintptr_t rva = 0x1D8F1850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyObjectTransformToGeoNodes"; using Fn = Fn_ApplyObjectTransformToGeoNodes; };
    ::System::Void ApplyObjectTransformToGeoNodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_APPLYOBJECTTRANSFORMTOGEONODES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_APPLYOBJECTTRANSFORMTOGEONODES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetClonableParts = ::System::Void (*)(void*, ::Il2CppList<::HoudiniEngineUnity::HEU_PartData*>*, const ::MethodInfo*);
    struct Hook_GetClonableParts { static constexpr ::std::uintptr_t rva = 0x1D8C9280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClonableParts"; using Fn = Fn_GetClonableParts; };
    ::System::Void GetClonableParts(::Il2CppList<::HoudiniEngineUnity::HEU_PartData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_GETCLONABLEPARTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HoudiniEngineUnity::HEU_PartData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_GETCLONABLEPARTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GenerateObjectInstances = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_GenerateObjectInstances { static constexpr ::std::uintptr_t rva = 0x1D8C4FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateObjectInstances"; using Fn = Fn_GenerateObjectInstances; };
    ::System::Void GenerateObjectInstances(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_GENERATEOBJECTINSTANCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_GENERATEOBJECTINSTANCES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearObjectInstances = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_ClearObjectInstances { static constexpr ::std::uintptr_t rva = 0x1D8C4D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearObjectInstances"; using Fn = Fn_ClearObjectInstances; };
    ::System::Void ClearObjectInstances(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_CLEAROBJECTINSTANCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_CLEAROBJECTINSTANCES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PopulateObjectInstanceInfos = ::System::Void (*)(void*, ::Il2CppList<::HoudiniEngineUnity::HEU_ObjectInstanceInfo*>*, const ::MethodInfo*);
    struct Hook_PopulateObjectInstanceInfos { static constexpr ::std::uintptr_t rva = 0x1D8C9BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopulateObjectInstanceInfos"; using Fn = Fn_PopulateObjectInstanceInfos; };
    ::System::Void PopulateObjectInstanceInfos(::Il2CppList<::HoudiniEngineUnity::HEU_ObjectInstanceInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_POPULATEOBJECTINSTANCEINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HoudiniEngineUnity::HEU_ObjectInstanceInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_POPULATEOBJECTINSTANCEINFOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ProcessUnityScriptAttributes = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_ProcessUnityScriptAttributes { static constexpr ::std::uintptr_t rva = 0x1D8B9920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessUnityScriptAttributes"; using Fn = Fn_ProcessUnityScriptAttributes; };
    ::System::Void ProcessUnityScriptAttributes(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_PROCESSUNITYSCRIPTATTRIBUTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_PROCESSUNITYSCRIPTATTRIBUTES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalculateVisibility = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateVisibility { static constexpr ::std::uintptr_t rva = 0x1D8CA2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateVisibility"; using Fn = Fn_CalculateVisibility; };
    ::System::Void CalculateVisibility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_CALCULATEVISIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_CALCULATEVISIBILITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculateColliderState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateColliderState { static constexpr ::std::uintptr_t rva = 0x1D8CA4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateColliderState"; using Fn = Fn_CalculateColliderState; };
    ::System::Void CalculateColliderState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_CALCULATECOLLIDERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_CALCULATECOLLIDERSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1D8F4380u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_IsEquivalentTo = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_ObjectNode*, const ::MethodInfo*);
    struct Hook_IsEquivalentTo { static constexpr ::std::uintptr_t rva = 0x1D8F43E0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "IsEquivalentTo"; using Fn = Fn_IsEquivalentTo; };
    ::System::Boolean IsEquivalentTo(::HoudiniEngineUnity::HEU_ObjectNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTNODE_ISEQUIVALENTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_ObjectNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTNODE_ISEQUIVALENTTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEquivalentTo(::HoudiniEngineUnity::HEU_ObjectNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_ObjectNode) == 0x80, "HEU_ObjectNode size mismatch");
static_assert(offsetof(HEU_ObjectNode, _objName) == 0x18, "HEU_ObjectNode._objName offset mismatch");
static_assert(offsetof(HEU_ObjectNode, _parentAsset) == 0x20, "HEU_ObjectNode._parentAsset offset mismatch");
static_assert(offsetof(HEU_ObjectNode, _objectInfo) == 0x28, "HEU_ObjectNode._objectInfo offset mismatch");
static_assert(offsetof(HEU_ObjectNode, _geoNodes) == 0x48, "HEU_ObjectNode._geoNodes offset mismatch");
static_assert(offsetof(HEU_ObjectNode, _objectTransform) == 0x50, "HEU_ObjectNode._objectTransform offset mismatch");
static_assert(offsetof(HEU_ObjectNode, _recentlyDestroyedParts) == 0x78, "HEU_ObjectNode._recentlyDestroyedParts offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
