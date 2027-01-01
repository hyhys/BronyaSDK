#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/co/ConsoleDialogBase.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE9EA80)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_GET_ONCLOSED_OFFSET UNITYSDK_OFFSET(0x1DE9D6D0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_SET_ONCLOSED_OFFSET UNITYSDK_OFFSET(0x1DE9D6E0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_GET_ONSENDEMAILBUTTONPRESSED_OFFSET UNITYSDK_OFFSET(0x1DE9D6F0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_SET_ONSENDEMAILBUTTONPRESSED_OFFSET UNITYSDK_OFFSET(0x1DE9D700)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_GET_ONCORRECTAGEBUTTONPRESSED_OFFSET UNITYSDK_OFFSET(0x1DE9D710)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_SET_ONCORRECTAGEBUTTONPRESSED_OFFSET UNITYSDK_OFFSET(0x1DE9D720)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_GET_INTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1DE9D730)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_SET_INTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1DE9D740)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DE9D750)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_SETDAYS_OFFSET UNITYSDK_OFFSET(0x1DE9E4B0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1DE9E7E0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_HIDEDIALOG_OFFSET UNITYSDK_OFFSET(0x1DE91620)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DE8D6C0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DE9E840)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_SENDEMAILPRESSED_OFFSET UNITYSDK_OFFSET(0x1DE9E8E0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_CORRECTAGEBUTTONPRESSED_OFFSET UNITYSDK_OFFSET(0x1DE9E910)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_SETINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1DE9E9C0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_ONCLOSE_OFFSET UNITYSDK_OFFSET(0x1DE9E9D0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_CORRECTAGEBUTTONPRESSED_G_ONCLOSEPRESSEDROUTINE_37_0_OFFSET UNITYSDK_OFFSET(0x1DE9E970)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_ONCLOSE_G_ONCLOSEPRESSEDROUTINE_39_0_OFFSET UNITYSDK_OFFSET(0x1DE9EA30)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct HandheldAgeGateAgeAppealOptionDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8887u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SendEmailButton = 0xC0u;
    static constexpr ::std::size_t kField_AgeAppealButton = 0xC8u;
    static constexpr ::std::size_t kField_titleText = 0xD0u;
    static constexpr ::std::size_t kField_rightTitleText = 0xD8u;
    static constexpr ::std::size_t kField_Days = 0xE0u;
    static constexpr ::std::size_t kField_m_OnClosed_k_u_BackingField = 0xE8u;
    static constexpr ::std::size_t kField_m_OnSendEmailButtonPressed_k_u_BackingField = 0xF0u;
    static constexpr ::std::size_t kField_m_OnCorrectAgeButtonPressed_k_u_BackingField = 0xF8u;
    static constexpr ::std::size_t kField_m_Interactable_k_u_BackingField = 0x100u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x4EEF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE9EA80u;
    static constexpr ::std::uintptr_t kRva_get_OnClosed = 0x1DE9D6D0u;
    static constexpr int kSlot_get_OnClosed = 10;
    static constexpr ::std::uintptr_t kRva_set_OnClosed = 0x1DE9D6E0u;
    static constexpr int kSlot_set_OnClosed = 11;
    static constexpr ::std::uintptr_t kRva_get_OnSendEmailButtonPressed = 0x1DE9D6F0u;
    static constexpr int kSlot_get_OnSendEmailButtonPressed = 12;
    static constexpr ::std::uintptr_t kRva_set_OnSendEmailButtonPressed = 0x1DE9D700u;
    static constexpr int kSlot_set_OnSendEmailButtonPressed = 13;
    static constexpr ::std::uintptr_t kRva_get_OnCorrectAgeButtonPressed = 0x1DE9D710u;
    static constexpr int kSlot_get_OnCorrectAgeButtonPressed = 14;
    static constexpr ::std::uintptr_t kRva_set_OnCorrectAgeButtonPressed = 0x1DE9D720u;
    static constexpr int kSlot_set_OnCorrectAgeButtonPressed = 15;
    static constexpr ::std::uintptr_t kRva_get_Interactable = 0x1DE9D730u;
    static constexpr ::std::uintptr_t kRva_set_Interactable = 0x1DE9D740u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DE9D750u;
    static constexpr int kSlot_Awake = 8;
    static constexpr ::std::uintptr_t kRva_SetDays = 0x1DE9E4B0u;
    static constexpr int kSlot_SetDays = 18;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1DE9E7E0u;
    static constexpr int kSlot_OnEnable = 9;
    static constexpr ::std::uintptr_t kRva_HideDialog = 0x1DE91620u;
    static constexpr int kSlot_HideDialog = 16;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DE8D6C0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DE9E840u;
    static constexpr ::std::uintptr_t kRva_SendEmailPressed = 0x1DE9E8E0u;
    static constexpr ::std::uintptr_t kRva_CorrectAgeButtonPressed = 0x1DE9E910u;
    static constexpr ::std::uintptr_t kRva_SetInteractable = 0x1DE9E9C0u;
    static constexpr int kSlot_SetInteractable = 17;
    static constexpr ::std::uintptr_t kRva_OnClose = 0x1DE9E9D0u;
    static constexpr ::std::uintptr_t kRva_m_CorrectAgeButtonPressed_g_u_OnClosePressedRoutine_37_0 = 0x1DE9E970u;
    static constexpr ::std::uintptr_t kRva_m_OnClose_g_u_OnClosePressedRoutine_39_0 = 0x1DE9EA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandheldAgeGateAgeAppealOptionDialog_TypeDefinitionIndex = 8887u;
