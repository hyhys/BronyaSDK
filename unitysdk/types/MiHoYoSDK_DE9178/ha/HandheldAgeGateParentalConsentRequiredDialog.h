#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ag/AgeGateFlowType.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ag/AgeGateUIVariant.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/co/ConsoleDialogBase.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEA7A80)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_GET_ONRESENDEMAIL_OFFSET UNITYSDK_OFFSET(0x1DEA6140)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_SET_ONRESENDEMAIL_OFFSET UNITYSDK_OFFSET(0x1DEA6150)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_GET_ONCLOSE_OFFSET UNITYSDK_OFFSET(0x1DEA6160)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_SET_ONCLOSE_OFFSET UNITYSDK_OFFSET(0x1DEA6170)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_GET_COOLDOWNTIME_OFFSET UNITYSDK_OFFSET(0x1DEA6180)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_SET_COOLDOWNTIME_OFFSET UNITYSDK_OFFSET(0x1DEA6190)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_GET_INTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1DEA61A0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_SET_INTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1DEA61B0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DEA61C0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DEA6E30)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1DEA72A0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_SETMULTILANGUAGETEXT_OFFSET UNITYSDK_OFFSET(0x1DEA74A0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_HIDEDIALOG_OFFSET UNITYSDK_OFFSET(0x1DEA77B0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_STARTCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DE92F50)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_SETEMAIL_OFFSET UNITYSDK_OFFSET(0x1DEA7400)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DE8D470)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DEA78C0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_SENDEMAILPRESSED_OFFSET UNITYSDK_OFFSET(0x1DEA7270)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_CLOSEPRESSED_OFFSET UNITYSDK_OFFSET(0x1DEA79B0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_SETINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1DEA7A60)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_COUNTDOWNCOROUTINE_OFFSET UNITYSDK_OFFSET(0x1DEA7950)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_CLOSEPRESSED_G_ONCLOSEPRESSEDROUTINE_43_0_OFFSET UNITYSDK_OFFSET(0x1DEA7A10)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct HandheldAgeGateParentalConsentRequiredDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8900u;
    static constexpr ::std::size_t kSize = 0x100u;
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
    static constexpr ::std::size_t kField_Type = 0xF8u;
    static constexpr ::std::size_t kField_Variant = 0xFCu;
    static constexpr ::std::uint32_t kStatic_Instance = 0x4EEC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEA7A80u;
    static constexpr ::std::uintptr_t kRva_get_OnResendEmail = 0x1DEA6140u;
    static constexpr int kSlot_get_OnResendEmail = 10;
    static constexpr ::std::uintptr_t kRva_set_OnResendEmail = 0x1DEA6150u;
    static constexpr int kSlot_set_OnResendEmail = 11;
    static constexpr ::std::uintptr_t kRva_get_OnClose = 0x1DEA6160u;
    static constexpr int kSlot_get_OnClose = 12;
    static constexpr ::std::uintptr_t kRva_set_OnClose = 0x1DEA6170u;
    static constexpr int kSlot_set_OnClose = 13;
    static constexpr ::std::uintptr_t kRva_get_cooldownTime = 0x1DEA6180u;
    static constexpr ::std::uintptr_t kRva_set_cooldownTime = 0x1DEA6190u;
    static constexpr ::std::uintptr_t kRva_get_Interactable = 0x1DEA61A0u;
    static constexpr ::std::uintptr_t kRva_set_Interactable = 0x1DEA61B0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DEA61C0u;
    static constexpr int kSlot_Awake = 8;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DEA6E30u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1DEA72A0u;
    static constexpr int kSlot_OnEnable = 9;
    static constexpr ::std::uintptr_t kRva_SetMultiLanguageText = 0x1DEA74A0u;
    static constexpr ::std::uintptr_t kRva_HideDialog = 0x1DEA77B0u;
    static constexpr int kSlot_HideDialog = 14;
    static constexpr ::std::uintptr_t kRva_StartCountdown = 0x1DE92F50u;
    static constexpr int kSlot_StartCountdown = 16;
    static constexpr ::std::uintptr_t kRva_SetEmail = 0x1DEA7400u;
    static constexpr int kSlot_SetEmail = 17;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DE8D470u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DEA78C0u;
    static constexpr ::std::uintptr_t kRva_SendEmailPressed = 0x1DEA7270u;
    static constexpr ::std::uintptr_t kRva_ClosePressed = 0x1DEA79B0u;
    static constexpr ::std::uintptr_t kRva_SetInteractable = 0x1DEA7A60u;
    static constexpr int kSlot_SetInteractable = 15;
    static constexpr ::std::uintptr_t kRva_CountdownCoroutine = 0x1DEA7950u;
    static constexpr ::std::uintptr_t kRva_m_ClosePressed_g_u_OnClosePressedRoutine_43_0 = 0x1DEA7A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandheldAgeGateParentalConsentRequiredDialog_TypeDefinitionIndex = 8900u;
