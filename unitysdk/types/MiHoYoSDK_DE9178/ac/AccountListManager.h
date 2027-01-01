#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_ACCOUNTLISTMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBC5E00)
#define MIHOYO_SDK_ACCOUNTLISTMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DBC8E20)
#define MIHOYO_SDK_ACCOUNTLISTMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0x1DBC5E60)
#define MIHOYO_SDK_ACCOUNTLISTMANAGER_GETCURRENTACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DBC6180)
#define MIHOYO_SDK_ACCOUNTLISTMANAGER_GETACCOUNTBYINDEX_OFFSET UNITYSDK_OFFSET(0x1DBC61D0)
#define MIHOYO_SDK_ACCOUNTLISTMANAGER_ONOPERATEACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DBC62D0)
#define MIHOYO_SDK_ACCOUNTLISTMANAGER_UPDATEACCOUNTLISTSHOWSTATUS_OFFSET UNITYSDK_OFFSET(0x1DBC6AF0)
#define MIHOYO_SDK_ACCOUNTLISTMANAGER_GETSHOWACCOUNTLISTJSON_OFFSET UNITYSDK_OFFSET(0x1DBC6BE0)
#define MIHOYO_SDK_ACCOUNTLISTMANAGER_DELETEACCOUNTBYINDEX_OFFSET UNITYSDK_OFFSET(0x1DBC6E40)
#define MIHOYO_SDK_ACCOUNTLISTMANAGER_UPDATEOPERATEBUTTON_OFFSET UNITYSDK_OFFSET(0x1DBC6B60)
#define MIHOYO_SDK_ACCOUNTLISTMANAGER_UPDATESHOWACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DBC78C0)
#define MIHOYO_SDK_ACCOUNTLISTMANAGER_GETCURRENTACCOUNTLOGINTYPE_OFFSET UNITYSDK_OFFSET(0x1DBC7D70)
#define MIHOYO_SDK_ACCOUNTLISTMANAGER_GETACCOUNTLISTCOUNT_OFFSET UNITYSDK_OFFSET(0x1DBC78A0)
#define MIHOYO_SDK_ACCOUNTLISTMANAGER_ONDELETEACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DBC7DD0)
#define MIHOYO_SDK_ACCOUNTLISTMANAGER_ONSELECTACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DBC7F30)
#define MIHOYO_SDK_ACCOUNTLISTMANAGER_GETINDEX_OFFSET UNITYSDK_OFFSET(0x1DBC8090)
#define MIHOYO_SDK_ACCOUNTLISTMANAGER_GETACCOUNTINDEX_OFFSET UNITYSDK_OFFSET(0x1DBC8280)
#define MIHOYO_SDK_ACCOUNTLISTMANAGER_RESETPLUGINACCOUNTLIST_OFFSET UNITYSDK_OFFSET(0x1DBC8380)
#define MIHOYO_SDK_ACCOUNTLISTMANAGER_GETACCOUNTICON_OFFSET UNITYSDK_OFFSET(0x1DBC7A40)
#define MIHOYO_SDK_ACCOUNTLISTMANAGER_GETACCOUNTLISTJSON_OFFSET UNITYSDK_OFFSET(0x1DBC8400)

