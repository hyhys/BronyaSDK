#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ag/AgeGateFlowType.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ag/AgeGateUIVariant.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/co/ConsoleDialogBase.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEAAD20)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_GET_ONRESENDEMAIL_OFFSET UNITYSDK_OFFSET(0x1DEA8000)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_SET_ONRESENDEMAIL_OFFSET UNITYSDK_OFFSET(0x1DEA8010)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_GET_ONCLOSE_OFFSET UNITYSDK_OFFSET(0x1DEA8020)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_SET_ONCLOSE_OFFSET UNITYSDK_OFFSET(0x1DEA8030)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_GET_COOLDOWNTIME_OFFSET UNITYSDK_OFFSET(0x1DEA8040)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_SET_COOLDOWNTIME_OFFSET UNITYSDK_OFFSET(0x1DEA8050)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_GET_INTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1DEA8060)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_SET_INTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1DEA8070)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DEA8080)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DEA9060)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1DEA94D0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_SETMULTILANGUAGETEXT_OFFSET UNITYSDK_OFFSET(0x1DEA97E0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_HIDEDIALOG_OFFSET UNITYSDK_OFFSET(0x1DEAAA50)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_STARTCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DE931A0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_SETDATETIMEZONETEXT_OFFSET UNITYSDK_OFFSET(0x1DEA9640)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_SETEMAIL_OFFSET UNITYSDK_OFFSET(0x1DEA9740)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DE8D360)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DEAAB60)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_RESENDEMAILPRESSED_OFFSET UNITYSDK_OFFSET(0x1DEA94A0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_CLOSEPRESSED_OFFSET UNITYSDK_OFFSET(0x1DEAAC50)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_SETINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1DEAAD00)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_COUNTDOWNCOROUTINE_OFFSET UNITYSDK_OFFSET(0x1DEAABF0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_CLOSEPRESSED_G_ONCLOSEPRESSEDROUTINE_48_0_OFFSET UNITYSDK_OFFSET(0x1DEAACB0)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct HandheldAgeGateParentalConsentSentDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8904u;
    static constexpr ::std::size_t kSize = 0x110u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_countDownText = 0xC0u;
    static constexpr ::std::size_t kField_dateText = 0xC8u;
    static constexpr ::std::size_t kField_parentEmailText = 0xD0u;
    static constexpr ::std::size_t kField_resendEmailText = 0xD8u;
    static constexpr ::std::size_t kField_dateTextStr = 0xE0u;
    static constexpr ::std::size_t kField_emailTextStr = 0xE8u;
    static constexpr ::std::size_t kField_m_OnResendEmail_k_u_BackingField = 0xF0u;
    static constexpr ::std::size_t kField_m_OnClose_k_u_BackingField = 0xF8u;
    static constexpr ::std::size_t kField__cooldownTime_k_u_BackingField = 0x100u;
    static constexpr ::std::size_t kField_isCountingDown = 0x104u;
    static constexpr ::std::size_t kField_m_Interactable_k_u_BackingField = 0x105u;
    static constexpr ::std::size_t kField_Type = 0x108u;
    static constexpr ::std::size_t kField_Variant = 0x10Cu;
    static constexpr ::std::uint32_t kStatic_Instance = 0x4EEA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEAAD20u;
    static constexpr ::std::uintptr_t kRva_get_OnResendEmail = 0x1DEA8000u;
    static constexpr int kSlot_get_OnResendEmail = 11;
    static constexpr ::std::uintptr_t kRva_set_OnResendEmail = 0x1DEA8010u;
    static constexpr int kSlot_set_OnResendEmail = 12;
    static constexpr ::std::uintptr_t kRva_get_OnClose = 0x1DEA8020u;
    static constexpr int kSlot_get_OnClose = 13;
    static constexpr ::std::uintptr_t kRva_set_OnClose = 0x1DEA8030u;
    static constexpr int kSlot_set_OnClose = 14;
    static constexpr ::std::uintptr_t kRva_get_cooldownTime = 0x1DEA8040u;
    static constexpr ::std::uintptr_t kRva_set_cooldownTime = 0x1DEA8050u;
    static constexpr ::std::uintptr_t kRva_get_Interactable = 0x1DEA8060u;
    static constexpr ::std::uintptr_t kRva_set_Interactable = 0x1DEA8070u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DEA8080u;
    static constexpr int kSlot_Awake = 8;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DEA9060u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1DEA94D0u;
    static constexpr int kSlot_OnEnable = 9;
    static constexpr ::std::uintptr_t kRva_SetMultiLanguageText = 0x1DEA97E0u;
    static constexpr ::std::uintptr_t kRva_HideDialog = 0x1DEAAA50u;
    static constexpr int kSlot_HideDialog = 15;
    static constexpr ::std::uintptr_t kRva_StartCountdown = 0x1DE931A0u;
    static constexpr int kSlot_StartCountdown = 17;
    static constexpr ::std::uintptr_t kRva_SetDateTimeZoneText = 0x1DEA9640u;
    static constexpr int kSlot_SetDateTimeZoneText = 10;
    static constexpr ::std::uintptr_t kRva_SetEmail = 0x1DEA9740u;
    static constexpr int kSlot_SetEmail = 18;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DE8D360u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DEAAB60u;
    static constexpr ::std::uintptr_t kRva_ResendEmailPressed = 0x1DEA94A0u;
    static constexpr ::std::uintptr_t kRva_ClosePressed = 0x1DEAAC50u;
    static constexpr ::std::uintptr_t kRva_SetInteractable = 0x1DEAAD00u;
    static constexpr int kSlot_SetInteractable = 16;
    static constexpr ::std::uintptr_t kRva_CountdownCoroutine = 0x1DEAABF0u;
    static constexpr ::std::uintptr_t kRva_m_ClosePressed_g_u_OnClosePressedRoutine_48_0 = 0x1DEAACB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandheldAgeGateParentalConsentSentDialog_TypeDefinitionIndex = 8904u;
