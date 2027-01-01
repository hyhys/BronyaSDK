#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/co/ConsoleDialogBase.h"

#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDE9720)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_GET_ONCLOSE_OFFSET UNITYSDK_OFFSET(0x1DDE8B70)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_SET_ONCLOSE_OFFSET UNITYSDK_OFFSET(0x1DDE8B80)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_GET_ONCONFIRM_OFFSET UNITYSDK_OFFSET(0x1DDE8B90)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_SET_ONCONFIRM_OFFSET UNITYSDK_OFFSET(0x1DDE8BA0)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_GET_INTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1DDE8BB0)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_SET_INTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1DDE8BC0)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DDE8BD0)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1DDE9090)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DDE93E0)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_SETDIALOGMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DDE90D0)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DDE9510)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_HIDEDIALOG_OFFSET UNITYSDK_OFFSET(0x1DDE95A0)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_ONCLOSEDIALOG_OFFSET UNITYSDK_OFFSET(0x1DDE9640)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_ONCONFIRMDIALOG_OFFSET UNITYSDK_OFFSET(0x1DDE96F0)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_SETINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1DDE9710)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_ONCLOSEDIALOG_G_ONCLOSEPRESSEDROUTINE_31_0_OFFSET UNITYSDK_OFFSET(0x1DDE96A0)

