#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/co/ConsoleDialogBase.h"

#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDF97F0)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_GET_ONRESENDEMAIL_OFFSET UNITYSDK_OFFSET(0x1DDF7F50)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_SET_ONRESENDEMAIL_OFFSET UNITYSDK_OFFSET(0x1DDF7F60)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_GET_ONCLOSE_OFFSET UNITYSDK_OFFSET(0x1DDF7F70)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_SET_ONCLOSE_OFFSET UNITYSDK_OFFSET(0x1DDF7F80)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_GET_COOLDOWNTIME_OFFSET UNITYSDK_OFFSET(0x1DDF7F90)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_SET_COOLDOWNTIME_OFFSET UNITYSDK_OFFSET(0x1DDF7FA0)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_GET_INTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1DDF7FB0)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_SET_INTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1DDF7FC0)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DDF7FD0)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DDF8A40)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1DDF8DB0)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_SETMULTILANGUAGETEXT_OFFSET UNITYSDK_OFFSET(0x1DDF8FB0)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_HIDEDIALOG_OFFSET UNITYSDK_OFFSET(0x1DDF93B0)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_STARTCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DDF9550)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_SETDATETIMEZONETEXT_OFFSET UNITYSDK_OFFSET(0x1DDF9610)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_SETEMAIL_OFFSET UNITYSDK_OFFSET(0x1DDF8F10)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DDF9620)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DDF94C0)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_RESENDEMAILPRESSED_OFFSET UNITYSDK_OFFSET(0x1DDF8D80)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_CLOSEPRESSED_OFFSET UNITYSDK_OFFSET(0x1DDF9720)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_SETINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1DDF97D0)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_COUNTDOWNCOROUTINE_OFFSET UNITYSDK_OFFSET(0x1DDF95C0)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_CLOSEPRESSED_G_ONCLOSEPRESSEDROUTINE_40_0_OFFSET UNITYSDK_OFFSET(0x1DDF9780)

