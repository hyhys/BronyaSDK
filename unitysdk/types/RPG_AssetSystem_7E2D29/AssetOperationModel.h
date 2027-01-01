#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/AssetState.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/OpType.h"

#define RPG_CLIENT_ASSETOPERATIONMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E46F6A0)
#define RPG_CLIENT_ASSETOPERATIONMODEL_RESET_OFFSET UNITYSDK_OFFSET(0x1E46F8B0)
#define RPG_CLIENT_ASSETOPERATIONMODEL_GET_ASSETSHORTNAME_OFFSET UNITYSDK_OFFSET(0x1E49C740)
#define RPG_CLIENT_ASSETOPERATIONMODEL_SET_ASSETSHORTNAME_OFFSET UNITYSDK_OFFSET(0x1E49C750)
#define RPG_CLIENT_ASSETOPERATIONMODEL_GET_FULLEDITORPATH_OFFSET UNITYSDK_OFFSET(0x1E46FC20)
#define RPG_CLIENT_ASSETOPERATIONMODEL_ADDASSETLOADEDHANDLE_OFFSET UNITYSDK_OFFSET(0x1E49C7E0)
#define RPG_CLIENT_ASSETOPERATIONMODEL_REMOVEASSETLOADEDHANDLE_OFFSET UNITYSDK_OFFSET(0x1E49C890)
#define RPG_CLIENT_ASSETOPERATIONMODEL_REMOVEHANDLE_OFFSET UNITYSDK_OFFSET(0x1E49C910)
#define RPG_CLIENT_ASSETOPERATIONMODEL_CLEARASSETLOADEDHANDLE_OFFSET UNITYSDK_OFFSET(0x1E49C9C0)
#define RPG_CLIENT_ASSETOPERATIONMODEL_DISPATCHASSETLOADEDEVENT_OFFSET UNITYSDK_OFFSET(0x1E49CA10)
#define RPG_CLIENT_ASSETOPERATIONMODEL_ADDONLYSELFASSETLOADEDHANDLE_OFFSET UNITYSDK_OFFSET(0x1E49CA80)
#define RPG_CLIENT_ASSETOPERATIONMODEL_REMOVEONLYSELFASSETLOADEDHANDLE_OFFSET UNITYSDK_OFFSET(0x1E49CB30)
#define RPG_CLIENT_ASSETOPERATIONMODEL_CLEARONLYSELFASSETLOADEDHANDLE_OFFSET UNITYSDK_OFFSET(0x1E49CBB0)
#define RPG_CLIENT_ASSETOPERATIONMODEL_DISPATCHONLYSELFASSETLOADEDEVENT_OFFSET UNITYSDK_OFFSET(0x1E49CC00)
#define RPG_CLIENT_ASSETOPERATIONMODEL_ISLOADED_OFFSET UNITYSDK_OFFSET(0x1E49CC70)
#define RPG_CLIENT_ASSETOPERATIONMODEL_ISSUCCEED_OFFSET UNITYSDK_OFFSET(0x1E49CCC0)
#define RPG_CLIENT_ASSETOPERATIONMODEL_ISFAILED_OFFSET UNITYSDK_OFFSET(0x1E49CD10)
#define RPG_CLIENT_ASSETOPERATIONMODEL_ISLOADING_OFFSET UNITYSDK_OFFSET(0x1E49CD60)
#define RPG_CLIENT_ASSETOPERATIONMODEL_ISNOTLOAD_OFFSET UNITYSDK_OFFSET(0x1E49CDB0)
#define RPG_CLIENT_ASSETOPERATIONMODEL_SETLOADED_OFFSET UNITYSDK_OFFSET(0x1E46FD90)
#define RPG_CLIENT_ASSETOPERATIONMODEL_SETSUCCEED_OFFSET UNITYSDK_OFFSET(0x1E49CE00)
#define RPG_CLIENT_ASSETOPERATIONMODEL_SETFAILED_OFFSET UNITYSDK_OFFSET(0x1E46FDE0)
#define RPG_CLIENT_ASSETOPERATIONMODEL_SETNOTLOAD_OFFSET UNITYSDK_OFFSET(0x1E49CE50)
#define RPG_CLIENT_ASSETOPERATIONMODEL_SETSYNCLOADING_OFFSET UNITYSDK_OFFSET(0x1E46F9B0)
#define RPG_CLIENT_ASSETOPERATIONMODEL_SETASYNCLOADING_OFFSET UNITYSDK_OFFSET(0x1E49CEA0)
#define RPG_CLIENT_ASSETOPERATIONMODEL_INCREF_OFFSET UNITYSDK_OFFSET(0x1E49CEF0)
#define RPG_CLIENT_ASSETOPERATIONMODEL_DECREF_OFFSET UNITYSDK_OFFSET(0x1E49CF30)
#define RPG_CLIENT_ASSETOPERATIONMODEL_ISNOREF_OFFSET UNITYSDK_OFFSET(0x1E49CF70)
#define RPG_CLIENT_ASSETOPERATIONMODEL_GETREFNUM_OFFSET UNITYSDK_OFFSET(0x1E49CFC0)
#define RPG_CLIENT_ASSETOPERATIONMODEL_ADDREF_OFFSET UNITYSDK_OFFSET(0x1E49D000)
#define RPG_CLIENT_ASSETOPERATIONMODEL_ISASYNCOPERATION_OFFSET UNITYSDK_OFFSET(0x1E49D050)
#define RPG_CLIENT_ASSETOPERATIONMODEL_ISSYNCOPERATION_OFFSET UNITYSDK_OFFSET(0x1E49D0A0)
#define RPG_CLIENT_ASSETOPERATIONMODEL_GET_STATE_OFFSET UNITYSDK_OFFSET(0x1E49D0F0)
#define RPG_CLIENT_ASSETOPERATIONMODEL_UNLOAD_OFFSET UNITYSDK_OFFSET(0x1E46FE30)

