#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MIHOYO_SDK_UI_INTERNAL_OS_OVERSEAACCOUNTLISTDROPDOWNITEMHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFDFDE0)
#define MIHOYO_SDK_UI_INTERNAL_OS_OVERSEAACCOUNTLISTDROPDOWNITEMHANDLER_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DFDD960)
#define MIHOYO_SDK_UI_INTERNAL_OS_OVERSEAACCOUNTLISTDROPDOWNITEMHANDLER_START_OFFSET UNITYSDK_OFFSET(0x1DFDE990)
#define MIHOYO_SDK_UI_INTERNAL_OS_OVERSEAACCOUNTLISTDROPDOWNITEMHANDLER_PARSEACCOUNTINFO_OFFSET UNITYSDK_OFFSET(0x1DFDE9A0)
#define MIHOYO_SDK_UI_INTERNAL_OS_OVERSEAACCOUNTLISTDROPDOWNITEMHANDLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1DFDFC30)
#define MIHOYO_SDK_UI_INTERNAL_OS_OVERSEAACCOUNTLISTDROPDOWNITEMHANDLER_GETKEY_OFFSET UNITYSDK_OFFSET(0x1DFDFC90)
#define MIHOYO_SDK_UI_INTERNAL_OS_OVERSEAACCOUNTLISTDROPDOWNITEMHANDLER_ONDELETEACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DFDFD20)

