#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MIHOYO_SDK_WIN_INTERNALACCOUNTLISTDROPDOWNITEMHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCF5F60)
#define MIHOYO_SDK_WIN_INTERNALACCOUNTLISTDROPDOWNITEMHANDLER_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DCF47A0)
#define MIHOYO_SDK_WIN_INTERNALACCOUNTLISTDROPDOWNITEMHANDLER_START_OFFSET UNITYSDK_OFFSET(0x1DCF50B0)
#define MIHOYO_SDK_WIN_INTERNALACCOUNTLISTDROPDOWNITEMHANDLER_PARSEACCOUNTINFO_OFFSET UNITYSDK_OFFSET(0x1DCF50C0)
#define MIHOYO_SDK_WIN_INTERNALACCOUNTLISTDROPDOWNITEMHANDLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1DCF5DA0)
#define MIHOYO_SDK_WIN_INTERNALACCOUNTLISTDROPDOWNITEMHANDLER_GETKEY_OFFSET UNITYSDK_OFFSET(0x1DCF5E10)
#define MIHOYO_SDK_WIN_INTERNALACCOUNTLISTDROPDOWNITEMHANDLER_ONDELETEACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DCF5EA0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct InternalAccountListDropdownItemHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9426u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_itemText = 0x18u;
    static constexpr ::std::size_t kField_showText = 0x20u;
    static constexpr ::std::size_t kField_loginTimeText = 0x28u;
    static constexpr ::std::size_t kField_accountIcon = 0x30u;
    static constexpr ::std::size_t kField_itemBackgournd = 0x38u;
    static constexpr ::std::size_t kField_buttonBackgournd = 0x40u;
    static constexpr ::std::size_t kField_deleteButton = 0x48u;
    static constexpr ::std::size_t kField_buttonText = 0x50u;
    static constexpr ::std::size_t kField_type = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCF5F60u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DCF47A0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DCF50B0u;
    static constexpr ::std::uintptr_t kRva_ParseAccountInfo = 0x1DCF50C0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x1DCF5DA0u;
    static constexpr ::std::uintptr_t kRva_GetKey = 0x1DCF5E10u;
    static constexpr ::std::uintptr_t kRva_OnDeleteAccount = 0x1DCF5EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InternalAccountListDropdownItemHandler_TypeDefinitionIndex = 9426u;
#pragma pack(push, 1)
class InternalAccountListDropdownItemHandler : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c = ::MiHoYo::SDK::Win::InternalAccountListDropdownItemHandler__u_u_c;
    ::UnityEngine::UI::Text* itemText; // 0x18
    ::UnityEngine::UI::Text* showText; // 0x20
    ::UnityEngine::UI::Text* loginTimeText; // 0x28
    ::UnityEngine::GameObject* accountIcon; // 0x30
    ::UnityEngine::UI::Image* itemBackgournd; // 0x38
    ::UnityEngine::UI::Image* buttonBackgournd; // 0x40
    ::UnityEngine::UI::Button* deleteButton; // 0x48
    ::UnityEngine::UI::Text* buttonText; // 0x50
    ::System::String* type; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCF5F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_INTERNALACCOUNTLISTDROPDOWNITEMHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_INTERNALACCOUNTLISTDROPDOWNITEMHANDLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DCF47A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_INTERNALACCOUNTLISTDROPDOWNITEMHANDLER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_INTERNALACCOUNTLISTDROPDOWNITEMHANDLER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DCF50B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_INTERNALACCOUNTLISTDROPDOWNITEMHANDLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_INTERNALACCOUNTLISTDROPDOWNITEMHANDLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseAccountInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ParseAccountInfo { static constexpr ::std::uintptr_t rva = 0x1DCF50C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseAccountInfo"; using Fn = Fn_ParseAccountInfo; };
    ::System::Void ParseAccountInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_INTERNALACCOUNTLISTDROPDOWNITEMHANDLER_PARSEACCOUNTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_INTERNALACCOUNTLISTDROPDOWNITEMHANDLER_PARSEACCOUNTINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x1DCF5DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_INTERNALACCOUNTLISTDROPDOWNITEMHANDLER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_INTERNALACCOUNTLISTDROPDOWNITEMHANDLER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetKey { static constexpr ::std::uintptr_t rva = 0x1DCF5E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKey"; using Fn = Fn_GetKey; };
    ::System::String* GetKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_INTERNALACCOUNTLISTDROPDOWNITEMHANDLER_GETKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_INTERNALACCOUNTLISTDROPDOWNITEMHANDLER_GETKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDeleteAccount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDeleteAccount { static constexpr ::std::uintptr_t rva = 0x1DCF5EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeleteAccount"; using Fn = Fn_OnDeleteAccount; };
    ::System::Void OnDeleteAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_INTERNALACCOUNTLISTDROPDOWNITEMHANDLER_ONDELETEACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_INTERNALACCOUNTLISTDROPDOWNITEMHANDLER_ONDELETEACCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InternalAccountListDropdownItemHandler) == 0x60, "InternalAccountListDropdownItemHandler size mismatch");
static_assert(offsetof(InternalAccountListDropdownItemHandler, itemText) == 0x18, "InternalAccountListDropdownItemHandler.itemText offset mismatch");
static_assert(offsetof(InternalAccountListDropdownItemHandler, showText) == 0x20, "InternalAccountListDropdownItemHandler.showText offset mismatch");
static_assert(offsetof(InternalAccountListDropdownItemHandler, loginTimeText) == 0x28, "InternalAccountListDropdownItemHandler.loginTimeText offset mismatch");
static_assert(offsetof(InternalAccountListDropdownItemHandler, accountIcon) == 0x30, "InternalAccountListDropdownItemHandler.accountIcon offset mismatch");
static_assert(offsetof(InternalAccountListDropdownItemHandler, itemBackgournd) == 0x38, "InternalAccountListDropdownItemHandler.itemBackgournd offset mismatch");
static_assert(offsetof(InternalAccountListDropdownItemHandler, buttonBackgournd) == 0x40, "InternalAccountListDropdownItemHandler.buttonBackgournd offset mismatch");
static_assert(offsetof(InternalAccountListDropdownItemHandler, deleteButton) == 0x48, "InternalAccountListDropdownItemHandler.deleteButton offset mismatch");
static_assert(offsetof(InternalAccountListDropdownItemHandler, buttonText) == 0x50, "InternalAccountListDropdownItemHandler.buttonText offset mismatch");
static_assert(offsetof(InternalAccountListDropdownItemHandler, type) == 0x58, "InternalAccountListDropdownItemHandler.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
