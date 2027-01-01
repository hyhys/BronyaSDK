#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4A0370)
#define RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_GET_ASSETLOADER_OFFSET UNITYSDK_OFFSET(0x1E4A02B0)
#define RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_GET_ASSETOPERATIONINDEX_OFFSET UNITYSDK_OFFSET(0x1E4A02F0)
#define RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_SET_ASSETOPERATIONINDEX_OFFSET UNITYSDK_OFFSET(0x1E4A0300)
#define RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_GET_ASSETNAME_OFFSET UNITYSDK_OFFSET(0x1E4A0310)
#define RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_GET_ASSETTYPE_OFFSET UNITYSDK_OFFSET(0x1E4A0330)
#define RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_GET_ASSETSTATE_OFFSET UNITYSDK_OFFSET(0x1E4A0350)
#define RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_ISLOADED_OFFSET UNITYSDK_OFFSET(0x1E4A0380)
#define RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_ISSUCCEED_OFFSET UNITYSDK_OFFSET(0x1E4A03A0)
#define RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_ISFAILED_OFFSET UNITYSDK_OFFSET(0x1E4A03C0)
#define RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_ISLOADING_OFFSET UNITYSDK_OFFSET(0x1E4A03E0)
#define RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_ISHANDLECALLED_OFFSET UNITYSDK_OFFSET(0x1E4A0410)
#define RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_FORCESYNCLOAD_OFFSET UNITYSDK_OFFSET(0x1E4A0420)
#define RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_GETASSETOBJECT_OFFSET UNITYSDK_OFFSET(0x1E4A0470)
#define RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_GETUSERPARAM_OFFSET UNITYSDK_OFFSET(0x1E4A0750)
#define RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_SETUSERPARAM_OFFSET UNITYSDK_OFFSET(0x1E4A0760)
#define RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_GETLOADER_OFFSET UNITYSDK_OFFSET(0x1E4A0770)
#define RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E4A09D0)
#define RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_ONASSETOBJECTLOADED_OFFSET UNITYSDK_OFFSET(0x1E49F610)
#define RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_ADDLOADEDHANDLE_OFFSET UNITYSDK_OFFSET(0x1E4A0B60)
#define RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_REMOVELOADEDHANDLE_OFFSET UNITYSDK_OFFSET(0x1E4A0C80)
#define RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_RESETLOADEDHANDLE_OFFSET UNITYSDK_OFFSET(0x1E4A0D00)
#define RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_SETASSETLOADER_OFFSET UNITYSDK_OFFSET(0x1E49FAC0)
#define RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E4A0D90)

