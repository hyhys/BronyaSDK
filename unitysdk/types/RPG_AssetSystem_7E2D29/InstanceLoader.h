#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/AssetState.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/LoaderState.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/OpType.h"

#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4A1140)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GET_ASSETNAME_OFFSET UNITYSDK_OFFSET(0x1E4A0EC0)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_SET_ASSETNAME_OFFSET UNITYSDK_OFFSET(0x1E4A0ED0)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GET_ASSETTYPE_OFFSET UNITYSDK_OFFSET(0x1E4A0EE0)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_SET_ASSETTYPE_OFFSET UNITYSDK_OFFSET(0x1E4A0EF0)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GET_PROTOTYPEPREFAB_OFFSET UNITYSDK_OFFSET(0x1E4A0F00)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GET_NAMEHASH_OFFSET UNITYSDK_OFFSET(0x1E4A0F10)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GETUSERPARAM_OFFSET UNITYSDK_OFFSET(0x1E4A0FB0)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_SETUSERPARAM_OFFSET UNITYSDK_OFFSET(0x1E4A0FC0)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GET_ASSETOPERATIONINDEX_OFFSET UNITYSDK_OFFSET(0x1E4A0FD0)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_SET_ASSETOPERATIONINDEX_OFFSET UNITYSDK_OFFSET(0x1E4A0FE0)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GET_OPTYPE_OFFSET UNITYSDK_OFFSET(0x1E4A0FF0)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_SET_OPTYPE_OFFSET UNITYSDK_OFFSET(0x1E4A1000)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GET_LOADERSTATE_OFFSET UNITYSDK_OFFSET(0x1E4A1010)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_SET_LOADERSTATE_OFFSET UNITYSDK_OFFSET(0x1E4A1020)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GET_ASSETSTATE_OFFSET UNITYSDK_OFFSET(0x1E4A1030)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_SET_ASSETSTATE_OFFSET UNITYSDK_OFFSET(0x1E4A1040)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_ISLOADED_OFFSET UNITYSDK_OFFSET(0x1E4A1050)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_ISLOADING_OFFSET UNITYSDK_OFFSET(0x1E4A1060)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_ISSUCCEED_OFFSET UNITYSDK_OFFSET(0x1E4A1070)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_ISFAILED_OFFSET UNITYSDK_OFFSET(0x1E4A1080)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_ISNOTLOAD_OFFSET UNITYSDK_OFFSET(0x1E4A1090)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GET_LOADERTYPE_OFFSET UNITYSDK_OFFSET(0x1E4A10A0)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GETLOADER_OFFSET UNITYSDK_OFFSET(0x1E4A10E0)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_ISHANDLECALLED_OFFSET UNITYSDK_OFFSET(0x1E4A10F0)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GETASSETOBJECT_OFFSET UNITYSDK_OFFSET(0x1E4A1350)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_UNBOUNDASSETOBJECT_OFFSET UNITYSDK_OFFSET(0x1E4A1E10)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E4A2160)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_PUTRECYCLEQUEUE_OFFSET UNITYSDK_OFFSET(0x1E4A21C0)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_RESETDATA_OFFSET UNITYSDK_OFFSET(0x1E4A2290)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_ADDLOADEDHANDLE_OFFSET UNITYSDK_OFFSET(0x1E4A2380)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_REMOVELOADEDHANDLE_OFFSET UNITYSDK_OFFSET(0x1E4A2430)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_CLEARLOADEDHANDLE_OFFSET UNITYSDK_OFFSET(0x1E4A24B0)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_ASYNCINSTANCE_OFFSET UNITYSDK_OFFSET(0x1E4A2500)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_ONINSTANTIATEREQUESTHANDLE_OFFSET UNITYSDK_OFFSET(0x1E4A2650)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_ONDELAYCOMPLETE_OFFSET UNITYSDK_OFFSET(0x1E4A2AD0)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_ONINSTANTIATEREQUESTHANDLEIMPL_OFFSET UNITYSDK_OFFSET(0x1E4A18D0)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_DISPATCHLOADEDEVENT_OFFSET UNITYSDK_OFFSET(0x1E4A2B20)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E4A2D80)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_FORCESYNCLOAD_OFFSET UNITYSDK_OFFSET(0x1E4A3130)