#pragma pack(push, 1)
class HandheldAgeGateAgeAppealOptionDialog : public ::MiHoYo::SDK::Console::ConsoleDialogBase {
public:
    using u_u_c_u_DisplayClass34_0 = ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateAgeAppealOptionDialog__u_u_c_u_DisplayClass34_0;
    using u_u_CorrectAgeButtonPressed_g_u_OnClosePressedRoutine_37_0_d = ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateAgeAppealOptionDialog__u_u_CorrectAgeButtonPressed_g_u_OnClosePressedRoutine_37_0_d;
    using u_u_OnClose_g_u_OnClosePressedRoutine_39_0_d = ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateAgeAppealOptionDialog__u_u_OnClose_g_u_OnClosePressedRoutine_39_0_d;
    ::UnityEngine::UI::Button* SendEmailButton; // 0xC0
    ::UnityEngine::UI::Button* AgeAppealButton; // 0xC8
    ::UnityEngine::UI::Text* titleText; // 0xD0
    ::UnityEngine::UI::Text* rightTitleText; // 0xD8
    ::System::Int32 Days; // 0xE0
    ::std::uint8_t _pad_0xE4[0x4];
    ::Il2CppObject* m_OnClosed_k_u_BackingField; // 0xE8
    ::Il2CppObject* m_OnSendEmailButtonPressed_k_u_BackingField; // 0xF0
    ::Il2CppObject* m_OnCorrectAgeButtonPressed_k_u_BackingField; // 0xF8
    ::System::Boolean m_Interactable_k_u_BackingField; // 0x100
    ::std::uint8_t _tail_pad_0x101[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateAgeAppealOptionDialog** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateAgeAppealOptionDialog**>(::Il2CppClass::GetStaticFieldFromIndex(HandheldAgeGateAgeAppealOptionDialog_TypeDefinitionIndex, 0x4EEF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE9EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnClosed = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnClosed { static constexpr ::std::uintptr_t rva = 0x1DE9D6D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_OnClosed"; using Fn = Fn_get_OnClosed; };
    ::Il2CppObject* get_OnClosed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_GET_ONCLOSED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_GET_ONCLOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnClosed() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_OnClosed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnClosed { static constexpr ::std::uintptr_t rva = 0x1DE9D6E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "set_OnClosed"; using Fn = Fn_set_OnClosed; };
    ::System::Void set_OnClosed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_SET_ONCLOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_SET_ONCLOSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnClosed(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_get_OnSendEmailButtonPressed = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnSendEmailButtonPressed { static constexpr ::std::uintptr_t rva = 0x1DE9D6F0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_OnSendEmailButtonPressed"; using Fn = Fn_get_OnSendEmailButtonPressed; };
    ::Il2CppObject* get_OnSendEmailButtonPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_GET_ONSENDEMAILBUTTONPRESSED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_GET_ONSENDEMAILBUTTONPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnSendEmailButtonPressed() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_OnSendEmailButtonPressed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnSendEmailButtonPressed { static constexpr ::std::uintptr_t rva = 0x1DE9D700u; static constexpr int slot = 13; static constexpr ::std::string_view name = "set_OnSendEmailButtonPressed"; using Fn = Fn_set_OnSendEmailButtonPressed; };
    ::System::Void set_OnSendEmailButtonPressed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_SET_ONSENDEMAILBUTTONPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_SET_ONSENDEMAILBUTTONPRESSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnSendEmailButtonPressed(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_get_OnCorrectAgeButtonPressed = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnCorrectAgeButtonPressed { static constexpr ::std::uintptr_t rva = 0x1DE9D710u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_OnCorrectAgeButtonPressed"; using Fn = Fn_get_OnCorrectAgeButtonPressed; };
    ::Il2CppObject* get_OnCorrectAgeButtonPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_GET_ONCORRECTAGEBUTTONPRESSED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_GET_ONCORRECTAGEBUTTONPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnCorrectAgeButtonPressed() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_OnCorrectAgeButtonPressed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnCorrectAgeButtonPressed { static constexpr ::std::uintptr_t rva = 0x1DE9D720u; static constexpr int slot = 15; static constexpr ::std::string_view name = "set_OnCorrectAgeButtonPressed"; using Fn = Fn_set_OnCorrectAgeButtonPressed; };
    ::System::Void set_OnCorrectAgeButtonPressed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_SET_ONCORRECTAGEBUTTONPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_SET_ONCORRECTAGEBUTTONPRESSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnCorrectAgeButtonPressed(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_get_Interactable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Interactable { static constexpr ::std::uintptr_t rva = 0x1DE9D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Interactable"; using Fn = Fn_get_Interactable; };
    ::System::Boolean get_Interactable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_GET_INTERACTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_GET_INTERACTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Interactable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Interactable { static constexpr ::std::uintptr_t rva = 0x1DE9D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Interactable"; using Fn = Fn_set_Interactable; };
    ::System::Void set_Interactable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_SET_INTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_SET_INTERACTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DE9D750u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_SetDays = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetDays { static constexpr ::std::uintptr_t rva = 0x1DE9E4B0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "SetDays"; using Fn = Fn_SetDays; };
    ::System::Void SetDays(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_SETDAYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_SETDAYS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetDays(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1DE9E7E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_HideDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideDialog { static constexpr ::std::uintptr_t rva = 0x1DE91620u; static constexpr int slot = 16; static constexpr ::std::string_view name = "HideDialog"; using Fn = Fn_HideDialog; };
    ::System::Void HideDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_HIDEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_HIDEDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HideDialog() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_Show = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DE8D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_SHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DE9E840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SendEmailPressed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendEmailPressed { static constexpr ::std::uintptr_t rva = 0x1DE9E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendEmailPressed"; using Fn = Fn_SendEmailPressed; };
    ::System::Void SendEmailPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_SENDEMAILPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_SENDEMAILPRESSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CorrectAgeButtonPressed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CorrectAgeButtonPressed { static constexpr ::std::uintptr_t rva = 0x1DE9E910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CorrectAgeButtonPressed"; using Fn = Fn_CorrectAgeButtonPressed; };
    ::System::Void CorrectAgeButtonPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_CORRECTAGEBUTTONPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_CORRECTAGEBUTTONPRESSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetInteractable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInteractable { static constexpr ::std::uintptr_t rva = 0x1DE9E9C0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "SetInteractable"; using Fn = Fn_SetInteractable; };
    ::System::Void SetInteractable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_SETINTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_SETINTERACTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetInteractable(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_OnClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClose { static constexpr ::std::uintptr_t rva = 0x1DE9E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnClose"; using Fn = Fn_OnClose; };
    ::System::Void OnClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_ONCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_ONCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CorrectAgeButtonPressed_g_u_OnClosePressedRoutine_37_0 = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CorrectAgeButtonPressed_g_u_OnClosePressedRoutine_37_0 { static constexpr ::std::uintptr_t rva = 0x1DE9E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CorrectAgeButtonPressed>g__OnClosePressedRoutine|37_0"; using Fn = Fn_m_CorrectAgeButtonPressed_g_u_OnClosePressedRoutine_37_0; };
    ::System::Collections::IEnumerator* m_CorrectAgeButtonPressed_g_u_OnClosePressedRoutine_37_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_CORRECTAGEBUTTONPRESSED_G_ONCLOSEPRESSEDROUTINE_37_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_CORRECTAGEBUTTONPRESSED_G_ONCLOSEPRESSEDROUTINE_37_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnClose_g_u_OnClosePressedRoutine_39_0 = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnClose_g_u_OnClosePressedRoutine_39_0 { static constexpr ::std::uintptr_t rva = 0x1DE9EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnClose>g__OnClosePressedRoutine|39_0"; using Fn = Fn_m_OnClose_g_u_OnClosePressedRoutine_39_0; };
    ::System::Collections::IEnumerator* m_OnClose_g_u_OnClosePressedRoutine_39_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_ONCLOSE_G_ONCLOSEPRESSEDROUTINE_39_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEAGEAPPEALOPTIONDIALOG_ONCLOSE_G_ONCLOSEPRESSEDROUTINE_39_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandheldAgeGateAgeAppealOptionDialog) == 0x108, "HandheldAgeGateAgeAppealOptionDialog size mismatch");
static_assert(offsetof(HandheldAgeGateAgeAppealOptionDialog, SendEmailButton) == 0xC0, "HandheldAgeGateAgeAppealOptionDialog.SendEmailButton offset mismatch");
static_assert(offsetof(HandheldAgeGateAgeAppealOptionDialog, AgeAppealButton) == 0xC8, "HandheldAgeGateAgeAppealOptionDialog.AgeAppealButton offset mismatch");
static_assert(offsetof(HandheldAgeGateAgeAppealOptionDialog, titleText) == 0xD0, "HandheldAgeGateAgeAppealOptionDialog.titleText offset mismatch");
static_assert(offsetof(HandheldAgeGateAgeAppealOptionDialog, rightTitleText) == 0xD8, "HandheldAgeGateAgeAppealOptionDialog.rightTitleText offset mismatch");
static_assert(offsetof(HandheldAgeGateAgeAppealOptionDialog, Days) == 0xE0, "HandheldAgeGateAgeAppealOptionDialog.Days offset mismatch");
static_assert(offsetof(HandheldAgeGateAgeAppealOptionDialog, m_OnClosed_k_u_BackingField) == 0xE8, "HandheldAgeGateAgeAppealOptionDialog.m_OnClosed_k_u_BackingField offset mismatch");
static_assert(offsetof(HandheldAgeGateAgeAppealOptionDialog, m_OnSendEmailButtonPressed_k_u_BackingField) == 0xF0, "HandheldAgeGateAgeAppealOptionDialog.m_OnSendEmailButtonPressed_k_u_BackingField offset mismatch");
static_assert(offsetof(HandheldAgeGateAgeAppealOptionDialog, m_OnCorrectAgeButtonPressed_k_u_BackingField) == 0xF8, "HandheldAgeGateAgeAppealOptionDialog.m_OnCorrectAgeButtonPressed_k_u_BackingField offset mismatch");
static_assert(offsetof(HandheldAgeGateAgeAppealOptionDialog, m_Interactable_k_u_BackingField) == 0x100, "HandheldAgeGateAgeAppealOptionDialog.m_Interactable_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