#pragma pack(push, 1)
class HandheldAgeGateParentalConsentRequiredDialog : public ::MiHoYo::SDK::Console::ConsoleDialogBase {
public:
    using u_u_c_u_DisplayClass40_0 = ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateParentalConsentRequiredDialog__u_u_c_u_DisplayClass40_0;
    using m_CountdownCoroutine_d_u_45 = ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateParentalConsentRequiredDialog__m_CountdownCoroutine_d_u_45;
    using u_u_ClosePressed_g_u_OnClosePressedRoutine_43_0_d = ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateParentalConsentRequiredDialog__u_u_ClosePressed_g_u_OnClosePressedRoutine_43_0_d;
    ::UnityEngine::UI::Text* countDownText; // 0xC0
    ::UnityEngine::UI::Text* parentEmailText; // 0xC8
    ::UnityEngine::UI::Text* resendEmailText; // 0xD0
    ::System::String* emailTextStr; // 0xD8
    ::Il2CppObject* m_OnResendEmail_k_u_BackingField; // 0xE0
    ::Il2CppObject* m_OnClose_k_u_BackingField; // 0xE8
    ::System::Int32 _cooldownTime_k_u_BackingField; // 0xF0
    ::System::Boolean isCountingDown; // 0xF4
    ::System::Boolean m_Interactable_k_u_BackingField; // 0xF5
    ::std::uint8_t _pad_0xF6[0x2];
    ::MiHoYo::SDK::AgeGateFlowType Type; // 0xF8
    ::MiHoYo::SDK::AgeGateUIVariant Variant; // 0xFC
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateParentalConsentRequiredDialog** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateParentalConsentRequiredDialog**>(::Il2CppClass::GetStaticFieldFromIndex(HandheldAgeGateParentalConsentRequiredDialog_TypeDefinitionIndex, 0x4EEC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEA7A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnResendEmail = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnResendEmail { static constexpr ::std::uintptr_t rva = 0x1DEA6140u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_OnResendEmail"; using Fn = Fn_get_OnResendEmail; };
    ::Il2CppObject* get_OnResendEmail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_GET_ONRESENDEMAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_GET_ONRESENDEMAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnResendEmail() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_OnResendEmail = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnResendEmail { static constexpr ::std::uintptr_t rva = 0x1DEA6150u; static constexpr int slot = 11; static constexpr ::std::string_view name = "set_OnResendEmail"; using Fn = Fn_set_OnResendEmail; };
    ::System::Void set_OnResendEmail(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_SET_ONRESENDEMAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_SET_ONRESENDEMAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnResendEmail(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_get_OnClose = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnClose { static constexpr ::std::uintptr_t rva = 0x1DEA6160u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_OnClose"; using Fn = Fn_get_OnClose; };
    ::Il2CppObject* get_OnClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_GET_ONCLOSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_GET_ONCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnClose() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_OnClose = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnClose { static constexpr ::std::uintptr_t rva = 0x1DEA6170u; static constexpr int slot = 13; static constexpr ::std::string_view name = "set_OnClose"; using Fn = Fn_set_OnClose; };
    ::System::Void set_OnClose(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_SET_ONCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_SET_ONCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnClose(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_get_cooldownTime = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_cooldownTime { static constexpr ::std::uintptr_t rva = 0x1DEA6180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cooldownTime"; using Fn = Fn_get_cooldownTime; };
    ::System::Int32 get_cooldownTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_GET_COOLDOWNTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_GET_COOLDOWNTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_cooldownTime = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_cooldownTime { static constexpr ::std::uintptr_t rva = 0x1DEA6190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_cooldownTime"; using Fn = Fn_set_cooldownTime; };
    ::System::Void set_cooldownTime(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_SET_COOLDOWNTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_SET_COOLDOWNTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Interactable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Interactable { static constexpr ::std::uintptr_t rva = 0x1DEA61A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Interactable"; using Fn = Fn_get_Interactable; };
    ::System::Boolean get_Interactable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_GET_INTERACTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_GET_INTERACTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Interactable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Interactable { static constexpr ::std::uintptr_t rva = 0x1DEA61B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Interactable"; using Fn = Fn_set_Interactable; };
    ::System::Void set_Interactable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_SET_INTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_SET_INTERACTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DEA61C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DEA6E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1DEA72A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_SetMultiLanguageText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetMultiLanguageText { static constexpr ::std::uintptr_t rva = 0x1DEA74A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMultiLanguageText"; using Fn = Fn_SetMultiLanguageText; };
    ::System::Void SetMultiLanguageText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_SETMULTILANGUAGETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_SETMULTILANGUAGETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideDialog { static constexpr ::std::uintptr_t rva = 0x1DEA77B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "HideDialog"; using Fn = Fn_HideDialog; };
    ::System::Void HideDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_HIDEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_HIDEDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HideDialog() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_StartCountdown = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_StartCountdown { static constexpr ::std::uintptr_t rva = 0x1DE92F50u; static constexpr int slot = 16; static constexpr ::std::string_view name = "StartCountdown"; using Fn = Fn_StartCountdown; };
    ::System::Boolean StartCountdown(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_STARTCOUNTDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_STARTCOUNTDOWN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_StartCountdown(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_SetEmail = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetEmail { static constexpr ::std::uintptr_t rva = 0x1DEA7400u; static constexpr int slot = 17; static constexpr ::std::string_view name = "SetEmail"; using Fn = Fn_SetEmail; };
    ::System::Void SetEmail(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_SETEMAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_SETEMAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetEmail(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_Show = ::System::Void (*)(::System::String*, ::MiHoYo::SDK::AgeGateFlowType, ::MiHoYo::SDK::AgeGateUIVariant, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DE8D470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::System::String* a1, ::MiHoYo::SDK::AgeGateFlowType a2, ::MiHoYo::SDK::AgeGateUIVariant a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::MiHoYo::SDK::AgeGateFlowType, ::MiHoYo::SDK::AgeGateUIVariant, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_SHOW_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DEA78C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SendEmailPressed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendEmailPressed { static constexpr ::std::uintptr_t rva = 0x1DEA7270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendEmailPressed"; using Fn = Fn_SendEmailPressed; };
    ::System::Void SendEmailPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_SENDEMAILPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_SENDEMAILPRESSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClosePressed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClosePressed { static constexpr ::std::uintptr_t rva = 0x1DEA79B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClosePressed"; using Fn = Fn_ClosePressed; };
    ::System::Void ClosePressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_CLOSEPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_CLOSEPRESSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetInteractable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInteractable { static constexpr ::std::uintptr_t rva = 0x1DEA7A60u; static constexpr int slot = 15; static constexpr ::std::string_view name = "SetInteractable"; using Fn = Fn_SetInteractable; };
    ::System::Void SetInteractable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_SETINTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_SETINTERACTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetInteractable(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_CountdownCoroutine = ::System::Collections::IEnumerator* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CountdownCoroutine { static constexpr ::std::uintptr_t rva = 0x1DEA7950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CountdownCoroutine"; using Fn = Fn_CountdownCoroutine; };
    ::System::Collections::IEnumerator* CountdownCoroutine(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_COUNTDOWNCOROUTINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_COUNTDOWNCOROUTINE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClosePressed_g_u_OnClosePressedRoutine_43_0 = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClosePressed_g_u_OnClosePressedRoutine_43_0 { static constexpr ::std::uintptr_t rva = 0x1DEA7A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ClosePressed>g__OnClosePressedRoutine|43_0"; using Fn = Fn_m_ClosePressed_g_u_OnClosePressedRoutine_43_0; };
    ::System::Collections::IEnumerator* m_ClosePressed_g_u_OnClosePressedRoutine_43_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_CLOSEPRESSED_G_ONCLOSEPRESSEDROUTINE_43_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTREQUIREDDIALOG_CLOSEPRESSED_G_ONCLOSEPRESSEDROUTINE_43_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandheldAgeGateParentalConsentRequiredDialog) == 0x100, "HandheldAgeGateParentalConsentRequiredDialog size mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentRequiredDialog, countDownText) == 0xC0, "HandheldAgeGateParentalConsentRequiredDialog.countDownText offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentRequiredDialog, parentEmailText) == 0xC8, "HandheldAgeGateParentalConsentRequiredDialog.parentEmailText offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentRequiredDialog, resendEmailText) == 0xD0, "HandheldAgeGateParentalConsentRequiredDialog.resendEmailText offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentRequiredDialog, emailTextStr) == 0xD8, "HandheldAgeGateParentalConsentRequiredDialog.emailTextStr offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentRequiredDialog, m_OnResendEmail_k_u_BackingField) == 0xE0, "HandheldAgeGateParentalConsentRequiredDialog.m_OnResendEmail_k_u_BackingField offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentRequiredDialog, m_OnClose_k_u_BackingField) == 0xE8, "HandheldAgeGateParentalConsentRequiredDialog.m_OnClose_k_u_BackingField offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentRequiredDialog, _cooldownTime_k_u_BackingField) == 0xF0, "HandheldAgeGateParentalConsentRequiredDialog._cooldownTime_k_u_BackingField offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentRequiredDialog, isCountingDown) == 0xF4, "HandheldAgeGateParentalConsentRequiredDialog.isCountingDown offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentRequiredDialog, m_Interactable_k_u_BackingField) == 0xF5, "HandheldAgeGateParentalConsentRequiredDialog.m_Interactable_k_u_BackingField offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentRequiredDialog, Type) == 0xF8, "HandheldAgeGateParentalConsentRequiredDialog.Type offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentRequiredDialog, Variant) == 0xFC, "HandheldAgeGateParentalConsentRequiredDialog.Variant offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