namespace RPG::Client::AssetSystem {
namespace offsets {
struct InstanceLoader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43190u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AssetLoadedDispatch = 0x10u;
    static constexpr ::std::size_t kField_m_InstanceObject = 0x18u;
    static constexpr ::std::size_t kField_OnBinaryRequestHandleHandler = 0x20u;
    static constexpr ::std::size_t kField_m_AssetType_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_AssetName_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_PrototypePrefab = 0xA0u;
    static constexpr ::std::size_t kField_m_BinaryPrefabRequest = 0xA8u;
    static constexpr ::std::size_t kField_m_UserParam = 0xB0u;
    static constexpr ::std::size_t kField_m_AssetState = 0xB8u;
    static constexpr ::std::size_t kField_m_OpType_k_u_BackingField = 0xBCu;
    static constexpr ::std::size_t kField_m_LoaderState_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_m_IsUnbound = 0xC4u;
    static constexpr ::std::size_t kField_m_AssetOperationIndex_k_u_BackingField = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4A1140u;
    static constexpr ::std::uintptr_t kRva_get_AssetName = 0x1E4A0EC0u;
    static constexpr int kSlot_get_AssetName = 14;
    static constexpr ::std::uintptr_t kRva_set_AssetName = 0x1E4A0ED0u;
    static constexpr ::std::uintptr_t kRva_get_AssetType = 0x1E4A0EE0u;
    static constexpr int kSlot_get_AssetType = 15;
    static constexpr ::std::uintptr_t kRva_set_AssetType = 0x1E4A0EF0u;
    static constexpr ::std::uintptr_t kRva_get_PrototypePrefab = 0x1E4A0F00u;
    static constexpr ::std::uintptr_t kRva_get_NameHash = 0x1E4A0F10u;
    static constexpr int kSlot_get_NameHash = 5;
    static constexpr ::std::uintptr_t kRva_GetUserParam = 0x1E4A0FB0u;
    static constexpr int kSlot_GetUserParam = 26;
    static constexpr ::std::uintptr_t kRva_SetUserParam = 0x1E4A0FC0u;
    static constexpr int kSlot_SetUserParam = 27;
    static constexpr ::std::uintptr_t kRva_get_AssetOperationIndex = 0x1E4A0FD0u;
    static constexpr int kSlot_get_AssetOperationIndex = 16;
    static constexpr ::std::uintptr_t kRva_set_AssetOperationIndex = 0x1E4A0FE0u;
    static constexpr int kSlot_set_AssetOperationIndex = 17;
    static constexpr ::std::uintptr_t kRva_get_OpType = 0x1E4A0FF0u;
    static constexpr int kSlot_get_OpType = 6;
    static constexpr ::std::uintptr_t kRva_set_OpType = 0x1E4A1000u;
    static constexpr int kSlot_set_OpType = 7;
    static constexpr ::std::uintptr_t kRva_get_LoaderState = 0x1E4A1010u;
    static constexpr int kSlot_get_LoaderState = 8;
    static constexpr ::std::uintptr_t kRva_set_LoaderState = 0x1E4A1020u;
    static constexpr int kSlot_set_LoaderState = 9;
    static constexpr ::std::uintptr_t kRva_get_AssetState = 0x1E4A1030u;
    static constexpr int kSlot_get_AssetState = 10;
    static constexpr ::std::uintptr_t kRva_set_AssetState = 0x1E4A1040u;
    static constexpr int kSlot_set_AssetState = 11;
    static constexpr ::std::uintptr_t kRva_IsLoaded = 0x1E4A1050u;
    static constexpr int kSlot_IsLoaded = 18;
    static constexpr ::std::uintptr_t kRva_IsLoading = 0x1E4A1060u;
    static constexpr int kSlot_IsLoading = 21;
    static constexpr ::std::uintptr_t kRva_IsSucceed = 0x1E4A1070u;
    static constexpr int kSlot_IsSucceed = 19;
    static constexpr ::std::uintptr_t kRva_IsFailed = 0x1E4A1080u;
    static constexpr int kSlot_IsFailed = 20;
    static constexpr ::std::uintptr_t kRva_IsNotLoad = 0x1E4A1090u;
    static constexpr ::std::uintptr_t kRva_get_LoaderType = 0x1E4A10A0u;
    static constexpr int kSlot_get_LoaderType = 4;
    static constexpr ::std::uintptr_t kRva_GetLoader = 0x1E4A10E0u;
    static constexpr int kSlot_GetLoader = 24;
    static constexpr ::std::uintptr_t kRva_IsHandleCalled = 0x1E4A10F0u;
    static constexpr int kSlot_IsHandleCalled = 28;
    static constexpr ::std::uintptr_t kRva_GetAssetObject = 0x1E4A1350u;
    static constexpr int kSlot_GetAssetObject = 25;
    static constexpr ::std::uintptr_t kRva_UnboundAssetObject = 0x1E4A1E10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E4A2160u;
    static constexpr int kSlot_Dispose = 22;
    static constexpr ::std::uintptr_t kRva_m_PutRecycleQueue = 0x1E4A21C0u;
    static constexpr ::std::uintptr_t kRva_ResetData = 0x1E4A2290u;
    static constexpr int kSlot_ResetData = 13;
    static constexpr ::std::uintptr_t kRva_AddLoadedHandle = 0x1E4A2380u;
    static constexpr int kSlot_AddLoadedHandle = 29;
    static constexpr ::std::uintptr_t kRva_RemoveLoadedHandle = 0x1E4A2430u;
    static constexpr int kSlot_RemoveLoadedHandle = 30;
    static constexpr ::std::uintptr_t kRva_ClearLoadedHandle = 0x1E4A24B0u;
    static constexpr ::std::uintptr_t kRva_AsyncInstance = 0x1E4A2500u;
    static constexpr ::std::uintptr_t kRva_m_OnInstantiateRequestHandle = 0x1E4A2650u;
    static constexpr ::std::uintptr_t kRva_OnDelayComplete = 0x1E4A2AD0u;
    static constexpr int kSlot_OnDelayComplete = 12;
    static constexpr ::std::uintptr_t kRva_m_OnInstantiateRequestHandleImpl = 0x1E4A18D0u;
    static constexpr ::std::uintptr_t kRva_DispatchLoadedEvent = 0x1E4A2B20u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E4A2D80u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ForceSyncLoad = 0x1E4A3130u;
    static constexpr int kSlot_ForceSyncLoad = 23;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InstanceLoader_TypeDefinitionIndex = 43190u;
#pragma pack(push, 1)
class InstanceLoader : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::AssetSystem::InstanceLoader__u_u_c;
    ::RPG::Client::OnAssetOperationDelegate* AssetLoadedDispatch; // 0x10
    ::UnityEngine::Object* m_InstanceObject; // 0x18
    ::std::uint8_t OnBinaryRequestHandleHandler[0x70]; // 0x20 (opaque: UnityEngine.GCFreeClosure.ActionClosure<UnityEngine.AsyncOperation>)
    ::System::Type* m_AssetType_k_u_BackingField; // 0x90
    ::System::String* m_AssetName_k_u_BackingField; // 0x98
    ::UnityEngine::Object* m_PrototypePrefab; // 0xA0
    ::UnityEngine::BinaryPrefabInstantiateRequest* m_BinaryPrefabRequest; // 0xA8
    ::Il2CppObject* m_UserParam; // 0xB0
    ::RPG::Client::AssetState m_AssetState; // 0xB8
    ::RPG::Client::OpType m_OpType_k_u_BackingField; // 0xBC
    ::RPG::Client::LoaderState m_LoaderState_k_u_BackingField; // 0xC0
    ::System::Boolean m_IsUnbound; // 0xC4
    ::std::uint8_t _pad_0xC5[0x3];
    ::System::Int32 m_AssetOperationIndex_k_u_BackingField; // 0xC8
    ::std::uint8_t _tail_pad_0xCC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4A1140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssetName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetName { static constexpr ::std::uintptr_t rva = 0x1E4A0EC0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_AssetName"; using Fn = Fn_get_AssetName; };
    ::System::String* get_AssetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GET_ASSETNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GET_ASSETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AssetName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_AssetName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AssetName { static constexpr ::std::uintptr_t rva = 0x1E4A0ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AssetName"; using Fn = Fn_set_AssetName; };
    ::System::Void set_AssetName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_SET_ASSETNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_SET_ASSETNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AssetType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetType { static constexpr ::std::uintptr_t rva = 0x1E4A0EE0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_AssetType"; using Fn = Fn_get_AssetType; };
    ::System::Type* get_AssetType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GET_ASSETTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GET_ASSETTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_AssetType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_set_AssetType = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_set_AssetType { static constexpr ::std::uintptr_t rva = 0x1E4A0EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AssetType"; using Fn = Fn_set_AssetType; };
    ::System::Void set_AssetType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_SET_ASSETTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_SET_ASSETTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrototypePrefab = ::UnityEngine::Object* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrototypePrefab { static constexpr ::std::uintptr_t rva = 0x1E4A0F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrototypePrefab"; using Fn = Fn_get_PrototypePrefab; };
    ::UnityEngine::Object* get_PrototypePrefab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GET_PROTOTYPEPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GET_PROTOTYPEPREFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NameHash = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameHash { static constexpr ::std::uintptr_t rva = 0x1E4A0F10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_NameHash"; using Fn = Fn_get_NameHash; };
    ::System::UInt64 get_NameHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GET_NAMEHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GET_NAMEHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_get_NameHash() {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetUserParam = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUserParam { static constexpr ::std::uintptr_t rva = 0x1E4A0FB0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "GetUserParam"; using Fn = Fn_GetUserParam; };
    ::Il2CppObject* GetUserParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GETUSERPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GETUSERPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetUserParam() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_SetUserParam = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetUserParam { static constexpr ::std::uintptr_t rva = 0x1E4A0FC0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "SetUserParam"; using Fn = Fn_SetUserParam; };
    ::System::Void SetUserParam(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_SETUSERPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_SETUSERPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetUserParam(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_get_AssetOperationIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetOperationIndex { static constexpr ::std::uintptr_t rva = 0x1E4A0FD0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_AssetOperationIndex"; using Fn = Fn_get_AssetOperationIndex; };
    ::System::Int32 get_AssetOperationIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GET_ASSETOPERATIONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GET_ASSETOPERATIONINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_AssetOperationIndex() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_set_AssetOperationIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_AssetOperationIndex { static constexpr ::std::uintptr_t rva = 0x1E4A0FE0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "set_AssetOperationIndex"; using Fn = Fn_set_AssetOperationIndex; };
    ::System::Void set_AssetOperationIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_SET_ASSETOPERATIONINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_SET_ASSETOPERATIONINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_AssetOperationIndex(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_get_OpType = ::RPG::Client::OpType (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpType { static constexpr ::std::uintptr_t rva = 0x1E4A0FF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_OpType"; using Fn = Fn_get_OpType; };
    ::RPG::Client::OpType get_OpType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GET_OPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OpType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GET_OPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::OpType CallVirtual_get_OpType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::OpType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_OpType = ::System::Void (*)(void*, ::RPG::Client::OpType, const ::MethodInfo*);
    struct Hook_set_OpType { static constexpr ::std::uintptr_t rva = 0x1E4A1000u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_OpType"; using Fn = Fn_set_OpType; };
    ::System::Void set_OpType(::RPG::Client::OpType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_SET_OPTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_SET_OPTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OpType(::RPG::Client::OpType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_LoaderState = ::RPG::Client::LoaderState (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoaderState { static constexpr ::std::uintptr_t rva = 0x1E4A1010u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_LoaderState"; using Fn = Fn_get_LoaderState; };
    ::RPG::Client::LoaderState get_LoaderState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GET_LOADERSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LoaderState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GET_LOADERSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LoaderState CallVirtual_get_LoaderState() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LoaderState>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_LoaderState = ::System::Void (*)(void*, ::RPG::Client::LoaderState, const ::MethodInfo*);
    struct Hook_set_LoaderState { static constexpr ::std::uintptr_t rva = 0x1E4A1020u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_LoaderState"; using Fn = Fn_set_LoaderState; };
    ::System::Void set_LoaderState(::RPG::Client::LoaderState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_SET_LOADERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LoaderState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_SET_LOADERSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_LoaderState(::RPG::Client::LoaderState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_AssetState = ::RPG::Client::AssetState (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetState { static constexpr ::std::uintptr_t rva = 0x1E4A1030u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_AssetState"; using Fn = Fn_get_AssetState; };
    ::RPG::Client::AssetState get_AssetState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GET_ASSETSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AssetState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GET_ASSETSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::AssetState CallVirtual_get_AssetState() {
        return ::unitysdk::invoke_virtual<::RPG::Client::AssetState>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_AssetState = ::System::Void (*)(void*, ::RPG::Client::AssetState, const ::MethodInfo*);
    struct Hook_set_AssetState { static constexpr ::std::uintptr_t rva = 0x1E4A1040u; static constexpr int slot = 11; static constexpr ::std::string_view name = "set_AssetState"; using Fn = Fn_set_AssetState; };
    ::System::Void set_AssetState(::RPG::Client::AssetState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_SET_ASSETSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AssetState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_SET_ASSETSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_AssetState(::RPG::Client::AssetState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_IsLoaded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLoaded { static constexpr ::std::uintptr_t rva = 0x1E4A1050u; static constexpr int slot = 18; static constexpr ::std::string_view name = "IsLoaded"; using Fn = Fn_IsLoaded; };
    ::System::Boolean IsLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_ISLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_ISLOADED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsLoaded() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_IsLoading = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLoading { static constexpr ::std::uintptr_t rva = 0x1E4A1060u; static constexpr int slot = 21; static constexpr ::std::string_view name = "IsLoading"; using Fn = Fn_IsLoading; };
    ::System::Boolean IsLoading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_ISLOADING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_ISLOADING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsLoading() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_IsSucceed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSucceed { static constexpr ::std::uintptr_t rva = 0x1E4A1070u; static constexpr int slot = 19; static constexpr ::std::string_view name = "IsSucceed"; using Fn = Fn_IsSucceed; };
    ::System::Boolean IsSucceed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_ISSUCCEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_ISSUCCEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsSucceed() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_IsFailed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFailed { static constexpr ::std::uintptr_t rva = 0x1E4A1080u; static constexpr int slot = 20; static constexpr ::std::string_view name = "IsFailed"; using Fn = Fn_IsFailed; };
    ::System::Boolean IsFailed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_ISFAILED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_ISFAILED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsFailed() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_IsNotLoad = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNotLoad { static constexpr ::std::uintptr_t rva = 0x1E4A1090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNotLoad"; using Fn = Fn_IsNotLoad; };
    ::System::Boolean IsNotLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_ISNOTLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_ISNOTLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoaderType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoaderType { static constexpr ::std::uintptr_t rva = 0x1E4A10A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_LoaderType"; using Fn = Fn_get_LoaderType; };
    ::System::String* get_LoaderType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GET_LOADERTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GET_LOADERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_LoaderType() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetLoader = ::RPG::Client::IAssetOperation* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLoader { static constexpr ::std::uintptr_t rva = 0x1E4A10E0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "GetLoader"; using Fn = Fn_GetLoader; };
    ::RPG::Client::IAssetOperation* GetLoader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GETLOADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAssetOperation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GETLOADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IAssetOperation* CallVirtual_GetLoader() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IAssetOperation*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_IsHandleCalled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsHandleCalled { static constexpr ::std::uintptr_t rva = 0x1E4A10F0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "IsHandleCalled"; using Fn = Fn_IsHandleCalled; };
    ::System::Boolean IsHandleCalled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_ISHANDLECALLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_ISHANDLECALLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsHandleCalled() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_GetAssetObject = ::UnityEngine::Object* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAssetObject { static constexpr ::std::uintptr_t rva = 0x1E4A1350u; static constexpr int slot = 25; static constexpr ::std::string_view name = "GetAssetObject"; using Fn = Fn_GetAssetObject; };
    ::UnityEngine::Object* GetAssetObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GETASSETOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_GETASSETOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Object* CallVirtual_GetAssetObject() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Object*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_UnboundAssetObject = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnboundAssetObject { static constexpr ::std::uintptr_t rva = 0x1E4A1E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnboundAssetObject"; using Fn = Fn_UnboundAssetObject; };
    ::System::Void UnboundAssetObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_UNBOUNDASSETOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_UNBOUNDASSETOBJECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E4A2160u; static constexpr int slot = 22; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_m_PutRecycleQueue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PutRecycleQueue { static constexpr ::std::uintptr_t rva = 0x1E4A21C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PutRecycleQueue"; using Fn = Fn_m_PutRecycleQueue; };
    ::System::Void m_PutRecycleQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_PUTRECYCLEQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_PUTRECYCLEQUEUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetData { static constexpr ::std::uintptr_t rva = 0x1E4A2290u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ResetData"; using Fn = Fn_ResetData; };
    ::System::Void ResetData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_RESETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_RESETDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetData() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_AddLoadedHandle = ::System::Boolean (*)(void*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*);
    struct Hook_AddLoadedHandle { static constexpr ::std::uintptr_t rva = 0x1E4A2380u; static constexpr int slot = 29; static constexpr ::std::string_view name = "AddLoadedHandle"; using Fn = Fn_AddLoadedHandle; };
    ::System::Boolean AddLoadedHandle(::RPG::Client::OnAssetOperationDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_ADDLOADEDHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_ADDLOADEDHANDLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AddLoadedHandle(::RPG::Client::OnAssetOperationDelegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_RemoveLoadedHandle = ::System::Boolean (*)(void*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*);
    struct Hook_RemoveLoadedHandle { static constexpr ::std::uintptr_t rva = 0x1E4A2430u; static constexpr int slot = 30; static constexpr ::std::string_view name = "RemoveLoadedHandle"; using Fn = Fn_RemoveLoadedHandle; };
    ::System::Boolean RemoveLoadedHandle(::RPG::Client::OnAssetOperationDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_REMOVELOADEDHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_REMOVELOADEDHANDLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RemoveLoadedHandle(::RPG::Client::OnAssetOperationDelegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_ClearLoadedHandle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearLoadedHandle { static constexpr ::std::uintptr_t rva = 0x1E4A24B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearLoadedHandle"; using Fn = Fn_ClearLoadedHandle; };
    ::System::Void ClearLoadedHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_CLEARLOADEDHANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_CLEARLOADEDHANDLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AsyncInstance = ::System::Void (*)(void*, ::UnityEngine::Object*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*);
    struct Hook_AsyncInstance { static constexpr ::std::uintptr_t rva = 0x1E4A2500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncInstance"; using Fn = Fn_AsyncInstance; };
    ::System::Void AsyncInstance(::UnityEngine::Object* a1, ::RPG::Client::OnAssetOperationDelegate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_ASYNCINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_ASYNCINSTANCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnInstantiateRequestHandle = ::System::Void (*)(void*, ::UnityEngine::AsyncOperation*, const ::MethodInfo*);
    struct Hook_m_OnInstantiateRequestHandle { static constexpr ::std::uintptr_t rva = 0x1E4A2650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnInstantiateRequestHandle"; using Fn = Fn_m_OnInstantiateRequestHandle; };
    ::System::Void m_OnInstantiateRequestHandle(::UnityEngine::AsyncOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_ONINSTANTIATEREQUESTHANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AsyncOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_ONINSTANTIATEREQUESTHANDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDelayComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDelayComplete { static constexpr ::std::uintptr_t rva = 0x1E4A2AD0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnDelayComplete"; using Fn = Fn_OnDelayComplete; };
    ::System::Void OnDelayComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_ONDELAYCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_ONDELAYCOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDelayComplete() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnInstantiateRequestHandleImpl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInstantiateRequestHandleImpl { static constexpr ::std::uintptr_t rva = 0x1E4A18D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnInstantiateRequestHandleImpl"; using Fn = Fn_m_OnInstantiateRequestHandleImpl; };
    ::System::Void m_OnInstantiateRequestHandleImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_ONINSTANTIATEREQUESTHANDLEIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_ONINSTANTIATEREQUESTHANDLEIMPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DispatchLoadedEvent = ::System::Void (*)(void*, ::NFCPIKFFCNA*, const ::MethodInfo*);
    struct Hook_DispatchLoadedEvent { static constexpr ::std::uintptr_t rva = 0x1E4A2B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DispatchLoadedEvent"; using Fn = Fn_DispatchLoadedEvent; };
    ::System::Void DispatchLoadedEvent(::NFCPIKFFCNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_DISPATCHLOADEDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFCPIKFFCNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_DISPATCHLOADEDEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E4A2D80u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ForceSyncLoad = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceSyncLoad { static constexpr ::std::uintptr_t rva = 0x1E4A3130u; static constexpr int slot = 23; static constexpr ::std::string_view name = "ForceSyncLoad"; using Fn = Fn_ForceSyncLoad; };
    ::System::Void ForceSyncLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_FORCESYNCLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_FORCESYNCLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ForceSyncLoad() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InstanceLoader) == 0xD0, "InstanceLoader size mismatch");
static_assert(offsetof(InstanceLoader, AssetLoadedDispatch) == 0x10, "InstanceLoader.AssetLoadedDispatch offset mismatch");
static_assert(offsetof(InstanceLoader, m_InstanceObject) == 0x18, "InstanceLoader.m_InstanceObject offset mismatch");
static_assert(offsetof(InstanceLoader, OnBinaryRequestHandleHandler) == 0x20, "InstanceLoader.OnBinaryRequestHandleHandler offset mismatch");
static_assert(offsetof(InstanceLoader, m_AssetType_k_u_BackingField) == 0x90, "InstanceLoader.m_AssetType_k_u_BackingField offset mismatch");
static_assert(offsetof(InstanceLoader, m_AssetName_k_u_BackingField) == 0x98, "InstanceLoader.m_AssetName_k_u_BackingField offset mismatch");
static_assert(offsetof(InstanceLoader, m_PrototypePrefab) == 0xA0, "InstanceLoader.m_PrototypePrefab offset mismatch");
static_assert(offsetof(InstanceLoader, m_BinaryPrefabRequest) == 0xA8, "InstanceLoader.m_BinaryPrefabRequest offset mismatch");
static_assert(offsetof(InstanceLoader, m_UserParam) == 0xB0, "InstanceLoader.m_UserParam offset mismatch");
static_assert(offsetof(InstanceLoader, m_AssetState) == 0xB8, "InstanceLoader.m_AssetState offset mismatch");
static_assert(offsetof(InstanceLoader, m_OpType_k_u_BackingField) == 0xBC, "InstanceLoader.m_OpType_k_u_BackingField offset mismatch");
static_assert(offsetof(InstanceLoader, m_LoaderState_k_u_BackingField) == 0xC0, "InstanceLoader.m_LoaderState_k_u_BackingField offset mismatch");
static_assert(offsetof(InstanceLoader, m_IsUnbound) == 0xC4, "InstanceLoader.m_IsUnbound offset mismatch");
static_assert(offsetof(InstanceLoader, m_AssetOperationIndex_k_u_BackingField) == 0xC8, "InstanceLoader.m_AssetOperationIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::AssetSystem
