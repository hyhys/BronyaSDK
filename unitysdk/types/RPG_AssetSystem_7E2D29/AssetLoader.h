#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/AssetState.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/LoaderState.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/OpType.h"

#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E49B550)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GETASSETOBJECT_OFFSET UNITYSDK_OFFSET(0x1E49D100)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GET_ASSETNAME_OFFSET UNITYSDK_OFFSET(0x1E49D110)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_SET_ASSETNAME_OFFSET UNITYSDK_OFFSET(0x1E49D120)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GET_LOADERTYPE_OFFSET UNITYSDK_OFFSET(0x1E49D130)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GET_ASSETTYPE_OFFSET UNITYSDK_OFFSET(0x1E49D170)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_SET_ASSETTYPE_OFFSET UNITYSDK_OFFSET(0x1E49D180)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GET_NAMEHASH_OFFSET UNITYSDK_OFFSET(0x1E49D190)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GETUSERPARAM_OFFSET UNITYSDK_OFFSET(0x1E49D1A0)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_SETUSERPARAM_OFFSET UNITYSDK_OFFSET(0x1E49D1B0)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GET_ASSETOPERATIONINDEX_OFFSET UNITYSDK_OFFSET(0x1E49D1C0)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_SET_ASSETOPERATIONINDEX_OFFSET UNITYSDK_OFFSET(0x1E49D1D0)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GET_OPTYPE_OFFSET UNITYSDK_OFFSET(0x1E49D1E0)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_SET_OPTYPE_OFFSET UNITYSDK_OFFSET(0x1E49D1F0)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GET_LOADERSTATE_OFFSET UNITYSDK_OFFSET(0x1E49D200)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_SET_LOADERSTATE_OFFSET UNITYSDK_OFFSET(0x1E49D210)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GET_ASSETSTATE_OFFSET UNITYSDK_OFFSET(0x1E49D220)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_SET_ASSETSTATE_OFFSET UNITYSDK_OFFSET(0x1E49D230)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GETLOADER_OFFSET UNITYSDK_OFFSET(0x1E49D240)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ISHANDLECALLED_OFFSET UNITYSDK_OFFSET(0x1E49D250)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ISLOADED_OFFSET UNITYSDK_OFFSET(0x1E49D2A0)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ISLOADING_OFFSET UNITYSDK_OFFSET(0x1E49D2B0)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ISSUCCEED_OFFSET UNITYSDK_OFFSET(0x1E49D2D0)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ISFAILED_OFFSET UNITYSDK_OFFSET(0x1E49D2E0)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ISNOTLOAD_OFFSET UNITYSDK_OFFSET(0x1E49D2F0)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ISASYNCLOADING_OFFSET UNITYSDK_OFFSET(0x1E49D300)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_INCREF_OFFSET UNITYSDK_OFFSET(0x1E49D330)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_DECREF_OFFSET UNITYSDK_OFFSET(0x1E49D380)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ISNOREF_OFFSET UNITYSDK_OFFSET(0x1E49D6F0)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GETREFNUM_OFFSET UNITYSDK_OFFSET(0x1E49D740)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ADDREF_OFFSET UNITYSDK_OFFSET(0x1E49D790)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ADDLOADEDHANDLE_OFFSET UNITYSDK_OFFSET(0x1E49D7E0)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_REMOVELOADEDHANDLE_OFFSET UNITYSDK_OFFSET(0x1E49D8A0)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_CLEARLOADEDHANDLE_OFFSET UNITYSDK_OFFSET(0x1E49D930)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_DISPATCHLOADEDEVENT_OFFSET UNITYSDK_OFFSET(0x1E49D980)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E49DA00)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_RESETDATA_OFFSET UNITYSDK_OFFSET(0x1E49DB70)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GETASSETLONGNAME_OFFSET UNITYSDK_OFFSET(0x1E49DD80)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ONBUNDLEASYNCLOADED_OFFSET UNITYSDK_OFFSET(0x1E49E030)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ONASSETREQUESTHANDLE_OFFSET UNITYSDK_OFFSET(0x1E49E110)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ONASSETREQUESTHANDLEIMPL_OFFSET UNITYSDK_OFFSET(0x1E49EA50)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ONCOMPLETE_OFFSET UNITYSDK_OFFSET(0x1E47D2D0)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_SETINDISPOSE_OFFSET UNITYSDK_OFFSET(0x1E49ED50)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_FORCESYNCLOAD_OFFSET UNITYSDK_OFFSET(0x1E49EDA0)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ADDPROXY_OFFSET UNITYSDK_OFFSET(0x1E49F210)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_REMOVEPROXY_OFFSET UNITYSDK_OFFSET(0x1E49F2A0)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_MERGEWITH_OFFSET UNITYSDK_OFFSET(0x1E49F310)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ONDELAYCOMPLETE_OFFSET UNITYSDK_OFFSET(0x1E49FEF0)
#define RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E49FF40)