#pragma pack(push, 1)
class HandheldAgeGateParentalConsentSentDialog : public ::MiHoYo::SDK::Console::ConsoleDialogBase {
public:
    using u_u_c_u_DisplayClass45_0 = ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateParentalConsentSentDialog__u_u_c_u_DisplayClass45_0;
    using m_CountdownCoroutine_d_u_50 = ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateParentalConsentSentDialog__m_CountdownCoroutine_d_u_50;
    using u_u_ClosePressed_g_u_OnClosePressedRoutine_48_0_d = ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateParentalConsentSentDialog__u_u_ClosePressed_g_u_OnClosePressedRoutine_48_0_d;
    ::UnityEngine::UI::Text* countDownText; // 0xC0
    ::UnityEngine::UI::Text* dateText; // 0xC8
    ::UnityEngine::UI::Text* parentEmailText; // 0xD0
    ::UnityEngine::UI::Text* resendEmailText; // 0xD8
    ::System::String* dateTextStr; // 0xE0
    ::System::String* emailTextStr; // 0xE8
    ::Il2CppObject* m_OnResendEmail_k_u_BackingField; // 0xF0
    ::Il2CppObject* m_OnClose_k_u_BackingField; // 0xF8
    ::System::Int32 _cooldownTime_k_u_BackingField; // 0x100
    ::System::Boolean isCountingDown; // 0x104
    ::System::Boolean m_Interactable_k_u_BackingField; // 0x105
    ::std::uint8_t _pad_0x106[0x2];
    ::MiHoYo::SDK::AgeGateFlowType Type; // 0x108
    ::MiHoYo::SDK::AgeGateUIVariant Variant; // 0x10C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateParentalConsentSentDialog** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateParentalConsentSentDialog**>(::Il2CppClass::GetStaticFieldFromIndex(HandheldAgeGateParentalConsentSentDialog_TypeDefinitionIndex, 0x4EEA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEAAD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnResendEmail = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnResendEmail { static constexpr ::std::uintptr_t rva = 0x1DEA8000u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_OnResendEmail"; using Fn = Fn_get_OnResendEmail; };
    ::Il2CppObject* get_OnResendEmail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_GET_ONRESENDEMAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_GET_ONRESENDEMAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnResendEmail() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_OnResendEmail = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnResendEmail { static constexpr ::std::uintptr_t rva = 0x1DEA8010u; static constexpr int slot = 12; static constexpr ::std::string_view name = "set_OnResendEmail"; using Fn = Fn_set_OnResendEmail; };
    ::System::Void set_OnResendEmail(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_SET_ONRESENDEMAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_SET_ONRESENDEMAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnResendEmail(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_OnClose = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnClose { static constexpr ::std::uintptr_t rva = 0x1DEA8020u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_OnClose"; using Fn = Fn_get_OnClose; };
    ::Il2CppObject* get_OnClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_GET_ONCLOSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_GET_ONCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnClose() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_set_OnClose = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnClose { static constexpr ::std::uintptr_t rva = 0x1DEA8030u; static constexpr int slot = 14; static constexpr ::std::string_view name = "set_OnClose"; using Fn = Fn_set_OnClose; };
    ::System::Void set_OnClose(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_SET_ONCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_SET_ONCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnClose(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_get_cooldownTime = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_cooldownTime { static constexpr ::std::uintptr_t rva = 0x1DEA8040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cooldownTime"; using Fn = Fn_get_cooldownTime; };
    ::System::Int32 get_cooldownTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_GET_COOLDOWNTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_GET_COOLDOWNTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_cooldownTime = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_cooldownTime { static constexpr ::std::uintptr_t rva = 0x1DEA8050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_cooldownTime"; using Fn = Fn_set_cooldownTime; };
    ::System::Void set_cooldownTime(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_SET_COOLDOWNTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_SET_COOLDOWNTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Interactable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Interactable { static constexpr ::std::uintptr_t rva = 0x1DEA8060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Interactable"; using Fn = Fn_get_Interactable; };
    ::System::Boolean get_Interactable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_GET_INTERACTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_GET_INTERACTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Interactable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Interactable { static constexpr ::std::uintptr_t rva = 0x1DEA8070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Interactable"; using Fn = Fn_set_Interactable; };
    ::System::Void set_Interactable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_SET_INTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_SET_INTERACTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DEA8080u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DEA9060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1DEA94D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_SetMultiLanguageText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetMultiLanguageText { static constexpr ::std::uintptr_t rva = 0x1DEA97E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMultiLanguageText"; using Fn = Fn_SetMultiLanguageText; };
    ::System::Void SetMultiLanguageText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_SETMULTILANGUAGETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_SETMULTILANGUAGETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideDialog { static constexpr ::std::uintptr_t rva = 0x1DEAAA50u; static constexpr int slot = 15; static constexpr ::std::string_view name = "HideDialog"; using Fn = Fn_HideDialog; };
    ::System::Void HideDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_HIDEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_HIDEDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HideDialog() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_StartCountdown = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_StartCountdown { static constexpr ::std::uintptr_t rva = 0x1DE931A0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "StartCountdown"; using Fn = Fn_StartCountdown; };
    ::System::Boolean StartCountdown(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_STARTCOUNTDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_STARTCOUNTDOWN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_StartCountdown(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_SetDateTimeZoneText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetDateTimeZoneText { static constexpr ::std::uintptr_t rva = 0x1DEA9640u; static constexpr int slot = 10; static constexpr ::std::string_view name = "SetDateTimeZoneText"; using Fn = Fn_SetDateTimeZoneText; };
    ::System::Void SetDateTimeZoneText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_SETDATETIMEZONETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_SETDATETIMEZONETEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetDateTimeZoneText(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_SetEmail = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetEmail { static constexpr ::std::uintptr_t rva = 0x1DEA9740u; static constexpr int slot = 18; static constexpr ::std::string_view name = "SetEmail"; using Fn = Fn_SetEmail; };
    ::System::Void SetEmail(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_SETEMAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_SETEMAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetEmail(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_Show = ::System::Void (*)(::System::String*, ::System::String*, ::MiHoYo::SDK::AgeGateFlowType, ::MiHoYo::SDK::AgeGateUIVariant, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DE8D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::System::String* a1, ::System::String* a2, ::MiHoYo::SDK::AgeGateFlowType a3, ::MiHoYo::SDK::AgeGateUIVariant a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::MiHoYo::SDK::AgeGateFlowType, ::MiHoYo::SDK::AgeGateUIVariant, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_SHOW_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DEAAB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ResendEmailPressed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResendEmailPressed { static constexpr ::std::uintptr_t rva = 0x1DEA94A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResendEmailPressed"; using Fn = Fn_ResendEmailPressed; };
    ::System::Void ResendEmailPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_RESENDEMAILPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_RESENDEMAILPRESSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClosePressed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClosePressed { static constexpr ::std::uintptr_t rva = 0x1DEAAC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClosePressed"; using Fn = Fn_ClosePressed; };
    ::System::Void ClosePressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_CLOSEPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_CLOSEPRESSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetInteractable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInteractable { static constexpr ::std::uintptr_t rva = 0x1DEAAD00u; static constexpr int slot = 16; static constexpr ::std::string_view name = "SetInteractable"; using Fn = Fn_SetInteractable; };
    ::System::Void SetInteractable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_SETINTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_SETINTERACTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetInteractable(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_CountdownCoroutine = ::System::Collections::IEnumerator* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CountdownCoroutine { static constexpr ::std::uintptr_t rva = 0x1DEAABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CountdownCoroutine"; using Fn = Fn_CountdownCoroutine; };
    ::System::Collections::IEnumerator* CountdownCoroutine(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_COUNTDOWNCOROUTINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_COUNTDOWNCOROUTINE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClosePressed_g_u_OnClosePressedRoutine_48_0 = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClosePressed_g_u_OnClosePressedRoutine_48_0 { static constexpr ::std::uintptr_t rva = 0x1DEAACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ClosePressed>g__OnClosePressedRoutine|48_0"; using Fn = Fn_m_ClosePressed_g_u_OnClosePressedRoutine_48_0; };
    ::System::Collections::IEnumerator* m_ClosePressed_g_u_OnClosePressedRoutine_48_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_CLOSEPRESSED_G_ONCLOSEPRESSEDROUTINE_48_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_CLOSEPRESSED_G_ONCLOSEPRESSEDROUTINE_48_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandheldAgeGateParentalConsentSentDialog) == 0x110, "HandheldAgeGateParentalConsentSentDialog size mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentSentDialog, countDownText) == 0xC0, "HandheldAgeGateParentalConsentSentDialog.countDownText offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentSentDialog, dateText) == 0xC8, "HandheldAgeGateParentalConsentSentDialog.dateText offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentSentDialog, parentEmailText) == 0xD0, "HandheldAgeGateParentalConsentSentDialog.parentEmailText offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentSentDialog, resendEmailText) == 0xD8, "HandheldAgeGateParentalConsentSentDialog.resendEmailText offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentSentDialog, dateTextStr) == 0xE0, "HandheldAgeGateParentalConsentSentDialog.dateTextStr offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentSentDialog, emailTextStr) == 0xE8, "HandheldAgeGateParentalConsentSentDialog.emailTextStr offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentSentDialog, m_OnResendEmail_k_u_BackingField) == 0xF0, "HandheldAgeGateParentalConsentSentDialog.m_OnResendEmail_k_u_BackingField offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentSentDialog, m_OnClose_k_u_BackingField) == 0xF8, "HandheldAgeGateParentalConsentSentDialog.m_OnClose_k_u_BackingField offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentSentDialog, _cooldownTime_k_u_BackingField) == 0x100, "HandheldAgeGateParentalConsentSentDialog._cooldownTime_k_u_BackingField offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentSentDialog, isCountingDown) == 0x104, "HandheldAgeGateParentalConsentSentDialog.isCountingDown offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentSentDialog, m_Interactable_k_u_BackingField) == 0x105, "HandheldAgeGateParentalConsentSentDialog.m_Interactable_k_u_BackingField offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentSentDialog, Type) == 0x108, "HandheldAgeGateParentalConsentSentDialog.Type offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentSentDialog, Variant) == 0x10C, "HandheldAgeGateParentalConsentSentDialog.Variant offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