namespace RPG::Client::AssetSystem {
namespace offsets {
struct AssetObjectOptProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43192u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UserParam = 0x10u;
    static constexpr ::std::size_t kField_m_AssetLoader = 0x18u;
    static constexpr ::std::size_t kField_m_AssetLoadedDispatch = 0x20u;
    static constexpr ::std::size_t kField_m_AssetOperationIndex_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_InstanceID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4A0370u;
    static constexpr ::std::uintptr_t kRva_get_AssetLoader = 0x1E4A02B0u;
    static constexpr ::std::uintptr_t kRva_get_AssetOperationIndex = 0x1E4A02F0u;
    static constexpr int kSlot_get_AssetOperationIndex = 6;
    static constexpr ::std::uintptr_t kRva_set_AssetOperationIndex = 0x1E4A0300u;
    static constexpr int kSlot_set_AssetOperationIndex = 7;
    static constexpr ::std::uintptr_t kRva_get_AssetName = 0x1E4A0310u;
    static constexpr int kSlot_get_AssetName = 4;
    static constexpr ::std::uintptr_t kRva_get_AssetType = 0x1E4A0330u;
    static constexpr int kSlot_get_AssetType = 5;
    static constexpr ::std::uintptr_t kRva_get_AssetState = 0x1E4A0350u;
    static constexpr ::std::uintptr_t kRva_IsLoaded = 0x1E4A0380u;
    static constexpr int kSlot_IsLoaded = 8;
    static constexpr ::std::uintptr_t kRva_IsSucceed = 0x1E4A03A0u;
    static constexpr int kSlot_IsSucceed = 9;
    static constexpr ::std::uintptr_t kRva_IsFailed = 0x1E4A03C0u;
    static constexpr int kSlot_IsFailed = 10;
    static constexpr ::std::uintptr_t kRva_IsLoading = 0x1E4A03E0u;
    static constexpr int kSlot_IsLoading = 11;
    static constexpr ::std::uintptr_t kRva_IsHandleCalled = 0x1E4A0410u;
    static constexpr int kSlot_IsHandleCalled = 18;
    static constexpr ::std::uintptr_t kRva_ForceSyncLoad = 0x1E4A0420u;
    static constexpr int kSlot_ForceSyncLoad = 13;
    static constexpr ::std::uintptr_t kRva_GetAssetObject = 0x1E4A0470u;
    static constexpr int kSlot_GetAssetObject = 15;
    static constexpr ::std::uintptr_t kRva_GetUserParam = 0x1E4A0750u;
    static constexpr int kSlot_GetUserParam = 16;
    static constexpr ::std::uintptr_t kRva_SetUserParam = 0x1E4A0760u;
    static constexpr int kSlot_SetUserParam = 17;
    static constexpr ::std::uintptr_t kRva_GetLoader = 0x1E4A0770u;
    static constexpr int kSlot_GetLoader = 14;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E4A09D0u;
    static constexpr int kSlot_Dispose = 12;
    static constexpr ::std::uintptr_t kRva_OnAssetObjectLoaded = 0x1E49F610u;
    static constexpr ::std::uintptr_t kRva_AddLoadedHandle = 0x1E4A0B60u;
    static constexpr int kSlot_AddLoadedHandle = 19;
    static constexpr ::std::uintptr_t kRva_RemoveLoadedHandle = 0x1E4A0C80u;
    static constexpr int kSlot_RemoveLoadedHandle = 20;
    static constexpr ::std::uintptr_t kRva_ResetLoadedHandle = 0x1E4A0D00u;
    static constexpr ::std::uintptr_t kRva_SetAssetLoader = 0x1E49FAC0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E4A0D90u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssetObjectOptProxy_TypeDefinitionIndex = 43192u;
#pragma pack(push, 1)
class AssetObjectOptProxy : public ::Il2CppObject {
public:
    ::Il2CppObject* m_UserParam; // 0x10
    ::RPG::Client::AssetSystem::AssetLoader* m_AssetLoader; // 0x18
    ::RPG::Client::OnAssetOperationDelegate* m_AssetLoadedDispatch; // 0x20
    ::System::Int32 m_AssetOperationIndex_k_u_BackingField; // 0x28
    ::System::Int32 m_InstanceID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4A0370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssetLoader = ::RPG::Client::AssetSystem::AssetLoader* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetLoader { static constexpr ::std::uintptr_t rva = 0x1E4A02B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssetLoader"; using Fn = Fn_get_AssetLoader; };
    ::RPG::Client::AssetSystem::AssetLoader* get_AssetLoader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_GET_ASSETLOADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AssetSystem::AssetLoader* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_GET_ASSETLOADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssetOperationIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetOperationIndex { static constexpr ::std::uintptr_t rva = 0x1E4A02F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_AssetOperationIndex"; using Fn = Fn_get_AssetOperationIndex; };
    ::System::Int32 get_AssetOperationIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_GET_ASSETOPERATIONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_GET_ASSETOPERATIONINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_AssetOperationIndex() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_AssetOperationIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_AssetOperationIndex { static constexpr ::std::uintptr_t rva = 0x1E4A0300u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_AssetOperationIndex"; using Fn = Fn_set_AssetOperationIndex; };
    ::System::Void set_AssetOperationIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_SET_ASSETOPERATIONINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_SET_ASSETOPERATIONINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_AssetOperationIndex(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_AssetName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetName { static constexpr ::std::uintptr_t rva = 0x1E4A0310u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_AssetName"; using Fn = Fn_get_AssetName; };
    ::System::String* get_AssetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_GET_ASSETNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_GET_ASSETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AssetName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_AssetType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetType { static constexpr ::std::uintptr_t rva = 0x1E4A0330u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_AssetType"; using Fn = Fn_get_AssetType; };
    ::System::Type* get_AssetType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_GET_ASSETTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_GET_ASSETTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_AssetType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_AssetState = ::RPG::Client::AssetState (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetState { static constexpr ::std::uintptr_t rva = 0x1E4A0350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssetState"; using Fn = Fn_get_AssetState; };
    ::RPG::Client::AssetState get_AssetState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_GET_ASSETSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AssetState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_GET_ASSETSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsLoaded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLoaded { static constexpr ::std::uintptr_t rva = 0x1E4A0380u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IsLoaded"; using Fn = Fn_IsLoaded; };
    ::System::Boolean IsLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_ISLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_ISLOADED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsLoaded() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IsSucceed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSucceed { static constexpr ::std::uintptr_t rva = 0x1E4A03A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IsSucceed"; using Fn = Fn_IsSucceed; };
    ::System::Boolean IsSucceed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_ISSUCCEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_ISSUCCEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsSucceed() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IsFailed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFailed { static constexpr ::std::uintptr_t rva = 0x1E4A03C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IsFailed"; using Fn = Fn_IsFailed; };
    ::System::Boolean IsFailed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_ISFAILED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_ISFAILED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsFailed() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IsLoading = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLoading { static constexpr ::std::uintptr_t rva = 0x1E4A03E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "IsLoading"; using Fn = Fn_IsLoading; };
    ::System::Boolean IsLoading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_ISLOADING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_ISLOADING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsLoading() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_IsHandleCalled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsHandleCalled { static constexpr ::std::uintptr_t rva = 0x1E4A0410u; static constexpr int slot = 18; static constexpr ::std::string_view name = "IsHandleCalled"; using Fn = Fn_IsHandleCalled; };
    ::System::Boolean IsHandleCalled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_ISHANDLECALLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_ISHANDLECALLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsHandleCalled() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_ForceSyncLoad = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceSyncLoad { static constexpr ::std::uintptr_t rva = 0x1E4A0420u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ForceSyncLoad"; using Fn = Fn_ForceSyncLoad; };
    ::System::Void ForceSyncLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_FORCESYNCLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_FORCESYNCLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ForceSyncLoad() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_GetAssetObject = ::UnityEngine::Object* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAssetObject { static constexpr ::std::uintptr_t rva = 0x1E4A0470u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GetAssetObject"; using Fn = Fn_GetAssetObject; };
    ::UnityEngine::Object* GetAssetObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_GETASSETOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_GETASSETOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Object* CallVirtual_GetAssetObject() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Object*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_GetUserParam = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUserParam { static constexpr ::std::uintptr_t rva = 0x1E4A0750u; static constexpr int slot = 16; static constexpr ::std::string_view name = "GetUserParam"; using Fn = Fn_GetUserParam; };
    ::Il2CppObject* GetUserParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_GETUSERPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_GETUSERPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetUserParam() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_SetUserParam = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetUserParam { static constexpr ::std::uintptr_t rva = 0x1E4A0760u; static constexpr int slot = 17; static constexpr ::std::string_view name = "SetUserParam"; using Fn = Fn_SetUserParam; };
    ::System::Void SetUserParam(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_SETUSERPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_SETUSERPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetUserParam(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_GetLoader = ::RPG::Client::IAssetOperation* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLoader { static constexpr ::std::uintptr_t rva = 0x1E4A0770u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetLoader"; using Fn = Fn_GetLoader; };
    ::RPG::Client::IAssetOperation* GetLoader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_GETLOADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAssetOperation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_GETLOADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IAssetOperation* CallVirtual_GetLoader() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IAssetOperation*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E4A09D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OnAssetObjectLoaded = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_OnAssetObjectLoaded { static constexpr ::std::uintptr_t rva = 0x1E49F610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAssetObjectLoaded"; using Fn = Fn_OnAssetObjectLoaded; };
    ::System::Boolean OnAssetObjectLoaded(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_ONASSETOBJECTLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_ONASSETOBJECTLOADED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddLoadedHandle = ::System::Boolean (*)(void*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*);
    struct Hook_AddLoadedHandle { static constexpr ::std::uintptr_t rva = 0x1E4A0B60u; static constexpr int slot = 19; static constexpr ::std::string_view name = "AddLoadedHandle"; using Fn = Fn_AddLoadedHandle; };
    ::System::Boolean AddLoadedHandle(::RPG::Client::OnAssetOperationDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_ADDLOADEDHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_ADDLOADEDHANDLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AddLoadedHandle(::RPG::Client::OnAssetOperationDelegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_RemoveLoadedHandle = ::System::Boolean (*)(void*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*);
    struct Hook_RemoveLoadedHandle { static constexpr ::std::uintptr_t rva = 0x1E4A0C80u; static constexpr int slot = 20; static constexpr ::std::string_view name = "RemoveLoadedHandle"; using Fn = Fn_RemoveLoadedHandle; };
    ::System::Boolean RemoveLoadedHandle(::RPG::Client::OnAssetOperationDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_REMOVELOADEDHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_REMOVELOADEDHANDLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RemoveLoadedHandle(::RPG::Client::OnAssetOperationDelegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_ResetLoadedHandle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetLoadedHandle { static constexpr ::std::uintptr_t rva = 0x1E4A0D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetLoadedHandle"; using Fn = Fn_ResetLoadedHandle; };
    ::System::Void ResetLoadedHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_RESETLOADEDHANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_RESETLOADEDHANDLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAssetLoader = ::System::Void (*)(void*, ::RPG::Client::AssetSystem::AssetLoader*, const ::MethodInfo*);
    struct Hook_SetAssetLoader { static constexpr ::std::uintptr_t rva = 0x1E49FAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAssetLoader"; using Fn = Fn_SetAssetLoader; };
    ::System::Void SetAssetLoader(::RPG::Client::AssetSystem::AssetLoader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_SETASSETLOADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AssetSystem::AssetLoader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_SETASSETLOADER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E4A0D90u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETOBJECTOPTPROXY_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssetObjectOptProxy) == 0x30, "AssetObjectOptProxy size mismatch");
static_assert(offsetof(AssetObjectOptProxy, m_UserParam) == 0x10, "AssetObjectOptProxy.m_UserParam offset mismatch");
static_assert(offsetof(AssetObjectOptProxy, m_AssetLoader) == 0x18, "AssetObjectOptProxy.m_AssetLoader offset mismatch");
static_assert(offsetof(AssetObjectOptProxy, m_AssetLoadedDispatch) == 0x20, "AssetObjectOptProxy.m_AssetLoadedDispatch offset mismatch");
static_assert(offsetof(AssetObjectOptProxy, m_AssetOperationIndex_k_u_BackingField) == 0x28, "AssetObjectOptProxy.m_AssetOperationIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(AssetObjectOptProxy, m_InstanceID) == 0x2C, "AssetObjectOptProxy.m_InstanceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::AssetSystem