namespace MiHoYo::SDK::Console::UI::OS {
namespace offsets {
struct ConsoleAgeGateGeneralErrorDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9140u;
    static constexpr ::std::size_t kSize = 0x118u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_titleText = 0xC0u;
    static constexpr ::std::size_t kField_descText = 0xC8u;
    static constexpr ::std::size_t kField_subDescText = 0xD0u;
    static constexpr ::std::size_t kField_titleTextStr = 0xD8u;
    static constexpr ::std::size_t kField_descTextStr = 0xE0u;
    static constexpr ::std::size_t kField_subDescTextStr = 0xE8u;
    static constexpr ::std::size_t kField_cancelBtnText = 0xF0u;
    static constexpr ::std::size_t kField_confirmBtnText = 0xF8u;
    static constexpr ::std::size_t kField_m_OnClose_k_u_BackingField = 0x100u;
    static constexpr ::std::size_t kField_m_OnConfirm_k_u_BackingField = 0x108u;
    static constexpr ::std::size_t kField_m_Interactable_k_u_BackingField = 0x110u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x46610u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDE9720u;
    static constexpr ::std::uintptr_t kRva_get_OnClose = 0x1DDE8B70u;
    static constexpr int kSlot_get_OnClose = 10;
    static constexpr ::std::uintptr_t kRva_set_OnClose = 0x1DDE8B80u;
    static constexpr int kSlot_set_OnClose = 11;
    static constexpr ::std::uintptr_t kRva_get_OnConfirm = 0x1DDE8B90u;
    static constexpr int kSlot_get_OnConfirm = 12;
    static constexpr ::std::uintptr_t kRva_set_OnConfirm = 0x1DDE8BA0u;
    static constexpr int kSlot_set_OnConfirm = 13;
    static constexpr ::std::uintptr_t kRva_get_Interactable = 0x1DDE8BB0u;
    static constexpr ::std::uintptr_t kRva_set_Interactable = 0x1DDE8BC0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DDE8BD0u;
    static constexpr int kSlot_Awake = 8;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1DDE9090u;
    static constexpr int kSlot_OnEnable = 9;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DDE93E0u;
    static constexpr ::std::uintptr_t kRva_SetDialogMessage = 0x1DDE90D0u;
    static constexpr int kSlot_SetDialogMessage = 16;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DDE9510u;
    static constexpr ::std::uintptr_t kRva_HideDialog = 0x1DDE95A0u;
    static constexpr int kSlot_HideDialog = 14;
    static constexpr ::std::uintptr_t kRva_OnCloseDialog = 0x1DDE9640u;
    static constexpr ::std::uintptr_t kRva_OnConfirmDialog = 0x1DDE96F0u;
    static constexpr ::std::uintptr_t kRva_SetInteractable = 0x1DDE9710u;
    static constexpr int kSlot_SetInteractable = 15;
    static constexpr ::std::uintptr_t kRva_m_OnCloseDialog_g_u_OnClosePressedRoutine_31_0 = 0x1DDE96A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleAgeGateGeneralErrorDialog_TypeDefinitionIndex = 9140u;
#pragma pack(push, 1)
class ConsoleAgeGateGeneralErrorDialog : public ::MiHoYo::SDK::Console::ConsoleDialogBase {
public:
    using u_u_c_u_DisplayClass27_0 = ::MiHoYo::SDK::Console::UI::OS::ConsoleAgeGateGeneralErrorDialog__u_u_c_u_DisplayClass27_0;
    using u_u_OnCloseDialog_g_u_OnClosePressedRoutine_31_0_d = ::MiHoYo::SDK::Console::UI::OS::ConsoleAgeGateGeneralErrorDialog__u_u_OnCloseDialog_g_u_OnClosePressedRoutine_31_0_d;
    ::UnityEngine::UI::Text* titleText; // 0xC0
    ::UnityEngine::UI::Text* descText; // 0xC8
    ::UnityEngine::UI::Text* subDescText; // 0xD0
    ::System::String* titleTextStr; // 0xD8
    ::System::String* descTextStr; // 0xE0
    ::System::String* subDescTextStr; // 0xE8
    ::System::String* cancelBtnText; // 0xF0
    ::System::String* confirmBtnText; // 0xF8
    ::Il2CppObject* m_OnClose_k_u_BackingField; // 0x100
    ::Il2CppObject* m_OnConfirm_k_u_BackingField; // 0x108
    ::System::Boolean m_Interactable_k_u_BackingField; // 0x110
    ::std::uint8_t _tail_pad_0x111[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Console::UI::OS::ConsoleAgeGateGeneralErrorDialog** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Console::UI::OS::ConsoleAgeGateGeneralErrorDialog**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleAgeGateGeneralErrorDialog_TypeDefinitionIndex, 0x46610u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDE9720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnClose = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnClose { static constexpr ::std::uintptr_t rva = 0x1DDE8B70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_OnClose"; using Fn = Fn_get_OnClose; };
    ::Il2CppObject* get_OnClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_GET_ONCLOSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_GET_ONCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnClose() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_OnClose = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnClose { static constexpr ::std::uintptr_t rva = 0x1DDE8B80u; static constexpr int slot = 11; static constexpr ::std::string_view name = "set_OnClose"; using Fn = Fn_set_OnClose; };
    ::System::Void set_OnClose(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_SET_ONCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_SET_ONCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnClose(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_get_OnConfirm = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnConfirm { static constexpr ::std::uintptr_t rva = 0x1DDE8B90u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_OnConfirm"; using Fn = Fn_get_OnConfirm; };
    ::Il2CppObject* get_OnConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_GET_ONCONFIRM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_GET_ONCONFIRM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnConfirm() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_OnConfirm = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnConfirm { static constexpr ::std::uintptr_t rva = 0x1DDE8BA0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "set_OnConfirm"; using Fn = Fn_set_OnConfirm; };
    ::System::Void set_OnConfirm(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_SET_ONCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_SET_ONCONFIRM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnConfirm(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_get_Interactable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Interactable { static constexpr ::std::uintptr_t rva = 0x1DDE8BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Interactable"; using Fn = Fn_get_Interactable; };
    ::System::Boolean get_Interactable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_GET_INTERACTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_GET_INTERACTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Interactable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Interactable { static constexpr ::std::uintptr_t rva = 0x1DDE8BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Interactable"; using Fn = Fn_set_Interactable; };
    ::System::Void set_Interactable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_SET_INTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_SET_INTERACTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DDE8BD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1DDE9090u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Show = ::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DDE93E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_SHOW_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetDialogMessage = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetDialogMessage { static constexpr ::std::uintptr_t rva = 0x1DDE90D0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "SetDialogMessage"; using Fn = Fn_SetDialogMessage; };
    ::System::Void SetDialogMessage(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_SETDIALOGMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_SETDIALOGMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_SetDialogMessage(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2, a3, a4, a5);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DDE9510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HideDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideDialog { static constexpr ::std::uintptr_t rva = 0x1DDE95A0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "HideDialog"; using Fn = Fn_HideDialog; };
    ::System::Void HideDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_HIDEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_HIDEDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HideDialog() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_OnCloseDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCloseDialog { static constexpr ::std::uintptr_t rva = 0x1DDE9640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCloseDialog"; using Fn = Fn_OnCloseDialog; };
    ::System::Void OnCloseDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_ONCLOSEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_ONCLOSEDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnConfirmDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnConfirmDialog { static constexpr ::std::uintptr_t rva = 0x1DDE96F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnConfirmDialog"; using Fn = Fn_OnConfirmDialog; };
    ::System::Void OnConfirmDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_ONCONFIRMDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_ONCONFIRMDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetInteractable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInteractable { static constexpr ::std::uintptr_t rva = 0x1DDE9710u; static constexpr int slot = 15; static constexpr ::std::string_view name = "SetInteractable"; using Fn = Fn_SetInteractable; };
    ::System::Void SetInteractable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_SETINTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_SETINTERACTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetInteractable(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_m_OnCloseDialog_g_u_OnClosePressedRoutine_31_0 = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCloseDialog_g_u_OnClosePressedRoutine_31_0 { static constexpr ::std::uintptr_t rva = 0x1DDE96A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCloseDialog>g__OnClosePressedRoutine|31_0"; using Fn = Fn_m_OnCloseDialog_g_u_OnClosePressedRoutine_31_0; };
    ::System::Collections::IEnumerator* m_OnCloseDialog_g_u_OnClosePressedRoutine_31_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_ONCLOSEDIALOG_G_ONCLOSEPRESSEDROUTINE_31_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEGENERALERRORDIALOG_ONCLOSEDIALOG_G_ONCLOSEPRESSEDROUTINE_31_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleAgeGateGeneralErrorDialog) == 0x118, "ConsoleAgeGateGeneralErrorDialog size mismatch");
static_assert(offsetof(ConsoleAgeGateGeneralErrorDialog, titleText) == 0xC0, "ConsoleAgeGateGeneralErrorDialog.titleText offset mismatch");
static_assert(offsetof(ConsoleAgeGateGeneralErrorDialog, descText) == 0xC8, "ConsoleAgeGateGeneralErrorDialog.descText offset mismatch");
static_assert(offsetof(ConsoleAgeGateGeneralErrorDialog, subDescText) == 0xD0, "ConsoleAgeGateGeneralErrorDialog.subDescText offset mismatch");
static_assert(offsetof(ConsoleAgeGateGeneralErrorDialog, titleTextStr) == 0xD8, "ConsoleAgeGateGeneralErrorDialog.titleTextStr offset mismatch");
static_assert(offsetof(ConsoleAgeGateGeneralErrorDialog, descTextStr) == 0xE0, "ConsoleAgeGateGeneralErrorDialog.descTextStr offset mismatch");
static_assert(offsetof(ConsoleAgeGateGeneralErrorDialog, subDescTextStr) == 0xE8, "ConsoleAgeGateGeneralErrorDialog.subDescTextStr offset mismatch");
static_assert(offsetof(ConsoleAgeGateGeneralErrorDialog, cancelBtnText) == 0xF0, "ConsoleAgeGateGeneralErrorDialog.cancelBtnText offset mismatch");
static_assert(offsetof(ConsoleAgeGateGeneralErrorDialog, confirmBtnText) == 0xF8, "ConsoleAgeGateGeneralErrorDialog.confirmBtnText offset mismatch");
static_assert(offsetof(ConsoleAgeGateGeneralErrorDialog, m_OnClose_k_u_BackingField) == 0x100, "ConsoleAgeGateGeneralErrorDialog.m_OnClose_k_u_BackingField offset mismatch");
static_assert(offsetof(ConsoleAgeGateGeneralErrorDialog, m_OnConfirm_k_u_BackingField) == 0x108, "ConsoleAgeGateGeneralErrorDialog.m_OnConfirm_k_u_BackingField offset mismatch");
static_assert(offsetof(ConsoleAgeGateGeneralErrorDialog, m_Interactable_k_u_BackingField) == 0x110, "ConsoleAgeGateGeneralErrorDialog.m_Interactable_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::UI::OS