namespace MiHoYo::SDK::UI::Internal::OS {
namespace offsets {
struct OverseaAccountListDropdownItemHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8502u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_itemText = 0x18u;
    static constexpr ::std::size_t kField_showText = 0x20u;
    static constexpr ::std::size_t kField_loginTimeText = 0x28u;
    static constexpr ::std::size_t kField_emailIcon = 0x30u;
    static constexpr ::std::size_t kField_userNameIcon = 0x38u;
    static constexpr ::std::size_t kField_appleIcon = 0x40u;
    static constexpr ::std::size_t kField_facebookIcon = 0x48u;
    static constexpr ::std::size_t kField_googleIcon = 0x50u;
    static constexpr ::std::size_t kField_twitterIcon = 0x58u;
    static constexpr ::std::size_t kField_discordIcon = 0x60u;
    static constexpr ::std::size_t kField_itemBackgournd = 0x68u;
    static constexpr ::std::size_t kField_buttonBackgournd = 0x70u;
    static constexpr ::std::size_t kField_deleteButton = 0x78u;
    static constexpr ::std::size_t kField_buttonText = 0x80u;
    static constexpr ::std::size_t kField_icon = 0x88u;
    static constexpr ::std::size_t kField_type = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFDFDE0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DFDD960u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DFDE990u;
    static constexpr ::std::uintptr_t kRva_ParseAccountInfo = 0x1DFDE9A0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x1DFDFC30u;
    static constexpr ::std::uintptr_t kRva_GetKey = 0x1DFDFC90u;
    static constexpr ::std::uintptr_t kRva_OnDeleteAccount = 0x1DFDFD20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverseaAccountListDropdownItemHandler_TypeDefinitionIndex = 8502u;
#pragma pack(push, 1)
class OverseaAccountListDropdownItemHandler : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::UI::Text* itemText; // 0x18
    ::UnityEngine::UI::Text* showText; // 0x20
    ::UnityEngine::UI::Text* loginTimeText; // 0x28
    ::UnityEngine::UI::Image* emailIcon; // 0x30
    ::UnityEngine::UI::Image* userNameIcon; // 0x38
    ::UnityEngine::UI::Image* appleIcon; // 0x40
    ::UnityEngine::UI::Image* facebookIcon; // 0x48
    ::UnityEngine::UI::Image* googleIcon; // 0x50
    ::UnityEngine::UI::Image* twitterIcon; // 0x58
    ::UnityEngine::UI::Image* discordIcon; // 0x60
    ::UnityEngine::UI::Image* itemBackgournd; // 0x68
    ::UnityEngine::UI::Image* buttonBackgournd; // 0x70
    ::UnityEngine::UI::Button* deleteButton; // 0x78
    ::UnityEngine::UI::Text* buttonText; // 0x80
    ::UnityEngine::UI::Image* icon; // 0x88
    ::System::String* type; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFDFDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_OVERSEAACCOUNTLISTDROPDOWNITEMHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_OVERSEAACCOUNTLISTDROPDOWNITEMHANDLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DFDD960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_OVERSEAACCOUNTLISTDROPDOWNITEMHANDLER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_OVERSEAACCOUNTLISTDROPDOWNITEMHANDLER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DFDE990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_OVERSEAACCOUNTLISTDROPDOWNITEMHANDLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_OVERSEAACCOUNTLISTDROPDOWNITEMHANDLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseAccountInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ParseAccountInfo { static constexpr ::std::uintptr_t rva = 0x1DFDE9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseAccountInfo"; using Fn = Fn_ParseAccountInfo; };
    ::System::Void ParseAccountInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_OVERSEAACCOUNTLISTDROPDOWNITEMHANDLER_PARSEACCOUNTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_OVERSEAACCOUNTLISTDROPDOWNITEMHANDLER_PARSEACCOUNTINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x1DFDFC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_OVERSEAACCOUNTLISTDROPDOWNITEMHANDLER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_OVERSEAACCOUNTLISTDROPDOWNITEMHANDLER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetKey { static constexpr ::std::uintptr_t rva = 0x1DFDFC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKey"; using Fn = Fn_GetKey; };
    ::System::String* GetKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_OVERSEAACCOUNTLISTDROPDOWNITEMHANDLER_GETKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_OVERSEAACCOUNTLISTDROPDOWNITEMHANDLER_GETKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDeleteAccount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDeleteAccount { static constexpr ::std::uintptr_t rva = 0x1DFDFD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeleteAccount"; using Fn = Fn_OnDeleteAccount; };
    ::System::Void OnDeleteAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_OVERSEAACCOUNTLISTDROPDOWNITEMHANDLER_ONDELETEACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_OVERSEAACCOUNTLISTDROPDOWNITEMHANDLER_ONDELETEACCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverseaAccountListDropdownItemHandler) == 0x98, "OverseaAccountListDropdownItemHandler size mismatch");
static_assert(offsetof(OverseaAccountListDropdownItemHandler, itemText) == 0x18, "OverseaAccountListDropdownItemHandler.itemText offset mismatch");
static_assert(offsetof(OverseaAccountListDropdownItemHandler, showText) == 0x20, "OverseaAccountListDropdownItemHandler.showText offset mismatch");
static_assert(offsetof(OverseaAccountListDropdownItemHandler, loginTimeText) == 0x28, "OverseaAccountListDropdownItemHandler.loginTimeText offset mismatch");
static_assert(offsetof(OverseaAccountListDropdownItemHandler, emailIcon) == 0x30, "OverseaAccountListDropdownItemHandler.emailIcon offset mismatch");
static_assert(offsetof(OverseaAccountListDropdownItemHandler, userNameIcon) == 0x38, "OverseaAccountListDropdownItemHandler.userNameIcon offset mismatch");
static_assert(offsetof(OverseaAccountListDropdownItemHandler, appleIcon) == 0x40, "OverseaAccountListDropdownItemHandler.appleIcon offset mismatch");
static_assert(offsetof(OverseaAccountListDropdownItemHandler, facebookIcon) == 0x48, "OverseaAccountListDropdownItemHandler.facebookIcon offset mismatch");
static_assert(offsetof(OverseaAccountListDropdownItemHandler, googleIcon) == 0x50, "OverseaAccountListDropdownItemHandler.googleIcon offset mismatch");
static_assert(offsetof(OverseaAccountListDropdownItemHandler, twitterIcon) == 0x58, "OverseaAccountListDropdownItemHandler.twitterIcon offset mismatch");
static_assert(offsetof(OverseaAccountListDropdownItemHandler, discordIcon) == 0x60, "OverseaAccountListDropdownItemHandler.discordIcon offset mismatch");
static_assert(offsetof(OverseaAccountListDropdownItemHandler, itemBackgournd) == 0x68, "OverseaAccountListDropdownItemHandler.itemBackgournd offset mismatch");
static_assert(offsetof(OverseaAccountListDropdownItemHandler, buttonBackgournd) == 0x70, "OverseaAccountListDropdownItemHandler.buttonBackgournd offset mismatch");
static_assert(offsetof(OverseaAccountListDropdownItemHandler, deleteButton) == 0x78, "OverseaAccountListDropdownItemHandler.deleteButton offset mismatch");
static_assert(offsetof(OverseaAccountListDropdownItemHandler, buttonText) == 0x80, "OverseaAccountListDropdownItemHandler.buttonText offset mismatch");
static_assert(offsetof(OverseaAccountListDropdownItemHandler, icon) == 0x88, "OverseaAccountListDropdownItemHandler.icon offset mismatch");
static_assert(offsetof(OverseaAccountListDropdownItemHandler, type) == 0x90, "OverseaAccountListDropdownItemHandler.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI::Internal::OS
