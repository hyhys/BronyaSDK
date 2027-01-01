#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MIHOYO_SDK_WIN_ACCOUNTLISTDROPDOWNITEMHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC8DF60)
#define MIHOYO_SDK_WIN_ACCOUNTLISTDROPDOWNITEMHANDLER_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DC8C020)
#define MIHOYO_SDK_WIN_ACCOUNTLISTDROPDOWNITEMHANDLER_START_OFFSET UNITYSDK_OFFSET(0x1DC8CAB0)
#define MIHOYO_SDK_WIN_ACCOUNTLISTDROPDOWNITEMHANDLER_PARSEACCOUNTINFO_OFFSET UNITYSDK_OFFSET(0x1DC8CAC0)
#define MIHOYO_SDK_WIN_ACCOUNTLISTDROPDOWNITEMHANDLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1DC8DDB0)
#define MIHOYO_SDK_WIN_ACCOUNTLISTDROPDOWNITEMHANDLER_GETKEY_OFFSET UNITYSDK_OFFSET(0x1DC8DE10)
#define MIHOYO_SDK_WIN_ACCOUNTLISTDROPDOWNITEMHANDLER_ONDELETEACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DC8DEA0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct AccountListDropdownItemHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9424u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_itemText = 0x18u;
    static constexpr ::std::size_t kField_showText = 0x20u;
    static constexpr ::std::size_t kField_loginTimeText = 0x28u;
    static constexpr ::std::size_t kField_emailIcon = 0x30u;
    static constexpr ::std::size_t kField_userNameIcon = 0x38u;
    static constexpr ::std::size_t kField_itemBackgournd = 0x40u;
    static constexpr ::std::size_t kField_buttonBackgournd = 0x48u;
    static constexpr ::std::size_t kField_deleteButton = 0x50u;
    static constexpr ::std::size_t kField_buttonText = 0x58u;
    static constexpr ::std::size_t kField_type = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC8DF60u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DC8C020u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DC8CAB0u;
    static constexpr ::std::uintptr_t kRva_ParseAccountInfo = 0x1DC8CAC0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x1DC8DDB0u;
    static constexpr ::std::uintptr_t kRva_GetKey = 0x1DC8DE10u;
    static constexpr ::std::uintptr_t kRva_OnDeleteAccount = 0x1DC8DEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AccountListDropdownItemHandler_TypeDefinitionIndex = 9424u;
#pragma pack(push, 1)
class AccountListDropdownItemHandler : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::UI::Text* itemText; // 0x18
    ::UnityEngine::UI::Text* showText; // 0x20
    ::UnityEngine::UI::Text* loginTimeText; // 0x28
    ::UnityEngine::UI::Image* emailIcon; // 0x30
    ::UnityEngine::UI::Image* userNameIcon; // 0x38
    ::UnityEngine::UI::Image* itemBackgournd; // 0x40
    ::UnityEngine::UI::Image* buttonBackgournd; // 0x48
    ::UnityEngine::UI::Button* deleteButton; // 0x50
    ::UnityEngine::UI::Text* buttonText; // 0x58
    ::System::String* type; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC8DF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLISTDROPDOWNITEMHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLISTDROPDOWNITEMHANDLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DC8C020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLISTDROPDOWNITEMHANDLER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLISTDROPDOWNITEMHANDLER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DC8CAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLISTDROPDOWNITEMHANDLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLISTDROPDOWNITEMHANDLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseAccountInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ParseAccountInfo { static constexpr ::std::uintptr_t rva = 0x1DC8CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseAccountInfo"; using Fn = Fn_ParseAccountInfo; };
    ::System::Void ParseAccountInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLISTDROPDOWNITEMHANDLER_PARSEACCOUNTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLISTDROPDOWNITEMHANDLER_PARSEACCOUNTINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x1DC8DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLISTDROPDOWNITEMHANDLER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLISTDROPDOWNITEMHANDLER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetKey { static constexpr ::std::uintptr_t rva = 0x1DC8DE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKey"; using Fn = Fn_GetKey; };
    ::System::String* GetKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLISTDROPDOWNITEMHANDLER_GETKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLISTDROPDOWNITEMHANDLER_GETKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDeleteAccount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDeleteAccount { static constexpr ::std::uintptr_t rva = 0x1DC8DEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeleteAccount"; using Fn = Fn_OnDeleteAccount; };
    ::System::Void OnDeleteAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLISTDROPDOWNITEMHANDLER_ONDELETEACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLISTDROPDOWNITEMHANDLER_ONDELETEACCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AccountListDropdownItemHandler) == 0x68, "AccountListDropdownItemHandler size mismatch");
static_assert(offsetof(AccountListDropdownItemHandler, itemText) == 0x18, "AccountListDropdownItemHandler.itemText offset mismatch");
static_assert(offsetof(AccountListDropdownItemHandler, showText) == 0x20, "AccountListDropdownItemHandler.showText offset mismatch");
static_assert(offsetof(AccountListDropdownItemHandler, loginTimeText) == 0x28, "AccountListDropdownItemHandler.loginTimeText offset mismatch");
static_assert(offsetof(AccountListDropdownItemHandler, emailIcon) == 0x30, "AccountListDropdownItemHandler.emailIcon offset mismatch");
static_assert(offsetof(AccountListDropdownItemHandler, userNameIcon) == 0x38, "AccountListDropdownItemHandler.userNameIcon offset mismatch");
static_assert(offsetof(AccountListDropdownItemHandler, itemBackgournd) == 0x40, "AccountListDropdownItemHandler.itemBackgournd offset mismatch");
static_assert(offsetof(AccountListDropdownItemHandler, buttonBackgournd) == 0x48, "AccountListDropdownItemHandler.buttonBackgournd offset mismatch");
static_assert(offsetof(AccountListDropdownItemHandler, deleteButton) == 0x50, "AccountListDropdownItemHandler.deleteButton offset mismatch");
static_assert(offsetof(AccountListDropdownItemHandler, buttonText) == 0x58, "AccountListDropdownItemHandler.buttonText offset mismatch");
static_assert(offsetof(AccountListDropdownItemHandler, type) == 0x60, "AccountListDropdownItemHandler.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
