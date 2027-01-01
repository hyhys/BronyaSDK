#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFDD8F0)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GET_ONLOGINBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFDD450)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SET_ONLOGINBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFDD460)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GET_ONREGISTERBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFDD470)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SET_ONREGISTERBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFDD480)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GET_ONFORGOTPASSWORDBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFDD490)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SET_ONFORGOTPASSWORDBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFDD4A0)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GET_ONAPPLELOGINBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFDD4B0)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SET_ONAPPLELOGINBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFDD4C0)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GET_ONFACEBOOKLOGINBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFDD4D0)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SET_ONFACEBOOKLOGINBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFDD4E0)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GET_ONGOOGLELOGINBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFDD4F0)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SET_ONGOOGLELOGINBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFDD500)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GET_ONTWITTERLOGINBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFDD510)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SET_ONTWITTERLOGINBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFDD520)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GET_ONDISCORDLOGINBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFDD530)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SET_ONDISCORDLOGINBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFDD540)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFDD550)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFDD560)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GET_ONBACKBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFDD570)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SET_ONBACKBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFDD580)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GET_ONGUESTLOGINBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFDD590)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SET_ONGUESTLOGINBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFDD5A0)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GETACCOUNTINPUT_OFFSET UNITYSDK_OFFSET(0x1DFDD5B0)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_UPDATEACCOUNTINPUT_OFFSET UNITYSDK_OFFSET(0x1DFDD5F0)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_UPDATEPASSWORD_OFFSET UNITYSDK_OFFSET(0x1DFDD630)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFDD670)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DFDD860)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x1DFDD8D0)
#define MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SHOW_B_47_0_OFFSET UNITYSDK_OFFSET(0x1DFDD900)