namespace MiHoYo::SDK {
namespace offsets {
struct AccountListManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8035u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_accountList = 0x10u;
    static constexpr ::std::size_t kField_currentSelectedIndex = 0x18u;
    static constexpr ::std::size_t kField_singleAccount = 0x1Cu;
    static constexpr ::std::size_t kField_foldNow = 0x1Du;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1FE60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBC5E00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DBC8E20u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1DBC5E60u;
    static constexpr ::std::uintptr_t kRva_GetCurrentAccount = 0x1DBC6180u;
    static constexpr ::std::uintptr_t kRva_GetAccountByIndex = 0x1DBC61D0u;
    static constexpr ::std::uintptr_t kRva_OnOperateAccount = 0x1DBC62D0u;
    static constexpr ::std::uintptr_t kRva_UpdateAccountListShowStatus = 0x1DBC6AF0u;
    static constexpr ::std::uintptr_t kRva_GetShowAccountListJson = 0x1DBC6BE0u;
    static constexpr ::std::uintptr_t kRva_DeleteAccountByIndex = 0x1DBC6E40u;
    static constexpr ::std::uintptr_t kRva_UpdateOperateButton = 0x1DBC6B60u;
    static constexpr ::std::uintptr_t kRva_UpdateShowAccount = 0x1DBC78C0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentAccountLoginType = 0x1DBC7D70u;
    static constexpr ::std::uintptr_t kRva_GetAccountListCount = 0x1DBC78A0u;
    static constexpr ::std::uintptr_t kRva_OnDeleteAccount = 0x1DBC7DD0u;
    static constexpr ::std::uintptr_t kRva_OnSelectAccount = 0x1DBC7F30u;
    static constexpr ::std::uintptr_t kRva_GetIndex = 0x1DBC8090u;
    static constexpr ::std::uintptr_t kRva_GetAccountIndex = 0x1DBC8280u;
    static constexpr ::std::uintptr_t kRva_ResetPluginAccountList = 0x1DBC8380u;
    static constexpr ::std::uintptr_t kRva_GetAccountIcon = 0x1DBC7A40u;
    static constexpr ::std::uintptr_t kRva_GetAccountListJson = 0x1DBC8400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AccountListManager_TypeDefinitionIndex = 8035u;
#pragma pack(push, 1)
class AccountListManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass9_0 = ::MiHoYo::SDK::AccountListManager__u_u_c_u_DisplayClass9_0;
    using u_u_c_u_DisplayClass17_0 = ::MiHoYo::SDK::AccountListManager__u_u_c_u_DisplayClass17_0;
    using u_u_c_u_DisplayClass20_0 = ::MiHoYo::SDK::AccountListManager__u_u_c_u_DisplayClass20_0;
    ::Il2CppList<::MiHoYo::SDK::AccountModel*>* accountList; // 0x10
    ::System::Int32 currentSelectedIndex; // 0x18
    ::System::Boolean singleAccount; // 0x1C
    ::System::Boolean foldNow; // 0x1D
    ::std::uint8_t _tail_pad_0x1E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::AccountListManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::AccountListManager**>(::Il2CppClass::GetStaticFieldFromIndex(AccountListManager_TypeDefinitionIndex, 0x1FE60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBC5E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTLISTMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTLISTMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DBC8E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTLISTMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTLISTMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1DBC5E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTLISTMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTLISTMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentAccount = ::MiHoYo::SDK::AccountModel* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentAccount { static constexpr ::std::uintptr_t rva = 0x1DBC6180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentAccount"; using Fn = Fn_GetCurrentAccount; };
    ::MiHoYo::SDK::AccountModel* GetCurrentAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTLISTMANAGER_GETCURRENTACCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::AccountModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTLISTMANAGER_GETCURRENTACCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAccountByIndex = ::MiHoYo::SDK::AccountModel* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAccountByIndex { static constexpr ::std::uintptr_t rva = 0x1DBC61D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAccountByIndex"; using Fn = Fn_GetAccountByIndex; };
    ::MiHoYo::SDK::AccountModel* GetAccountByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTLISTMANAGER_GETACCOUNTBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::AccountModel* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTLISTMANAGER_GETACCOUNTBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnOperateAccount = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnOperateAccount { static constexpr ::std::uintptr_t rva = 0x1DBC62D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnOperateAccount"; using Fn = Fn_OnOperateAccount; };
    ::System::Void OnOperateAccount(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTLISTMANAGER_ONOPERATEACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTLISTMANAGER_ONOPERATEACCOUNT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateAccountListShowStatus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateAccountListShowStatus { static constexpr ::std::uintptr_t rva = 0x1DBC6AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAccountListShowStatus"; using Fn = Fn_UpdateAccountListShowStatus; };
    ::System::Void UpdateAccountListShowStatus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTLISTMANAGER_UPDATEACCOUNTLISTSHOWSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTLISTMANAGER_UPDATEACCOUNTLISTSHOWSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetShowAccountListJson = ::MiHoYo::SDK::PluginUI::PluginUIBridgeNotifyMessageModel* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetShowAccountListJson { static constexpr ::std::uintptr_t rva = 0x1DBC6BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowAccountListJson"; using Fn = Fn_GetShowAccountListJson; };
    ::MiHoYo::SDK::PluginUI::PluginUIBridgeNotifyMessageModel* GetShowAccountListJson(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTLISTMANAGER_GETSHOWACCOUNTLISTJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PluginUI::PluginUIBridgeNotifyMessageModel* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTLISTMANAGER_GETSHOWACCOUNTLISTJSON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DeleteAccountByIndex = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DeleteAccountByIndex { static constexpr ::std::uintptr_t rva = 0x1DBC6E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteAccountByIndex"; using Fn = Fn_DeleteAccountByIndex; };
    ::System::Void DeleteAccountByIndex(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTLISTMANAGER_DELETEACCOUNTBYINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTLISTMANAGER_DELETEACCOUNTBYINDEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateOperateButton = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_UpdateOperateButton { static constexpr ::std::uintptr_t rva = 0x1DBC6B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateOperateButton"; using Fn = Fn_UpdateOperateButton; };
    ::System::Void UpdateOperateButton(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTLISTMANAGER_UPDATEOPERATEBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTLISTMANAGER_UPDATEOPERATEBUTTON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateShowAccount = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_UpdateShowAccount { static constexpr ::std::uintptr_t rva = 0x1DBC78C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateShowAccount"; using Fn = Fn_UpdateShowAccount; };
    ::System::Void UpdateShowAccount(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTLISTMANAGER_UPDATESHOWACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTLISTMANAGER_UPDATESHOWACCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentAccountLoginType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentAccountLoginType { static constexpr ::std::uintptr_t rva = 0x1DBC7D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentAccountLoginType"; using Fn = Fn_GetCurrentAccountLoginType; };
    ::System::String* GetCurrentAccountLoginType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTLISTMANAGER_GETCURRENTACCOUNTLOGINTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTLISTMANAGER_GETCURRENTACCOUNTLOGINTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAccountListCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAccountListCount { static constexpr ::std::uintptr_t rva = 0x1DBC78A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAccountListCount"; using Fn = Fn_GetAccountListCount; };
    ::System::Int32 GetAccountListCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTLISTMANAGER_GETACCOUNTLISTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTLISTMANAGER_GETACCOUNTLISTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDeleteAccount = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnDeleteAccount { static constexpr ::std::uintptr_t rva = 0x1DBC7DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeleteAccount"; using Fn = Fn_OnDeleteAccount; };
    ::System::Void OnDeleteAccount(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTLISTMANAGER_ONDELETEACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTLISTMANAGER_ONDELETEACCOUNT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnSelectAccount = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnSelectAccount { static constexpr ::std::uintptr_t rva = 0x1DBC7F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSelectAccount"; using Fn = Fn_OnSelectAccount; };
    ::System::Void OnSelectAccount(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTLISTMANAGER_ONSELECTACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTLISTMANAGER_ONSELECTACCOUNT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetIndex = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetIndex { static constexpr ::std::uintptr_t rva = 0x1DBC8090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIndex"; using Fn = Fn_GetIndex; };
    ::System::Int32 GetIndex(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTLISTMANAGER_GETINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTLISTMANAGER_GETINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAccountIndex = ::System::Int32 (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_GetAccountIndex { static constexpr ::std::uintptr_t rva = 0x1DBC8280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAccountIndex"; using Fn = Fn_GetAccountIndex; };
    ::System::Int32 GetAccountIndex(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTLISTMANAGER_GETACCOUNTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTLISTMANAGER_GETACCOUNTINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetPluginAccountList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPluginAccountList { static constexpr ::std::uintptr_t rva = 0x1DBC8380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetPluginAccountList"; using Fn = Fn_ResetPluginAccountList; };
    ::System::Void ResetPluginAccountList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTLISTMANAGER_RESETPLUGINACCOUNTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTLISTMANAGER_RESETPLUGINACCOUNTLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAccountIcon = ::System::String* (*)(::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_GetAccountIcon { static constexpr ::std::uintptr_t rva = 0x1DBC7A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAccountIcon"; using Fn = Fn_GetAccountIcon; };
    static ::System::String* GetAccountIcon(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTLISTMANAGER_GETACCOUNTICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTLISTMANAGER_GETACCOUNTICON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAccountListJson = ::MiHoYo::SDK::JSONObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAccountListJson { static constexpr ::std::uintptr_t rva = 0x1DBC8400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAccountListJson"; using Fn = Fn_GetAccountListJson; };
    ::MiHoYo::SDK::JSONObject* GetAccountListJson(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTLISTMANAGER_GETACCOUNTLISTJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTLISTMANAGER_GETACCOUNTLISTJSON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AccountListManager) == 0x20, "AccountListManager size mismatch");
static_assert(offsetof(AccountListManager, accountList) == 0x10, "AccountListManager.accountList offset mismatch");
static_assert(offsetof(AccountListManager, currentSelectedIndex) == 0x18, "AccountListManager.currentSelectedIndex offset mismatch");
static_assert(offsetof(AccountListManager, singleAccount) == 0x1C, "AccountListManager.singleAccount offset mismatch");
static_assert(offsetof(AccountListManager, foldNow) == 0x1D, "AccountListManager.foldNow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