namespace MiHoYo::SDK::Console::UI::OS {
namespace offsets {
struct ConsoleAgeGateTeenParentalConsentSentDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9167u;
    static constexpr ::std::size_t kSize = 0xF8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_countDownText = 0xC0u;
    static constexpr ::std::size_t kField_parentEmailText = 0xC8u;
    static constexpr ::std::size_t kField_resendEmailText = 0xD0u;
    static constexpr ::std::size_t kField_emailTextStr = 0xD8u;
    static constexpr ::std::size_t kField_m_OnResendEmail_k_u_BackingField = 0xE0u;
    static constexpr ::std::size_t kField_m_OnClose_k_u_BackingField = 0xE8u;
    static constexpr ::std::size_t kField__cooldownTime_k_u_BackingField = 0xF0u;
    static constexpr ::std::size_t kField_isCountingDown = 0xF4u;
    static constexpr ::std::size_t kField_m_Interactable_k_u_BackingField = 0xF5u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x46BB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDF97F0u;
    static constexpr ::std::uintptr_t kRva_get_OnResendEmail = 0x1DDF7F50u;
    static constexpr int kSlot_get_OnResendEmail = 11;
    static constexpr ::std::uintptr_t kRva_set_OnResendEmail = 0x1DDF7F60u;
    static constexpr int kSlot_set_OnResendEmail = 12;
    static constexpr ::std::uintptr_t kRva_get_OnClose = 0x1DDF7F70u;
    static constexpr int kSlot_get_OnClose = 13;
    static constexpr ::std::uintptr_t kRva_set_OnClose = 0x1DDF7F80u;
    static constexpr int kSlot_set_OnClose = 14;
    static constexpr ::std::uintptr_t kRva_get_cooldownTime = 0x1DDF7F90u;
    static constexpr ::std::uintptr_t kRva_set_cooldownTime = 0x1DDF7FA0u;
    static constexpr ::std::uintptr_t kRva_get_Interactable = 0x1DDF7FB0u;
    static constexpr ::std::uintptr_t kRva_set_Interactable = 0x1DDF7FC0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DDF7FD0u;
    static constexpr int kSlot_Awake = 8;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DDF8A40u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1DDF8DB0u;
    static constexpr int kSlot_OnEnable = 9;
    static constexpr ::std::uintptr_t kRva_SetMultiLanguageText = 0x1DDF8FB0u;
    static constexpr ::std::uintptr_t kRva_HideDialog = 0x1DDF93B0u;
    static constexpr int kSlot_HideDialog = 15;
    static constexpr ::std::uintptr_t kRva_StartCountdown = 0x1DDF9550u;
    static constexpr int kSlot_StartCountdown = 17;
    static constexpr ::std::uintptr_t kRva_SetDateTimeZoneText = 0x1DDF9610u;
    static constexpr int kSlot_SetDateTimeZoneText = 10;
    static constexpr ::std::uintptr_t kRva_SetEmail = 0x1DDF8F10u;
    static constexpr int kSlot_SetEmail = 18;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DDF9620u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DDF94C0u;
    static constexpr ::std::uintptr_t kRva_ResendEmailPressed = 0x1DDF8D80u;
    static constexpr ::std::uintptr_t kRva_ClosePressed = 0x1DDF9720u;
    static constexpr ::std::uintptr_t kRva_SetInteractable = 0x1DDF97D0u;
    static constexpr int kSlot_SetInteractable = 16;
    static constexpr ::std::uintptr_t kRva_CountdownCoroutine = 0x1DDF95C0u;
    static constexpr ::std::uintptr_t kRva_m_ClosePressed_g_u_OnClosePressedRoutine_40_0 = 0x1DDF9780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleAgeGateTeenParentalConsentSentDialog_TypeDefinitionIndex = 9167u;
#pragma pack(push, 1)
class ConsoleAgeGateTeenParentalConsentSentDialog : public ::MiHoYo::SDK::Console::ConsoleDialogBase {
public:
    using u_u_c_u_DisplayClass37_0 = ::MiHoYo::SDK::Console::UI::OS::ConsoleAgeGateTeenParentalConsentSentDialog__u_u_c_u_DisplayClass37_0;
    using m_CountdownCoroutine_d_u_42 = ::MiHoYo::SDK::Console::UI::OS::ConsoleAgeGateTeenParentalConsentSentDialog__m_CountdownCoroutine_d_u_42;
    using u_u_ClosePressed_g_u_OnClosePressedRoutine_40_0_d = ::MiHoYo::SDK::Console::UI::OS::ConsoleAgeGateTeenParentalConsentSentDialog__u_u_ClosePressed_g_u_OnClosePressedRoutine_40_0_d;
    ::UnityEngine::UI::Text* countDownText; // 0xC0
    ::UnityEngine::UI::Text* parentEmailText; // 0xC8
    ::UnityEngine::UI::Text* resendEmailText; // 0xD0
    ::System::String* emailTextStr; // 0xD8
    ::Il2CppObject* m_OnResendEmail_k_u_BackingField; // 0xE0
    ::Il2CppObject* m_OnClose_k_u_BackingField; // 0xE8
    ::System::Int32 _cooldownTime_k_u_BackingField; // 0xF0
    ::System::Boolean isCountingDown; // 0xF4
    ::System::Boolean m_Interactable_k_u_BackingField; // 0xF5
    ::std::uint8_t _tail_pad_0xF6[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Console::UI::OS::ConsoleAgeGateTeenParentalConsentSentDialog** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Console::UI::OS::ConsoleAgeGateTeenParentalConsentSentDialog**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleAgeGateTeenParentalConsentSentDialog_TypeDefinitionIndex, 0x46BB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDF97F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnResendEmail = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnResendEmail { static constexpr ::std::uintptr_t rva = 0x1DDF7F50u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_OnResendEmail"; using Fn = Fn_get_OnResendEmail; };
    ::Il2CppObject* get_OnResendEmail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_GET_ONRESENDEMAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_GET_ONRESENDEMAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnResendEmail() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_OnResendEmail = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnResendEmail { static constexpr ::std::uintptr_t rva = 0x1DDF7F60u; static constexpr int slot = 12; static constexpr ::std::string_view name = "set_OnResendEmail"; using Fn = Fn_set_OnResendEmail; };
    ::System::Void set_OnResendEmail(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_SET_ONRESENDEMAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_SET_ONRESENDEMAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnResendEmail(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_OnClose = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnClose { static constexpr ::std::uintptr_t rva = 0x1DDF7F70u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_OnClose"; using Fn = Fn_get_OnClose; };
    ::Il2CppObject* get_OnClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_GET_ONCLOSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_GET_ONCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnClose() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_set_OnClose = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnClose { static constexpr ::std::uintptr_t rva = 0x1DDF7F80u; static constexpr int slot = 14; static constexpr ::std::string_view name = "set_OnClose"; using Fn = Fn_set_OnClose; };
    ::System::Void set_OnClose(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_SET_ONCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_SET_ONCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnClose(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_get_cooldownTime = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_cooldownTime { static constexpr ::std::uintptr_t rva = 0x1DDF7F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cooldownTime"; using Fn = Fn_get_cooldownTime; };
    ::System::Int32 get_cooldownTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_GET_COOLDOWNTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_GET_COOLDOWNTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_cooldownTime = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_cooldownTime { static constexpr ::std::uintptr_t rva = 0x1DDF7FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_cooldownTime"; using Fn = Fn_set_cooldownTime; };
    ::System::Void set_cooldownTime(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_SET_COOLDOWNTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_SET_COOLDOWNTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Interactable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Interactable { static constexpr ::std::uintptr_t rva = 0x1DDF7FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Interactable"; using Fn = Fn_get_Interactable; };
    ::System::Boolean get_Interactable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_GET_INTERACTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_GET_INTERACTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Interactable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Interactable { static constexpr ::std::uintptr_t rva = 0x1DDF7FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Interactable"; using Fn = Fn_set_Interactable; };
    ::System::Void set_Interactable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_SET_INTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_SET_INTERACTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DDF7FD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DDF8A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1DDF8DB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_SetMultiLanguageText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetMultiLanguageText { static constexpr ::std::uintptr_t rva = 0x1DDF8FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMultiLanguageText"; using Fn = Fn_SetMultiLanguageText; };
    ::System::Void SetMultiLanguageText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_SETMULTILANGUAGETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_SETMULTILANGUAGETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideDialog { static constexpr ::std::uintptr_t rva = 0x1DDF93B0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "HideDialog"; using Fn = Fn_HideDialog; };
    ::System::Void HideDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_HIDEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_HIDEDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HideDialog() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_StartCountdown = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_StartCountdown { static constexpr ::std::uintptr_t rva = 0x1DDF9550u; static constexpr int slot = 17; static constexpr ::std::string_view name = "StartCountdown"; using Fn = Fn_StartCountdown; };
    ::System::Boolean StartCountdown(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_STARTCOUNTDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_STARTCOUNTDOWN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_StartCountdown(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_SetDateTimeZoneText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetDateTimeZoneText { static constexpr ::std::uintptr_t rva = 0x1DDF9610u; static constexpr int slot = 10; static constexpr ::std::string_view name = "SetDateTimeZoneText"; using Fn = Fn_SetDateTimeZoneText; };
    ::System::Void SetDateTimeZoneText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_SETDATETIMEZONETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_SETDATETIMEZONETEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetDateTimeZoneText(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_SetEmail = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetEmail { static constexpr ::std::uintptr_t rva = 0x1DDF8F10u; static constexpr int slot = 18; static constexpr ::std::string_view name = "SetEmail"; using Fn = Fn_SetEmail; };
    ::System::Void SetEmail(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_SETEMAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_SETEMAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetEmail(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_Show = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DDF9620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_SHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DDF94C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ResendEmailPressed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResendEmailPressed { static constexpr ::std::uintptr_t rva = 0x1DDF8D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResendEmailPressed"; using Fn = Fn_ResendEmailPressed; };
    ::System::Void ResendEmailPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_RESENDEMAILPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_RESENDEMAILPRESSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClosePressed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClosePressed { static constexpr ::std::uintptr_t rva = 0x1DDF9720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClosePressed"; using Fn = Fn_ClosePressed; };
    ::System::Void ClosePressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_CLOSEPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_CLOSEPRESSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetInteractable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInteractable { static constexpr ::std::uintptr_t rva = 0x1DDF97D0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "SetInteractable"; using Fn = Fn_SetInteractable; };
    ::System::Void SetInteractable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_SETINTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_SETINTERACTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetInteractable(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_CountdownCoroutine = ::System::Collections::IEnumerator* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CountdownCoroutine { static constexpr ::std::uintptr_t rva = 0x1DDF95C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CountdownCoroutine"; using Fn = Fn_CountdownCoroutine; };
    ::System::Collections::IEnumerator* CountdownCoroutine(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_COUNTDOWNCOROUTINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_COUNTDOWNCOROUTINE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClosePressed_g_u_OnClosePressedRoutine_40_0 = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClosePressed_g_u_OnClosePressedRoutine_40_0 { static constexpr ::std::uintptr_t rva = 0x1DDF9780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ClosePressed>g__OnClosePressedRoutine|40_0"; using Fn = Fn_m_ClosePressed_g_u_OnClosePressedRoutine_40_0; };
    ::System::Collections::IEnumerator* m_ClosePressed_g_u_OnClosePressedRoutine_40_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_CLOSEPRESSED_G_ONCLOSEPRESSEDROUTINE_40_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG_CLOSEPRESSED_G_ONCLOSEPRESSEDROUTINE_40_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleAgeGateTeenParentalConsentSentDialog) == 0xF8, "ConsoleAgeGateTeenParentalConsentSentDialog size mismatch");
static_assert(offsetof(ConsoleAgeGateTeenParentalConsentSentDialog, countDownText) == 0xC0, "ConsoleAgeGateTeenParentalConsentSentDialog.countDownText offset mismatch");
static_assert(offsetof(ConsoleAgeGateTeenParentalConsentSentDialog, parentEmailText) == 0xC8, "ConsoleAgeGateTeenParentalConsentSentDialog.parentEmailText offset mismatch");
static_assert(offsetof(ConsoleAgeGateTeenParentalConsentSentDialog, resendEmailText) == 0xD0, "ConsoleAgeGateTeenParentalConsentSentDialog.resendEmailText offset mismatch");
static_assert(offsetof(ConsoleAgeGateTeenParentalConsentSentDialog, emailTextStr) == 0xD8, "ConsoleAgeGateTeenParentalConsentSentDialog.emailTextStr offset mismatch");
static_assert(offsetof(ConsoleAgeGateTeenParentalConsentSentDialog, m_OnResendEmail_k_u_BackingField) == 0xE0, "ConsoleAgeGateTeenParentalConsentSentDialog.m_OnResendEmail_k_u_BackingField offset mismatch");
static_assert(offsetof(ConsoleAgeGateTeenParentalConsentSentDialog, m_OnClose_k_u_BackingField) == 0xE8, "ConsoleAgeGateTeenParentalConsentSentDialog.m_OnClose_k_u_BackingField offset mismatch");
static_assert(offsetof(ConsoleAgeGateTeenParentalConsentSentDialog, _cooldownTime_k_u_BackingField) == 0xF0, "ConsoleAgeGateTeenParentalConsentSentDialog._cooldownTime_k_u_BackingField offset mismatch");
static_assert(offsetof(ConsoleAgeGateTeenParentalConsentSentDialog, isCountingDown) == 0xF4, "ConsoleAgeGateTeenParentalConsentSentDialog.isCountingDown offset mismatch");
static_assert(offsetof(ConsoleAgeGateTeenParentalConsentSentDialog, m_Interactable_k_u_BackingField) == 0xF5, "ConsoleAgeGateTeenParentalConsentSentDialog.m_Interactable_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::UI::OS