namespace RPG::Client::AssetSystem {
namespace offsets {
struct AssetLoader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43185u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AssetObject = 0x10u;
    static constexpr ::std::size_t kField_m_AssetName_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AssetType_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_AssetRequest = 0x28u;
    static constexpr ::std::size_t kField_OnRequestHandleHandler = 0x30u;
    static constexpr ::std::size_t kField_AssetLoadedDispatch = 0xA0u;
    static constexpr ::std::size_t kField_BundleLoader = 0xA8u;
    static constexpr ::std::size_t kField_m_UserParam = 0xB0u;
    static constexpr ::std::size_t kField_m_ProxyList = 0xB8u;
    static constexpr ::std::size_t kField_m_LoaderState_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_m_RefCount = 0xC4u;
    static constexpr ::std::size_t kField_m_AssetOperationIndex_k_u_BackingField = 0xC8u;
    static constexpr ::std::size_t kField_m_OpType_k_u_BackingField = 0xCCu;
    static constexpr ::std::size_t kField_m_AssetState = 0xD0u;
    static constexpr ::std::size_t kField_m_IsInAsyncLoadingDispose = 0xD4u;
    static constexpr ::std::size_t kField_AssetNameHash = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E49B550u;
    static constexpr ::std::uintptr_t kRva_GetAssetObject = 0x1E49D100u;
    static constexpr int kSlot_GetAssetObject = 25;
    static constexpr ::std::uintptr_t kRva_get_AssetName = 0x1E49D110u;
    static constexpr int kSlot_get_AssetName = 14;
    static constexpr ::std::uintptr_t kRva_set_AssetName = 0x1E49D120u;
    static constexpr ::std::uintptr_t kRva_get_LoaderType = 0x1E49D130u;
    static constexpr int kSlot_get_LoaderType = 4;
    static constexpr ::std::uintptr_t kRva_get_AssetType = 0x1E49D170u;
    static constexpr int kSlot_get_AssetType = 15;
    static constexpr ::std::uintptr_t kRva_set_AssetType = 0x1E49D180u;
    static constexpr ::std::uintptr_t kRva_get_NameHash = 0x1E49D190u;
    static constexpr int kSlot_get_NameHash = 5;
    static constexpr ::std::uintptr_t kRva_GetUserParam = 0x1E49D1A0u;
    static constexpr int kSlot_GetUserParam = 26;
    static constexpr ::std::uintptr_t kRva_SetUserParam = 0x1E49D1B0u;
    static constexpr int kSlot_SetUserParam = 27;
    static constexpr ::std::uintptr_t kRva_get_AssetOperationIndex = 0x1E49D1C0u;
    static constexpr int kSlot_get_AssetOperationIndex = 16;
    static constexpr ::std::uintptr_t kRva_set_AssetOperationIndex = 0x1E49D1D0u;
    static constexpr int kSlot_set_AssetOperationIndex = 17;
    static constexpr ::std::uintptr_t kRva_get_OpType = 0x1E49D1E0u;
    static constexpr int kSlot_get_OpType = 6;
    static constexpr ::std::uintptr_t kRva_set_OpType = 0x1E49D1F0u;
    static constexpr int kSlot_set_OpType = 7;
    static constexpr ::std::uintptr_t kRva_get_LoaderState = 0x1E49D200u;
    static constexpr int kSlot_get_LoaderState = 8;
    static constexpr ::std::uintptr_t kRva_set_LoaderState = 0x1E49D210u;
    static constexpr int kSlot_set_LoaderState = 9;
    static constexpr ::std::uintptr_t kRva_get_AssetState = 0x1E49D220u;
    static constexpr int kSlot_get_AssetState = 10;
    static constexpr ::std::uintptr_t kRva_set_AssetState = 0x1E49D230u;
    static constexpr int kSlot_set_AssetState = 11;
    static constexpr ::std::uintptr_t kRva_GetLoader = 0x1E49D240u;
    static constexpr int kSlot_GetLoader = 24;
    static constexpr ::std::uintptr_t kRva_IsHandleCalled = 0x1E49D250u;
    static constexpr int kSlot_IsHandleCalled = 28;
    static constexpr ::std::uintptr_t kRva_IsLoaded = 0x1E49D2A0u;
    static constexpr int kSlot_IsLoaded = 18;
    static constexpr ::std::uintptr_t kRva_IsLoading = 0x1E49D2B0u;
    static constexpr int kSlot_IsLoading = 21;
    static constexpr ::std::uintptr_t kRva_IsSucceed = 0x1E49D2D0u;
    static constexpr int kSlot_IsSucceed = 19;
    static constexpr ::std::uintptr_t kRva_IsFailed = 0x1E49D2E0u;
    static constexpr int kSlot_IsFailed = 20;
    static constexpr ::std::uintptr_t kRva_IsNotLoad = 0x1E49D2F0u;
    static constexpr ::std::uintptr_t kRva_IsAsyncLoading = 0x1E49D300u;
    static constexpr ::std::uintptr_t kRva_IncRef = 0x1E49D330u;
    static constexpr ::std::uintptr_t kRva_DecRef = 0x1E49D380u;
    static constexpr ::std::uintptr_t kRva_IsNoRef = 0x1E49D6F0u;
    static constexpr ::std::uintptr_t kRva_GetRefNum = 0x1E49D740u;
    static constexpr ::std::uintptr_t kRva_AddRef = 0x1E49D790u;
    static constexpr ::std::uintptr_t kRva_AddLoadedHandle = 0x1E49D7E0u;
    static constexpr int kSlot_AddLoadedHandle = 29;
    static constexpr ::std::uintptr_t kRva_RemoveLoadedHandle = 0x1E49D8A0u;
    static constexpr int kSlot_RemoveLoadedHandle = 30;
    static constexpr ::std::uintptr_t kRva_ClearLoadedHandle = 0x1E49D930u;
    static constexpr ::std::uintptr_t kRva_DispatchLoadedEvent = 0x1E49D980u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E49DA00u;
    static constexpr int kSlot_Dispose = 22;
    static constexpr ::std::uintptr_t kRva_ResetData = 0x1E49DB70u;
    static constexpr int kSlot_ResetData = 13;
    static constexpr ::std::uintptr_t kRva_GetAssetLongName = 0x1E49DD80u;
    static constexpr ::std::uintptr_t kRva_OnBundleAsyncLoaded = 0x1E49E030u;
    static constexpr ::std::uintptr_t kRva_OnAssetRequestHandle = 0x1E49E110u;
    static constexpr ::std::uintptr_t kRva_m_OnAssetRequestHandleImpl = 0x1E49EA50u;
    static constexpr ::std::uintptr_t kRva_OnComplete = 0x1E47D2D0u;
    static constexpr ::std::uintptr_t kRva_SetInDispose = 0x1E49ED50u;
    static constexpr ::std::uintptr_t kRva_ForceSyncLoad = 0x1E49EDA0u;
    static constexpr int kSlot_ForceSyncLoad = 23;
    static constexpr ::std::uintptr_t kRva_AddProxy = 0x1E49F210u;
    static constexpr ::std::uintptr_t kRva_RemoveProxy = 0x1E49F2A0u;
    static constexpr ::std::uintptr_t kRva_MergeWith = 0x1E49F310u;
    static constexpr ::std::uintptr_t kRva_OnDelayComplete = 0x1E49FEF0u;
    static constexpr int kSlot_OnDelayComplete = 12;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E49FF40u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssetLoader_TypeDefinitionIndex = 43185u;
#pragma pack(push, 1)
class AssetLoader : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::AssetSystem::AssetLoader__u_u_c;
    ::UnityEngine::Object* AssetObject; // 0x10
    ::System::String* m_AssetName_k_u_BackingField; // 0x18
    ::System::Type* m_AssetType_k_u_BackingField; // 0x20
    ::UnityEngine::AssetBundleRequest* AssetRequest; // 0x28
    ::std::uint8_t OnRequestHandleHandler[0x70]; // 0x30 (opaque: UnityEngine.GCFreeClosure.ActionClosure<UnityEngine.AsyncOperation>)
    ::RPG::Client::OnAssetOperationDelegate* AssetLoadedDispatch; // 0xA0
    ::BOCEFFDMFPM* BundleLoader; // 0xA8
    ::Il2CppObject* m_UserParam; // 0xB0
    ::Il2CppObject* m_ProxyList; // 0xB8
    ::RPG::Client::LoaderState m_LoaderState_k_u_BackingField; // 0xC0
    ::System::Int32 m_RefCount; // 0xC4
    ::System::Int32 m_AssetOperationIndex_k_u_BackingField; // 0xC8
    ::RPG::Client::OpType m_OpType_k_u_BackingField; // 0xCC
    ::RPG::Client::AssetState m_AssetState; // 0xD0
    ::System::Boolean m_IsInAsyncLoadingDispose; // 0xD4
    ::std::uint8_t _pad_0xD5[0x3];
    ::System::UInt64 AssetNameHash; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E49B550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAssetObject = ::UnityEngine::Object* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAssetObject { static constexpr ::std::uintptr_t rva = 0x1E49D100u; static constexpr int slot = 25; static constexpr ::std::string_view name = "GetAssetObject"; using Fn = Fn_GetAssetObject; };
    ::UnityEngine::Object* GetAssetObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GETASSETOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GETASSETOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Object* CallVirtual_GetAssetObject() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Object*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_AssetName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetName { static constexpr ::std::uintptr_t rva = 0x1E49D110u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_AssetName"; using Fn = Fn_get_AssetName; };
    ::System::String* get_AssetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GET_ASSETNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GET_ASSETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AssetName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_AssetName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AssetName { static constexpr ::std::uintptr_t rva = 0x1E49D120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AssetName"; using Fn = Fn_set_AssetName; };
    ::System::Void set_AssetName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_SET_ASSETNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_SET_ASSETNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LoaderType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoaderType { static constexpr ::std::uintptr_t rva = 0x1E49D130u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_LoaderType"; using Fn = Fn_get_LoaderType; };
    ::System::String* get_LoaderType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GET_LOADERTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GET_LOADERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_LoaderType() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_AssetType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetType { static constexpr ::std::uintptr_t rva = 0x1E49D170u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_AssetType"; using Fn = Fn_get_AssetType; };
    ::System::Type* get_AssetType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GET_ASSETTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GET_ASSETTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_AssetType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_set_AssetType = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_set_AssetType { static constexpr ::std::uintptr_t rva = 0x1E49D180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AssetType"; using Fn = Fn_set_AssetType; };
    ::System::Void set_AssetType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_SET_ASSETTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_SET_ASSETTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NameHash = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameHash { static constexpr ::std::uintptr_t rva = 0x1E49D190u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_NameHash"; using Fn = Fn_get_NameHash; };
    ::System::UInt64 get_NameHash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GET_NAMEHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GET_NAMEHASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_get_NameHash() {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetUserParam = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUserParam { static constexpr ::std::uintptr_t rva = 0x1E49D1A0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "GetUserParam"; using Fn = Fn_GetUserParam; };
    ::Il2CppObject* GetUserParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GETUSERPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GETUSERPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetUserParam() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_SetUserParam = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetUserParam { static constexpr ::std::uintptr_t rva = 0x1E49D1B0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "SetUserParam"; using Fn = Fn_SetUserParam; };
    ::System::Void SetUserParam(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_SETUSERPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_SETUSERPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetUserParam(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_get_AssetOperationIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetOperationIndex { static constexpr ::std::uintptr_t rva = 0x1E49D1C0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_AssetOperationIndex"; using Fn = Fn_get_AssetOperationIndex; };
    ::System::Int32 get_AssetOperationIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GET_ASSETOPERATIONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GET_ASSETOPERATIONINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_AssetOperationIndex() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_set_AssetOperationIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_AssetOperationIndex { static constexpr ::std::uintptr_t rva = 0x1E49D1D0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "set_AssetOperationIndex"; using Fn = Fn_set_AssetOperationIndex; };
    ::System::Void set_AssetOperationIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_SET_ASSETOPERATIONINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_SET_ASSETOPERATIONINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_AssetOperationIndex(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_get_OpType = ::RPG::Client::OpType (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpType { static constexpr ::std::uintptr_t rva = 0x1E49D1E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_OpType"; using Fn = Fn_get_OpType; };
    ::RPG::Client::OpType get_OpType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GET_OPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OpType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GET_OPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::OpType CallVirtual_get_OpType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::OpType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_OpType = ::System::Void (*)(void*, ::RPG::Client::OpType, const ::MethodInfo*);
    struct Hook_set_OpType { static constexpr ::std::uintptr_t rva = 0x1E49D1F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_OpType"; using Fn = Fn_set_OpType; };
    ::System::Void set_OpType(::RPG::Client::OpType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_SET_OPTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_SET_OPTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OpType(::RPG::Client::OpType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_LoaderState = ::RPG::Client::LoaderState (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoaderState { static constexpr ::std::uintptr_t rva = 0x1E49D200u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_LoaderState"; using Fn = Fn_get_LoaderState; };
    ::RPG::Client::LoaderState get_LoaderState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GET_LOADERSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LoaderState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GET_LOADERSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LoaderState CallVirtual_get_LoaderState() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LoaderState>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_LoaderState = ::System::Void (*)(void*, ::RPG::Client::LoaderState, const ::MethodInfo*);
    struct Hook_set_LoaderState { static constexpr ::std::uintptr_t rva = 0x1E49D210u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_LoaderState"; using Fn = Fn_set_LoaderState; };
    ::System::Void set_LoaderState(::RPG::Client::LoaderState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_SET_LOADERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LoaderState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_SET_LOADERSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_LoaderState(::RPG::Client::LoaderState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_AssetState = ::RPG::Client::AssetState (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetState { static constexpr ::std::uintptr_t rva = 0x1E49D220u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_AssetState"; using Fn = Fn_get_AssetState; };
    ::RPG::Client::AssetState get_AssetState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GET_ASSETSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AssetState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GET_ASSETSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::AssetState CallVirtual_get_AssetState() {
        return ::unitysdk::invoke_virtual<::RPG::Client::AssetState>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_AssetState = ::System::Void (*)(void*, ::RPG::Client::AssetState, const ::MethodInfo*);
    struct Hook_set_AssetState { static constexpr ::std::uintptr_t rva = 0x1E49D230u; static constexpr int slot = 11; static constexpr ::std::string_view name = "set_AssetState"; using Fn = Fn_set_AssetState; };
    ::System::Void set_AssetState(::RPG::Client::AssetState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_SET_ASSETSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AssetState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_SET_ASSETSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_AssetState(::RPG::Client::AssetState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_GetLoader = ::RPG::Client::IAssetOperation* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLoader { static constexpr ::std::uintptr_t rva = 0x1E49D240u; static constexpr int slot = 24; static constexpr ::std::string_view name = "GetLoader"; using Fn = Fn_GetLoader; };
    ::RPG::Client::IAssetOperation* GetLoader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GETLOADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAssetOperation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GETLOADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IAssetOperation* CallVirtual_GetLoader() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IAssetOperation*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_IsHandleCalled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsHandleCalled { static constexpr ::std::uintptr_t rva = 0x1E49D250u; static constexpr int slot = 28; static constexpr ::std::string_view name = "IsHandleCalled"; using Fn = Fn_IsHandleCalled; };
    ::System::Boolean IsHandleCalled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ISHANDLECALLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ISHANDLECALLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsHandleCalled() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_IsLoaded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLoaded { static constexpr ::std::uintptr_t rva = 0x1E49D2A0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "IsLoaded"; using Fn = Fn_IsLoaded; };
    ::System::Boolean IsLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ISLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ISLOADED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsLoaded() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_IsLoading = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLoading { static constexpr ::std::uintptr_t rva = 0x1E49D2B0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "IsLoading"; using Fn = Fn_IsLoading; };
    ::System::Boolean IsLoading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ISLOADING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ISLOADING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsLoading() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_IsSucceed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSucceed { static constexpr ::std::uintptr_t rva = 0x1E49D2D0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "IsSucceed"; using Fn = Fn_IsSucceed; };
    ::System::Boolean IsSucceed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ISSUCCEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ISSUCCEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsSucceed() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_IsFailed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFailed { static constexpr ::std::uintptr_t rva = 0x1E49D2E0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "IsFailed"; using Fn = Fn_IsFailed; };
    ::System::Boolean IsFailed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ISFAILED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ISFAILED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsFailed() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_IsNotLoad = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNotLoad { static constexpr ::std::uintptr_t rva = 0x1E49D2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNotLoad"; using Fn = Fn_IsNotLoad; };
    ::System::Boolean IsNotLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ISNOTLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ISNOTLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAsyncLoading = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAsyncLoading { static constexpr ::std::uintptr_t rva = 0x1E49D300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAsyncLoading"; using Fn = Fn_IsAsyncLoading; };
    ::System::Boolean IsAsyncLoading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ISASYNCLOADING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ISASYNCLOADING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IncRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IncRef { static constexpr ::std::uintptr_t rva = 0x1E49D330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IncRef"; using Fn = Fn_IncRef; };
    ::System::Void IncRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_INCREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_INCREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DecRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DecRef { static constexpr ::std::uintptr_t rva = 0x1E49D380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecRef"; using Fn = Fn_DecRef; };
    ::System::Void DecRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_DECREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_DECREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNoRef = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNoRef { static constexpr ::std::uintptr_t rva = 0x1E49D6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNoRef"; using Fn = Fn_IsNoRef; };
    ::System::Boolean IsNoRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ISNOREF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ISNOREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRefNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRefNum { static constexpr ::std::uintptr_t rva = 0x1E49D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRefNum"; using Fn = Fn_GetRefNum; };
    ::System::Int32 GetRefNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GETREFNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GETREFNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddRef = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddRef { static constexpr ::std::uintptr_t rva = 0x1E49D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRef"; using Fn = Fn_AddRef; };
    ::System::Void AddRef(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ADDREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ADDREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddLoadedHandle = ::System::Boolean (*)(void*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*);
    struct Hook_AddLoadedHandle { static constexpr ::std::uintptr_t rva = 0x1E49D7E0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "AddLoadedHandle"; using Fn = Fn_AddLoadedHandle; };
    ::System::Boolean AddLoadedHandle(::RPG::Client::OnAssetOperationDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ADDLOADEDHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ADDLOADEDHANDLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AddLoadedHandle(::RPG::Client::OnAssetOperationDelegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_RemoveLoadedHandle = ::System::Boolean (*)(void*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*);
    struct Hook_RemoveLoadedHandle { static constexpr ::std::uintptr_t rva = 0x1E49D8A0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "RemoveLoadedHandle"; using Fn = Fn_RemoveLoadedHandle; };
    ::System::Boolean RemoveLoadedHandle(::RPG::Client::OnAssetOperationDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_REMOVELOADEDHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_REMOVELOADEDHANDLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RemoveLoadedHandle(::RPG::Client::OnAssetOperationDelegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_ClearLoadedHandle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearLoadedHandle { static constexpr ::std::uintptr_t rva = 0x1E49D930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearLoadedHandle"; using Fn = Fn_ClearLoadedHandle; };
    ::System::Void ClearLoadedHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_CLEARLOADEDHANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_CLEARLOADEDHANDLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DispatchLoadedEvent = ::System::Void (*)(void*, ::NFCPIKFFCNA*, const ::MethodInfo*);
    struct Hook_DispatchLoadedEvent { static constexpr ::std::uintptr_t rva = 0x1E49D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DispatchLoadedEvent"; using Fn = Fn_DispatchLoadedEvent; };
    ::System::Void DispatchLoadedEvent(::NFCPIKFFCNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_DISPATCHLOADEDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFCPIKFFCNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_DISPATCHLOADEDEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E49DA00u; static constexpr int slot = 22; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_ResetData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetData { static constexpr ::std::uintptr_t rva = 0x1E49DB70u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ResetData"; using Fn = Fn_ResetData; };
    ::System::Void ResetData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_RESETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_RESETDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetData() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_GetAssetLongName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAssetLongName { static constexpr ::std::uintptr_t rva = 0x1E49DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetLongName"; using Fn = Fn_GetAssetLongName; };
    ::System::String* GetAssetLongName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GETASSETLONGNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_GETASSETLONGNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBundleAsyncLoaded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OnBundleAsyncLoaded { static constexpr ::std::uintptr_t rva = 0x1E49E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBundleAsyncLoaded"; using Fn = Fn_OnBundleAsyncLoaded; };
    ::System::Boolean OnBundleAsyncLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ONBUNDLEASYNCLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ONBUNDLEASYNCLOADED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAssetRequestHandle = ::System::Void (*)(void*, ::UnityEngine::AsyncOperation*, const ::MethodInfo*);
    struct Hook_OnAssetRequestHandle { static constexpr ::std::uintptr_t rva = 0x1E49E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAssetRequestHandle"; using Fn = Fn_OnAssetRequestHandle; };
    ::System::Void OnAssetRequestHandle(::UnityEngine::AsyncOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ONASSETREQUESTHANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AsyncOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ONASSETREQUESTHANDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAssetRequestHandleImpl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnAssetRequestHandleImpl { static constexpr ::std::uintptr_t rva = 0x1E49EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAssetRequestHandleImpl"; using Fn = Fn_m_OnAssetRequestHandleImpl; };
    ::System::Void m_OnAssetRequestHandleImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ONASSETREQUESTHANDLEIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ONASSETREQUESTHANDLEIMPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnComplete { static constexpr ::std::uintptr_t rva = 0x1E47D2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnComplete"; using Fn = Fn_OnComplete; };
    ::System::Void OnComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ONCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ONCOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetInDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetInDispose { static constexpr ::std::uintptr_t rva = 0x1E49ED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInDispose"; using Fn = Fn_SetInDispose; };
    ::System::Void SetInDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_SETINDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_SETINDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceSyncLoad = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceSyncLoad { static constexpr ::std::uintptr_t rva = 0x1E49EDA0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "ForceSyncLoad"; using Fn = Fn_ForceSyncLoad; };
    ::System::Void ForceSyncLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_FORCESYNCLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_FORCESYNCLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ForceSyncLoad() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_AddProxy = ::System::Void (*)(void*, ::RPG::Client::AssetSystem::AssetObjectOptProxy*, const ::MethodInfo*);
    struct Hook_AddProxy { static constexpr ::std::uintptr_t rva = 0x1E49F210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddProxy"; using Fn = Fn_AddProxy; };
    ::System::Void AddProxy(::RPG::Client::AssetSystem::AssetObjectOptProxy* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ADDPROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AssetSystem::AssetObjectOptProxy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ADDPROXY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveProxy = ::System::Void (*)(void*, ::RPG::Client::AssetSystem::AssetObjectOptProxy*, const ::MethodInfo*);
    struct Hook_RemoveProxy { static constexpr ::std::uintptr_t rva = 0x1E49F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveProxy"; using Fn = Fn_RemoveProxy; };
    ::System::Void RemoveProxy(::RPG::Client::AssetSystem::AssetObjectOptProxy* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_REMOVEPROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AssetSystem::AssetObjectOptProxy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_REMOVEPROXY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MergeWith = ::System::Void (*)(void*, ::RPG::Client::AssetSystem::AssetLoader*, const ::MethodInfo*);
    struct Hook_MergeWith { static constexpr ::std::uintptr_t rva = 0x1E49F310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MergeWith"; using Fn = Fn_MergeWith; };
    ::System::Void MergeWith(::RPG::Client::AssetSystem::AssetLoader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_MERGEWITH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AssetSystem::AssetLoader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_MERGEWITH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDelayComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDelayComplete { static constexpr ::std::uintptr_t rva = 0x1E49FEF0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnDelayComplete"; using Fn = Fn_OnDelayComplete; };
    ::System::Void OnDelayComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ONDELAYCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_ONDELAYCOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDelayComplete() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E49FF40u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETLOADER_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssetLoader) == 0xE0, "AssetLoader size mismatch");
static_assert(offsetof(AssetLoader, AssetObject) == 0x10, "AssetLoader.AssetObject offset mismatch");
static_assert(offsetof(AssetLoader, m_AssetName_k_u_BackingField) == 0x18, "AssetLoader.m_AssetName_k_u_BackingField offset mismatch");
static_assert(offsetof(AssetLoader, m_AssetType_k_u_BackingField) == 0x20, "AssetLoader.m_AssetType_k_u_BackingField offset mismatch");
static_assert(offsetof(AssetLoader, AssetRequest) == 0x28, "AssetLoader.AssetRequest offset mismatch");
static_assert(offsetof(AssetLoader, OnRequestHandleHandler) == 0x30, "AssetLoader.OnRequestHandleHandler offset mismatch");
static_assert(offsetof(AssetLoader, AssetLoadedDispatch) == 0xA0, "AssetLoader.AssetLoadedDispatch offset mismatch");
static_assert(offsetof(AssetLoader, BundleLoader) == 0xA8, "AssetLoader.BundleLoader offset mismatch");
static_assert(offsetof(AssetLoader, m_UserParam) == 0xB0, "AssetLoader.m_UserParam offset mismatch");
static_assert(offsetof(AssetLoader, m_ProxyList) == 0xB8, "AssetLoader.m_ProxyList offset mismatch");
static_assert(offsetof(AssetLoader, m_LoaderState_k_u_BackingField) == 0xC0, "AssetLoader.m_LoaderState_k_u_BackingField offset mismatch");
static_assert(offsetof(AssetLoader, m_RefCount) == 0xC4, "AssetLoader.m_RefCount offset mismatch");
static_assert(offsetof(AssetLoader, m_AssetOperationIndex_k_u_BackingField) == 0xC8, "AssetLoader.m_AssetOperationIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(AssetLoader, m_OpType_k_u_BackingField) == 0xCC, "AssetLoader.m_OpType_k_u_BackingField offset mismatch");
static_assert(offsetof(AssetLoader, m_AssetState) == 0xD0, "AssetLoader.m_AssetState offset mismatch");
static_assert(offsetof(AssetLoader, m_IsInAsyncLoadingDispose) == 0xD4, "AssetLoader.m_IsInAsyncLoadingDispose offset mismatch");
static_assert(offsetof(AssetLoader, AssetNameHash) == 0xD8, "AssetLoader.AssetNameHash offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::AssetSystem