namespace RPG::Client {
namespace offsets {
struct AssetOperationModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42995u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AssetLoadedDispatch = 0x10u;
    static constexpr ::std::size_t kField_m_AssetShortName = 0x18u;
    static constexpr ::std::size_t kField_AssetType = 0x20u;
    static constexpr ::std::size_t kField_OnlySelfAssetLoadedDispatch = 0x28u;
    static constexpr ::std::size_t kField_m_RefCount = 0x30u;
    static constexpr ::std::size_t kField_m_AssetState = 0x34u;
    static constexpr ::std::size_t kField_OpType = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E46F6A0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1E46F8B0u;
    static constexpr ::std::uintptr_t kRva_get_AssetShortName = 0x1E49C740u;
    static constexpr ::std::uintptr_t kRva_set_AssetShortName = 0x1E49C750u;
    static constexpr ::std::uintptr_t kRva_get_FullEditorPath = 0x1E46FC20u;
    static constexpr ::std::uintptr_t kRva_AddAssetLoadedHandle = 0x1E49C7E0u;
    static constexpr ::std::uintptr_t kRva_RemoveAssetLoadedHandle = 0x1E49C890u;
    static constexpr ::std::uintptr_t kRva_RemoveHandle = 0x1E49C910u;
    static constexpr ::std::uintptr_t kRva_ClearAssetLoadedHandle = 0x1E49C9C0u;
    static constexpr ::std::uintptr_t kRva_DispatchAssetLoadedEvent = 0x1E49CA10u;
    static constexpr ::std::uintptr_t kRva_AddOnlySelfAssetLoadedHandle = 0x1E49CA80u;
    static constexpr ::std::uintptr_t kRva_RemoveOnlySelfAssetLoadedHandle = 0x1E49CB30u;
    static constexpr ::std::uintptr_t kRva_ClearOnlySelfAssetLoadedHandle = 0x1E49CBB0u;
    static constexpr ::std::uintptr_t kRva_DispatchOnlySelfAssetLoadedEvent = 0x1E49CC00u;
    static constexpr ::std::uintptr_t kRva_IsLoaded = 0x1E49CC70u;
    static constexpr ::std::uintptr_t kRva_IsSucceed = 0x1E49CCC0u;
    static constexpr ::std::uintptr_t kRva_IsFailed = 0x1E49CD10u;
    static constexpr ::std::uintptr_t kRva_IsLoading = 0x1E49CD60u;
    static constexpr ::std::uintptr_t kRva_IsNotLoad = 0x1E49CDB0u;
    static constexpr ::std::uintptr_t kRva_SetLoaded = 0x1E46FD90u;
    static constexpr ::std::uintptr_t kRva_SetSucceed = 0x1E49CE00u;
    static constexpr ::std::uintptr_t kRva_SetFailed = 0x1E46FDE0u;
    static constexpr ::std::uintptr_t kRva_SetNotLoad = 0x1E49CE50u;
    static constexpr ::std::uintptr_t kRva_SetSyncLoading = 0x1E46F9B0u;
    static constexpr ::std::uintptr_t kRva_SetAsyncLoading = 0x1E49CEA0u;
    static constexpr ::std::uintptr_t kRva_IncRef = 0x1E49CEF0u;
    static constexpr ::std::uintptr_t kRva_DecRef = 0x1E49CF30u;
    static constexpr ::std::uintptr_t kRva_IsNoRef = 0x1E49CF70u;
    static constexpr ::std::uintptr_t kRva_GetRefNum = 0x1E49CFC0u;
    static constexpr ::std::uintptr_t kRva_AddRef = 0x1E49D000u;
    static constexpr ::std::uintptr_t kRva_IsAsyncOperation = 0x1E49D050u;
    static constexpr ::std::uintptr_t kRva_IsSyncOperation = 0x1E49D0A0u;
    static constexpr ::std::uintptr_t kRva_get_State = 0x1E49D0F0u;
    static constexpr ::std::uintptr_t kRva_Unload = 0x1E46FE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssetOperationModel_TypeDefinitionIndex = 42995u;
#pragma pack(push, 1)
class AssetOperationModel : public ::Il2CppObject {
public:
    ::RPG::Client::OnAssetOperationDelegate* AssetLoadedDispatch; // 0x10
    ::System::String* m_AssetShortName; // 0x18
    ::System::Type* AssetType; // 0x20
    ::RPG::Client::OnAssetOperationDelegate* OnlySelfAssetLoadedDispatch; // 0x28
    ::System::UInt32 m_RefCount; // 0x30
    ::RPG::Client::AssetState m_AssetState; // 0x34
    ::RPG::Client::OpType OpType; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E46F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETOPERATIONMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETOPERATIONMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1E46F8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETOPERATIONMODEL_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETOPERATIONMODEL_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssetShortName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetShortName { static constexpr ::std::uintptr_t rva = 0x1E49C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssetShortName"; using Fn = Fn_get_AssetShortName; };
    ::System::String* get_AssetShortName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETOPERATIONMODEL_GET_ASSETSHORTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETOPERATIONMODEL_GET_ASSETSHORTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AssetShortName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AssetShortName { static constexpr ::std::uintptr_t rva = 0x1E49C750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AssetShortName"; using Fn = Fn_set_AssetShortName; };
    ::System::Void set_AssetShortName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETOPERATIONMODEL_SET_ASSETSHORTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETOPERATIONMODEL_SET_ASSETSHORTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FullEditorPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FullEditorPath { static constexpr ::std::uintptr_t rva = 0x1E46FC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FullEditorPath"; using Fn = Fn_get_FullEditorPath; };
    ::System::String* get_FullEditorPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETOPERATIONMODEL_GET_FULLEDITORPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETOPERATIONMODEL_GET_FULLEDITORPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddAssetLoadedHandle = ::System::Void (*)(void*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*);
    struct Hook_AddAssetLoadedHandle { static constexpr ::std::uintptr_t rva = 0x1E49C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAssetLoadedHandle"; using Fn = Fn_AddAssetLoadedHandle; };
    ::System::Void AddAssetLoadedHandle(::RPG::Client::OnAssetOperationDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETOPERATIONMODEL_ADDASSETLOADEDHANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETOPERATIONMODEL_ADDASSETLOADEDHANDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveAssetLoadedHandle = ::System::Void (*)(void*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*);
    struct Hook_RemoveAssetLoadedHandle { static constexpr ::std::uintptr_t rva = 0x1E49C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAssetLoadedHandle"; using Fn = Fn_RemoveAssetLoadedHandle; };
    ::System::Void RemoveAssetLoadedHandle(::RPG::Client::OnAssetOperationDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETOPERATIONMODEL_REMOVEASSETLOADEDHANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETOPERATIONMODEL_REMOVEASSETLOADEDHANDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveHandle = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*);
    struct Hook_RemoveHandle { static constexpr ::std::uintptr_t rva = 0x1E49C910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveHandle"; using Fn = Fn_RemoveHandle; };
    ::System::Void RemoveHandle(::System::Boolean a1, ::RPG::Client::OnAssetOperationDelegate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETOPERATIONMODEL_REMOVEHANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETOPERATIONMODEL_REMOVEHANDLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearAssetLoadedHandle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAssetLoadedHandle { static constexpr ::std::uintptr_t rva = 0x1E49C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAssetLoadedHandle"; using Fn = Fn_ClearAssetLoadedHandle; };
    ::System::Void ClearAssetLoadedHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETOPERATIONMODEL_CLEARASSETLOADEDHANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETOPERATIONMODEL_CLEARASSETLOADEDHANDLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DispatchAssetLoadedEvent = ::System::Void (*)(void*, ::NFCPIKFFCNA*, const ::MethodInfo*);
    struct Hook_DispatchAssetLoadedEvent { static constexpr ::std::uintptr_t rva = 0x1E49CA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DispatchAssetLoadedEvent"; using Fn = Fn_DispatchAssetLoadedEvent; };
    ::System::Void DispatchAssetLoadedEvent(::NFCPIKFFCNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETOPERATIONMODEL_DISPATCHASSETLOADEDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFCPIKFFCNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETOPERATIONMODEL_DISPATCHASSETLOADEDEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddOnlySelfAssetLoadedHandle = ::System::Void (*)(void*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*);
    struct Hook_AddOnlySelfAssetLoadedHandle { static constexpr ::std::uintptr_t rva = 0x1E49CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOnlySelfAssetLoadedHandle"; using Fn = Fn_AddOnlySelfAssetLoadedHandle; };
    ::System::Void AddOnlySelfAssetLoadedHandle(::RPG::Client::OnAssetOperationDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETOPERATIONMODEL_ADDONLYSELFASSETLOADEDHANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETOPERATIONMODEL_ADDONLYSELFASSETLOADEDHANDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveOnlySelfAssetLoadedHandle = ::System::Void (*)(void*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*);
    struct Hook_RemoveOnlySelfAssetLoadedHandle { static constexpr ::std::uintptr_t rva = 0x1E49CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveOnlySelfAssetLoadedHandle"; using Fn = Fn_RemoveOnlySelfAssetLoadedHandle; };
    ::System::Void RemoveOnlySelfAssetLoadedHandle(::RPG::Client::OnAssetOperationDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETOPERATIONMODEL_REMOVEONLYSELFASSETLOADEDHANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OnAssetOperationDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETOPERATIONMODEL_REMOVEONLYSELFASSETLOADEDHANDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearOnlySelfAssetLoadedHandle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearOnlySelfAssetLoadedHandle { static constexpr ::std::uintptr_t rva = 0x1E49CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearOnlySelfAssetLoadedHandle"; using Fn = Fn_ClearOnlySelfAssetLoadedHandle; };
    ::System::Void ClearOnlySelfAssetLoadedHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETOPERATIONMODEL_CLEARONLYSELFASSETLOADEDHANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETOPERATIONMODEL_CLEARONLYSELFASSETLOADEDHANDLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DispatchOnlySelfAssetLoadedEvent = ::System::Void (*)(void*, ::NFCPIKFFCNA*, const ::MethodInfo*);
    struct Hook_DispatchOnlySelfAssetLoadedEvent { static constexpr ::std::uintptr_t rva = 0x1E49CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DispatchOnlySelfAssetLoadedEvent"; using Fn = Fn_DispatchOnlySelfAssetLoadedEvent; };
    ::System::Void DispatchOnlySelfAssetLoadedEvent(::NFCPIKFFCNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETOPERATIONMODEL_DISPATCHONLYSELFASSETLOADEDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFCPIKFFCNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETOPERATIONMODEL_DISPATCHONLYSELFASSETLOADEDEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsLoaded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLoaded { static constexpr ::std::uintptr_t rva = 0x1E49CC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLoaded"; using Fn = Fn_IsLoaded; };
    ::System::Boolean IsLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETOPERATIONMODEL_ISLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETOPERATIONMODEL_ISLOADED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsSucceed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSucceed { static constexpr ::std::uintptr_t rva = 0x1E49CCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSucceed"; using Fn = Fn_IsSucceed; };
    ::System::Boolean IsSucceed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETOPERATIONMODEL_ISSUCCEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETOPERATIONMODEL_ISSUCCEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFailed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFailed { static constexpr ::std::uintptr_t rva = 0x1E49CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFailed"; using Fn = Fn_IsFailed; };
    ::System::Boolean IsFailed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETOPERATIONMODEL_ISFAILED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETOPERATIONMODEL_ISFAILED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsLoading = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLoading { static constexpr ::std::uintptr_t rva = 0x1E49CD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLoading"; using Fn = Fn_IsLoading; };
    ::System::Boolean IsLoading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETOPERATIONMODEL_ISLOADING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETOPERATIONMODEL_ISLOADING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNotLoad = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNotLoad { static constexpr ::std::uintptr_t rva = 0x1E49CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNotLoad"; using Fn = Fn_IsNotLoad; };
    ::System::Boolean IsNotLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETOPERATIONMODEL_ISNOTLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETOPERATIONMODEL_ISNOTLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLoaded { static constexpr ::std::uintptr_t rva = 0x1E46FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLoaded"; using Fn = Fn_SetLoaded; };
    ::System::Void SetLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETOPERATIONMODEL_SETLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETOPERATIONMODEL_SETLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSucceed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetSucceed { static constexpr ::std::uintptr_t rva = 0x1E49CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSucceed"; using Fn = Fn_SetSucceed; };
    ::System::Void SetSucceed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETOPERATIONMODEL_SETSUCCEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETOPERATIONMODEL_SETSUCCEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFailed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetFailed { static constexpr ::std::uintptr_t rva = 0x1E46FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFailed"; using Fn = Fn_SetFailed; };
    ::System::Void SetFailed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETOPERATIONMODEL_SETFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETOPERATIONMODEL_SETFAILED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetNotLoad = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetNotLoad { static constexpr ::std::uintptr_t rva = 0x1E49CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNotLoad"; using Fn = Fn_SetNotLoad; };
    ::System::Void SetNotLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETOPERATIONMODEL_SETNOTLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETOPERATIONMODEL_SETNOTLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSyncLoading = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetSyncLoading { static constexpr ::std::uintptr_t rva = 0x1E46F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSyncLoading"; using Fn = Fn_SetSyncLoading; };
    ::System::Void SetSyncLoading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETOPERATIONMODEL_SETSYNCLOADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETOPERATIONMODEL_SETSYNCLOADING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAsyncLoading = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetAsyncLoading { static constexpr ::std::uintptr_t rva = 0x1E49CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAsyncLoading"; using Fn = Fn_SetAsyncLoading; };
    ::System::Void SetAsyncLoading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETOPERATIONMODEL_SETASYNCLOADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETOPERATIONMODEL_SETASYNCLOADING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IncRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IncRef { static constexpr ::std::uintptr_t rva = 0x1E49CEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IncRef"; using Fn = Fn_IncRef; };
    ::System::Void IncRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETOPERATIONMODEL_INCREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETOPERATIONMODEL_INCREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DecRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DecRef { static constexpr ::std::uintptr_t rva = 0x1E49CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecRef"; using Fn = Fn_DecRef; };
    ::System::Void DecRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETOPERATIONMODEL_DECREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETOPERATIONMODEL_DECREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNoRef = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNoRef { static constexpr ::std::uintptr_t rva = 0x1E49CF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNoRef"; using Fn = Fn_IsNoRef; };
    ::System::Boolean IsNoRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETOPERATIONMODEL_ISNOREF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETOPERATIONMODEL_ISNOREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRefNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRefNum { static constexpr ::std::uintptr_t rva = 0x1E49CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRefNum"; using Fn = Fn_GetRefNum; };
    ::System::UInt32 GetRefNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETOPERATIONMODEL_GETREFNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETOPERATIONMODEL_GETREFNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddRef = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddRef { static constexpr ::std::uintptr_t rva = 0x1E49D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRef"; using Fn = Fn_AddRef; };
    ::System::Void AddRef(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETOPERATIONMODEL_ADDREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETOPERATIONMODEL_ADDREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAsyncOperation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAsyncOperation { static constexpr ::std::uintptr_t rva = 0x1E49D050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAsyncOperation"; using Fn = Fn_IsAsyncOperation; };
    ::System::Boolean IsAsyncOperation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETOPERATIONMODEL_ISASYNCOPERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETOPERATIONMODEL_ISASYNCOPERATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsSyncOperation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSyncOperation { static constexpr ::std::uintptr_t rva = 0x1E49D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSyncOperation"; using Fn = Fn_IsSyncOperation; };
    ::System::Boolean IsSyncOperation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETOPERATIONMODEL_ISSYNCOPERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETOPERATIONMODEL_ISSYNCOPERATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::AssetState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0x1E49D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::AssetState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETOPERATIONMODEL_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AssetState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETOPERATIONMODEL_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Unload = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Unload { static constexpr ::std::uintptr_t rva = 0x1E46FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unload"; using Fn = Fn_Unload; };
    ::System::Void Unload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETOPERATIONMODEL_UNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETOPERATIONMODEL_UNLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssetOperationModel) == 0x40, "AssetOperationModel size mismatch");
static_assert(offsetof(AssetOperationModel, AssetLoadedDispatch) == 0x10, "AssetOperationModel.AssetLoadedDispatch offset mismatch");
static_assert(offsetof(AssetOperationModel, m_AssetShortName) == 0x18, "AssetOperationModel.m_AssetShortName offset mismatch");
static_assert(offsetof(AssetOperationModel, AssetType) == 0x20, "AssetOperationModel.AssetType offset mismatch");
static_assert(offsetof(AssetOperationModel, OnlySelfAssetLoadedDispatch) == 0x28, "AssetOperationModel.OnlySelfAssetLoadedDispatch offset mismatch");
static_assert(offsetof(AssetOperationModel, m_RefCount) == 0x30, "AssetOperationModel.m_RefCount offset mismatch");
static_assert(offsetof(AssetOperationModel, m_AssetState) == 0x34, "AssetOperationModel.m_AssetState offset mismatch");
static_assert(offsetof(AssetOperationModel, OpType) == 0x38, "AssetOperationModel.OpType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