namespace MiHoYo::SDK::UI::Internal::OS {
namespace offsets {
struct LoginByAccountDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8501u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnDiscordLoginBtnClicked_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OnGoogleLoginBtnClicked_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OnFacebookLoginBtnClicked_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OnBackBtnClicked_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_OnTwitterLoginBtnClicked_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_OnLoginBtnClicked_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_OnForgotPasswordBtnClicked_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_OnRegisterBtnClicked_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_OnAppleLoginBtnClicked_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_OnGuestLoginBtnClicked_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_OnCloseBtnClicked_k_u_BackingField = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFDD8F0u;
    static constexpr ::std::uintptr_t kRva_get_OnLoginBtnClicked = 0x1DFDD450u;
    static constexpr int kSlot_get_OnLoginBtnClicked = 4;
    static constexpr ::std::uintptr_t kRva_set_OnLoginBtnClicked = 0x1DFDD460u;
    static constexpr int kSlot_set_OnLoginBtnClicked = 5;
    static constexpr ::std::uintptr_t kRva_get_OnRegisterBtnClicked = 0x1DFDD470u;
    static constexpr int kSlot_get_OnRegisterBtnClicked = 6;
    static constexpr ::std::uintptr_t kRva_set_OnRegisterBtnClicked = 0x1DFDD480u;
    static constexpr int kSlot_set_OnRegisterBtnClicked = 7;
    static constexpr ::std::uintptr_t kRva_get_OnForgotPasswordBtnClicked = 0x1DFDD490u;
    static constexpr int kSlot_get_OnForgotPasswordBtnClicked = 8;
    static constexpr ::std::uintptr_t kRva_set_OnForgotPasswordBtnClicked = 0x1DFDD4A0u;
    static constexpr int kSlot_set_OnForgotPasswordBtnClicked = 9;
    static constexpr ::std::uintptr_t kRva_get_OnAppleLoginBtnClicked = 0x1DFDD4B0u;
    static constexpr int kSlot_get_OnAppleLoginBtnClicked = 10;
    static constexpr ::std::uintptr_t kRva_set_OnAppleLoginBtnClicked = 0x1DFDD4C0u;
    static constexpr int kSlot_set_OnAppleLoginBtnClicked = 11;
    static constexpr ::std::uintptr_t kRva_get_OnFacebookLoginBtnClicked = 0x1DFDD4D0u;
    static constexpr int kSlot_get_OnFacebookLoginBtnClicked = 12;
    static constexpr ::std::uintptr_t kRva_set_OnFacebookLoginBtnClicked = 0x1DFDD4E0u;
    static constexpr int kSlot_set_OnFacebookLoginBtnClicked = 13;
    static constexpr ::std::uintptr_t kRva_get_OnGoogleLoginBtnClicked = 0x1DFDD4F0u;
    static constexpr int kSlot_get_OnGoogleLoginBtnClicked = 14;
    static constexpr ::std::uintptr_t kRva_set_OnGoogleLoginBtnClicked = 0x1DFDD500u;
    static constexpr int kSlot_set_OnGoogleLoginBtnClicked = 15;
    static constexpr ::std::uintptr_t kRva_get_OnTwitterLoginBtnClicked = 0x1DFDD510u;
    static constexpr int kSlot_get_OnTwitterLoginBtnClicked = 16;
    static constexpr ::std::uintptr_t kRva_set_OnTwitterLoginBtnClicked = 0x1DFDD520u;
    static constexpr int kSlot_set_OnTwitterLoginBtnClicked = 17;
    static constexpr ::std::uintptr_t kRva_get_OnDiscordLoginBtnClicked = 0x1DFDD530u;
    static constexpr int kSlot_get_OnDiscordLoginBtnClicked = 18;
    static constexpr ::std::uintptr_t kRva_set_OnDiscordLoginBtnClicked = 0x1DFDD540u;
    static constexpr int kSlot_set_OnDiscordLoginBtnClicked = 19;
    static constexpr ::std::uintptr_t kRva_get_OnCloseBtnClicked = 0x1DFDD550u;
    static constexpr int kSlot_get_OnCloseBtnClicked = 22;
    static constexpr ::std::uintptr_t kRva_set_OnCloseBtnClicked = 0x1DFDD560u;
    static constexpr int kSlot_set_OnCloseBtnClicked = 23;
    static constexpr ::std::uintptr_t kRva_get_OnBackBtnClicked = 0x1DFDD570u;
    static constexpr int kSlot_get_OnBackBtnClicked = 24;
    static constexpr ::std::uintptr_t kRva_set_OnBackBtnClicked = 0x1DFDD580u;
    static constexpr int kSlot_set_OnBackBtnClicked = 25;
    static constexpr ::std::uintptr_t kRva_get_OnGuestLoginBtnClicked = 0x1DFDD590u;
    static constexpr int kSlot_get_OnGuestLoginBtnClicked = 20;
    static constexpr ::std::uintptr_t kRva_set_OnGuestLoginBtnClicked = 0x1DFDD5A0u;
    static constexpr int kSlot_set_OnGuestLoginBtnClicked = 21;
    static constexpr ::std::uintptr_t kRva_GetAccountInput = 0x1DFDD5B0u;
    static constexpr int kSlot_GetAccountInput = 26;
    static constexpr ::std::uintptr_t kRva_UpdateAccountInput = 0x1DFDD5F0u;
    static constexpr int kSlot_UpdateAccountInput = 27;
    static constexpr ::std::uintptr_t kRva_UpdatePassword = 0x1DFDD630u;
    static constexpr int kSlot_UpdatePassword = 28;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DFDD670u;
    static constexpr int kSlot_Show = 29;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DFDD860u;
    static constexpr int kSlot_Hide = 30;
    static constexpr ::std::uintptr_t kRva_IsVisible = 0x1DFDD8D0u;
    static constexpr int kSlot_IsVisible = 31;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_47_0 = 0x1DFDD900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginByAccountDialog_TypeDefinitionIndex = 8501u;
#pragma pack(push, 1)
class LoginByAccountDialog : public ::Il2CppObject {
public:
    ::System::Action* m_OnDiscordLoginBtnClicked_k_u_BackingField; // 0x10
    ::System::Action* m_OnGoogleLoginBtnClicked_k_u_BackingField; // 0x18
    ::System::Action* m_OnFacebookLoginBtnClicked_k_u_BackingField; // 0x20
    ::System::Action* m_OnBackBtnClicked_k_u_BackingField; // 0x28
    ::System::Action* m_OnTwitterLoginBtnClicked_k_u_BackingField; // 0x30
    ::Il2CppObject* m_OnLoginBtnClicked_k_u_BackingField; // 0x38
    ::Il2CppObject* m_OnForgotPasswordBtnClicked_k_u_BackingField; // 0x40
    ::System::Action* m_OnRegisterBtnClicked_k_u_BackingField; // 0x48
    ::System::Action* m_OnAppleLoginBtnClicked_k_u_BackingField; // 0x50
    ::System::Action* m_OnGuestLoginBtnClicked_k_u_BackingField; // 0x58
    ::System::Action* m_OnCloseBtnClicked_k_u_BackingField; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFDD8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnLoginBtnClicked = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnLoginBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFDD450u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OnLoginBtnClicked"; using Fn = Fn_get_OnLoginBtnClicked; };
    ::Il2CppObject* get_OnLoginBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GET_ONLOGINBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GET_ONLOGINBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnLoginBtnClicked() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_OnLoginBtnClicked = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnLoginBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFDD460u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_OnLoginBtnClicked"; using Fn = Fn_set_OnLoginBtnClicked; };
    ::System::Void set_OnLoginBtnClicked(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SET_ONLOGINBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SET_ONLOGINBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnLoginBtnClicked(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_OnRegisterBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnRegisterBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFDD470u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_OnRegisterBtnClicked"; using Fn = Fn_get_OnRegisterBtnClicked; };
    ::System::Action* get_OnRegisterBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GET_ONREGISTERBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GET_ONREGISTERBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnRegisterBtnClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_OnRegisterBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnRegisterBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFDD480u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_OnRegisterBtnClicked"; using Fn = Fn_set_OnRegisterBtnClicked; };
    ::System::Void set_OnRegisterBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SET_ONREGISTERBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SET_ONREGISTERBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnRegisterBtnClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_OnForgotPasswordBtnClicked = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnForgotPasswordBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFDD490u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_OnForgotPasswordBtnClicked"; using Fn = Fn_get_OnForgotPasswordBtnClicked; };
    ::Il2CppObject* get_OnForgotPasswordBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GET_ONFORGOTPASSWORDBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GET_ONFORGOTPASSWORDBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnForgotPasswordBtnClicked() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_OnForgotPasswordBtnClicked = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnForgotPasswordBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFDD4A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_OnForgotPasswordBtnClicked"; using Fn = Fn_set_OnForgotPasswordBtnClicked; };
    ::System::Void set_OnForgotPasswordBtnClicked(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SET_ONFORGOTPASSWORDBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SET_ONFORGOTPASSWORDBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnForgotPasswordBtnClicked(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_OnAppleLoginBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnAppleLoginBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFDD4B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_OnAppleLoginBtnClicked"; using Fn = Fn_get_OnAppleLoginBtnClicked; };
    ::System::Action* get_OnAppleLoginBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GET_ONAPPLELOGINBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GET_ONAPPLELOGINBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnAppleLoginBtnClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_OnAppleLoginBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnAppleLoginBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFDD4C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "set_OnAppleLoginBtnClicked"; using Fn = Fn_set_OnAppleLoginBtnClicked; };
    ::System::Void set_OnAppleLoginBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SET_ONAPPLELOGINBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SET_ONAPPLELOGINBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnAppleLoginBtnClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_get_OnFacebookLoginBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnFacebookLoginBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFDD4D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_OnFacebookLoginBtnClicked"; using Fn = Fn_get_OnFacebookLoginBtnClicked; };
    ::System::Action* get_OnFacebookLoginBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GET_ONFACEBOOKLOGINBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GET_ONFACEBOOKLOGINBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnFacebookLoginBtnClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_OnFacebookLoginBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnFacebookLoginBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFDD4E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "set_OnFacebookLoginBtnClicked"; using Fn = Fn_set_OnFacebookLoginBtnClicked; };
    ::System::Void set_OnFacebookLoginBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SET_ONFACEBOOKLOGINBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SET_ONFACEBOOKLOGINBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnFacebookLoginBtnClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_get_OnGoogleLoginBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnGoogleLoginBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFDD4F0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_OnGoogleLoginBtnClicked"; using Fn = Fn_get_OnGoogleLoginBtnClicked; };
    ::System::Action* get_OnGoogleLoginBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GET_ONGOOGLELOGINBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GET_ONGOOGLELOGINBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnGoogleLoginBtnClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_OnGoogleLoginBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnGoogleLoginBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFDD500u; static constexpr int slot = 15; static constexpr ::std::string_view name = "set_OnGoogleLoginBtnClicked"; using Fn = Fn_set_OnGoogleLoginBtnClicked; };
    ::System::Void set_OnGoogleLoginBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SET_ONGOOGLELOGINBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SET_ONGOOGLELOGINBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnGoogleLoginBtnClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_get_OnTwitterLoginBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnTwitterLoginBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFDD510u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_OnTwitterLoginBtnClicked"; using Fn = Fn_get_OnTwitterLoginBtnClicked; };
    ::System::Action* get_OnTwitterLoginBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GET_ONTWITTERLOGINBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GET_ONTWITTERLOGINBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnTwitterLoginBtnClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_set_OnTwitterLoginBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnTwitterLoginBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFDD520u; static constexpr int slot = 17; static constexpr ::std::string_view name = "set_OnTwitterLoginBtnClicked"; using Fn = Fn_set_OnTwitterLoginBtnClicked; };
    ::System::Void set_OnTwitterLoginBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SET_ONTWITTERLOGINBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SET_ONTWITTERLOGINBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnTwitterLoginBtnClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_get_OnDiscordLoginBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnDiscordLoginBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFDD530u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_OnDiscordLoginBtnClicked"; using Fn = Fn_get_OnDiscordLoginBtnClicked; };
    ::System::Action* get_OnDiscordLoginBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GET_ONDISCORDLOGINBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GET_ONDISCORDLOGINBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnDiscordLoginBtnClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_set_OnDiscordLoginBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnDiscordLoginBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFDD540u; static constexpr int slot = 19; static constexpr ::std::string_view name = "set_OnDiscordLoginBtnClicked"; using Fn = Fn_set_OnDiscordLoginBtnClicked; };
    ::System::Void set_OnDiscordLoginBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SET_ONDISCORDLOGINBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SET_ONDISCORDLOGINBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnDiscordLoginBtnClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_get_OnCloseBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnCloseBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFDD550u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_OnCloseBtnClicked"; using Fn = Fn_get_OnCloseBtnClicked; };
    ::System::Action* get_OnCloseBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnCloseBtnClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_set_OnCloseBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnCloseBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFDD560u; static constexpr int slot = 23; static constexpr ::std::string_view name = "set_OnCloseBtnClicked"; using Fn = Fn_set_OnCloseBtnClicked; };
    ::System::Void set_OnCloseBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnCloseBtnClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_get_OnBackBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnBackBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFDD570u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_OnBackBtnClicked"; using Fn = Fn_get_OnBackBtnClicked; };
    ::System::Action* get_OnBackBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GET_ONBACKBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GET_ONBACKBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnBackBtnClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_set_OnBackBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnBackBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFDD580u; static constexpr int slot = 25; static constexpr ::std::string_view name = "set_OnBackBtnClicked"; using Fn = Fn_set_OnBackBtnClicked; };
    ::System::Void set_OnBackBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SET_ONBACKBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SET_ONBACKBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnBackBtnClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_get_OnGuestLoginBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnGuestLoginBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFDD590u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_OnGuestLoginBtnClicked"; using Fn = Fn_get_OnGuestLoginBtnClicked; };
    ::System::Action* get_OnGuestLoginBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GET_ONGUESTLOGINBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GET_ONGUESTLOGINBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnGuestLoginBtnClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_set_OnGuestLoginBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnGuestLoginBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFDD5A0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "set_OnGuestLoginBtnClicked"; using Fn = Fn_set_OnGuestLoginBtnClicked; };
    ::System::Void set_OnGuestLoginBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SET_ONGUESTLOGINBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SET_ONGUESTLOGINBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnGuestLoginBtnClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_GetAccountInput = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAccountInput { static constexpr ::std::uintptr_t rva = 0x1DFDD5B0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "GetAccountInput"; using Fn = Fn_GetAccountInput; };
    ::System::String* GetAccountInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GETACCOUNTINPUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_GETACCOUNTINPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetAccountInput() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_UpdateAccountInput = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_UpdateAccountInput { static constexpr ::std::uintptr_t rva = 0x1DFDD5F0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "UpdateAccountInput"; using Fn = Fn_UpdateAccountInput; };
    ::System::Void UpdateAccountInput(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_UPDATEACCOUNTINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_UPDATEACCOUNTINPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAccountInput(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_UpdatePassword = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_UpdatePassword { static constexpr ::std::uintptr_t rva = 0x1DFDD630u; static constexpr int slot = 28; static constexpr ::std::string_view name = "UpdatePassword"; using Fn = Fn_UpdatePassword; };
    ::System::Void UpdatePassword(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_UPDATEPASSWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_UPDATEPASSWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdatePassword(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_Show = ::System::Void (*)(void*, ::Il2CppList<::MiHoYo::SDK::PC::OS::ThirdpartyMethod>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DFDD670u; static constexpr int slot = 29; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(::Il2CppList<::MiHoYo::SDK::PC::OS::ThirdpartyMethod>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::MiHoYo::SDK::PC::OS::ThirdpartyMethod>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SHOW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Show(::Il2CppList<::MiHoYo::SDK::PC::OS::ThirdpartyMethod>* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DFDD860u; static constexpr int slot = 30; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Hide() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsVisible { static constexpr ::std::uintptr_t rva = 0x1DFDD8D0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "IsVisible"; using Fn = Fn_IsVisible; };
    ::System::Boolean IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsVisible() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_m_Show_b_u_47_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_47_0 { static constexpr ::std::uintptr_t rva = 0x1DFDD900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__47_0"; using Fn = Fn_m_Show_b_u_47_0; };
    ::System::Void m_Show_b_u_47_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SHOW_B_47_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_LOGINBYACCOUNTDIALOG_SHOW_B_47_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginByAccountDialog) == 0x68, "LoginByAccountDialog size mismatch");
static_assert(offsetof(LoginByAccountDialog, m_OnDiscordLoginBtnClicked_k_u_BackingField) == 0x10, "LoginByAccountDialog.m_OnDiscordLoginBtnClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(LoginByAccountDialog, m_OnGoogleLoginBtnClicked_k_u_BackingField) == 0x18, "LoginByAccountDialog.m_OnGoogleLoginBtnClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(LoginByAccountDialog, m_OnFacebookLoginBtnClicked_k_u_BackingField) == 0x20, "LoginByAccountDialog.m_OnFacebookLoginBtnClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(LoginByAccountDialog, m_OnBackBtnClicked_k_u_BackingField) == 0x28, "LoginByAccountDialog.m_OnBackBtnClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(LoginByAccountDialog, m_OnTwitterLoginBtnClicked_k_u_BackingField) == 0x30, "LoginByAccountDialog.m_OnTwitterLoginBtnClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(LoginByAccountDialog, m_OnLoginBtnClicked_k_u_BackingField) == 0x38, "LoginByAccountDialog.m_OnLoginBtnClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(LoginByAccountDialog, m_OnForgotPasswordBtnClicked_k_u_BackingField) == 0x40, "LoginByAccountDialog.m_OnForgotPasswordBtnClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(LoginByAccountDialog, m_OnRegisterBtnClicked_k_u_BackingField) == 0x48, "LoginByAccountDialog.m_OnRegisterBtnClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(LoginByAccountDialog, m_OnAppleLoginBtnClicked_k_u_BackingField) == 0x50, "LoginByAccountDialog.m_OnAppleLoginBtnClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(LoginByAccountDialog, m_OnGuestLoginBtnClicked_k_u_BackingField) == 0x58, "LoginByAccountDialog.m_OnGuestLoginBtnClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(LoginByAccountDialog, m_OnCloseBtnClicked_k_u_BackingField) == 0x60, "LoginByAccountDialog.m_OnCloseBtnClicked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI::Internal::OS
