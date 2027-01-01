#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/co/ConsoleAgeGateVerificationDialog__DropDownIn.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/co/ConsoleDialogBase.h"

#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDFD3B0)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_GET_ONNEXTBUTTONPRESSED_OFFSET UNITYSDK_OFFSET(0x1DDF9D40)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_SET_ONNEXTBUTTONPRESSED_OFFSET UNITYSDK_OFFSET(0x1DDF9D50)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_GET_ONCLOSED_OFFSET UNITYSDK_OFFSET(0x1DDF9D60)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_SET_ONCLOSED_OFFSET UNITYSDK_OFFSET(0x1DDF9D70)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_GET_INTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1DDF9D80)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_SET_INTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1DDF9D90)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DDF9DA0)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1DDFBCC0)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_ONMONTHDROPDOWNVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x1DDFBD10)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_ONYEARDROPDOWNVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x1DDFC9F0)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_ONSETHIGHLIGHTEDOBJECT_OFFSET UNITYSDK_OFFSET(0x1DDFCC30)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_SETDROPDOWNYEAR_OFFSET UNITYSDK_OFFSET(0x1DDFBF20)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_UPDATENAVIGATION_OFFSET UNITYSDK_OFFSET(0x1DDFBBB0)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_NEXTBUTTONPRESSED_OFFSET UNITYSDK_OFFSET(0x1DDFCF30)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_HIDEDIALOG_OFFSET UNITYSDK_OFFSET(0x1DDFCF70)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DDFD110)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DDFD080)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_ONCLOSEDPRESSED_OFFSET UNITYSDK_OFFSET(0x1DDFD270)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_SETINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1DDFD340)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_MONTHSINYEARARRAY_OFFSET UNITYSDK_OFFSET(0x1DDFBB30)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_ONCLOSEDPRESSED_G_ONCLOSEPRESSEDROUTINE_45_0_OFFSET UNITYSDK_OFFSET(0x1DDFD2F0)

namespace MiHoYo::SDK::Console::UI::OS {
namespace offsets {
struct ConsoleAgeGateVerificationDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9171u;
    static constexpr ::std::size_t kSize = 0x128u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnNextButtonPressed_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_m_OnClosed_k_u_BackingField = 0xC8u;
    static constexpr ::std::size_t kField_dropDownMonth = 0xD0u;
    static constexpr ::std::size_t kField_dropDownYear = 0xE8u;
    static constexpr ::std::size_t kField_confirmBirthdayButton = 0x100u;
    static constexpr ::std::size_t kField_BtnOutline = 0x108u;
    static constexpr ::std::size_t kField_TipsObject = 0x110u;
    static constexpr ::std::size_t kField_tips = 0x118u;
    static constexpr ::std::size_t kField_m_Interactable_k_u_BackingField = 0x120u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x46D10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDFD3B0u;
    static constexpr ::std::uintptr_t kRva_get_OnNextButtonPressed = 0x1DDF9D40u;
    static constexpr int kSlot_get_OnNextButtonPressed = 12;
    static constexpr ::std::uintptr_t kRva_set_OnNextButtonPressed = 0x1DDF9D50u;
    static constexpr int kSlot_set_OnNextButtonPressed = 13;
    static constexpr ::std::uintptr_t kRva_get_OnClosed = 0x1DDF9D60u;
    static constexpr int kSlot_get_OnClosed = 14;
    static constexpr ::std::uintptr_t kRva_set_OnClosed = 0x1DDF9D70u;
    static constexpr int kSlot_set_OnClosed = 15;
    static constexpr ::std::uintptr_t kRva_get_Interactable = 0x1DDF9D80u;
    static constexpr ::std::uintptr_t kRva_set_Interactable = 0x1DDF9D90u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DDF9DA0u;
    static constexpr int kSlot_Awake = 8;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1DDFBCC0u;
    static constexpr int kSlot_OnEnable = 9;
    static constexpr ::std::uintptr_t kRva_OnMonthDropdownValueChanged = 0x1DDFBD10u;
    static constexpr ::std::uintptr_t kRva_OnYearDropdownValueChanged = 0x1DDFC9F0u;
    static constexpr ::std::uintptr_t kRva_OnSetHighlightedObject = 0x1DDFCC30u;
    static constexpr ::std::uintptr_t kRva_SetDropDownYear = 0x1DDFBF20u;
    static constexpr ::std::uintptr_t kRva_UpdateNavigation = 0x1DDFBBB0u;
    static constexpr ::std::uintptr_t kRva_NextButtonPressed = 0x1DDFCF30u;
    static constexpr ::std::uintptr_t kRva_HideDialog = 0x1DDFCF70u;
    static constexpr int kSlot_HideDialog = 10;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DDFD110u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DDFD080u;
    static constexpr ::std::uintptr_t kRva_OnClosedPressed = 0x1DDFD270u;
    static constexpr ::std::uintptr_t kRva_SetInteractable = 0x1DDFD340u;
    static constexpr int kSlot_SetInteractable = 11;
    static constexpr ::std::uintptr_t kRva_MonthsInYearArray = 0x1DDFBB30u;
    static constexpr ::std::uintptr_t kRva_m_OnClosedPressed_g_u_OnClosePressedRoutine_45_0 = 0x1DDFD2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleAgeGateVerificationDialog_TypeDefinitionIndex = 9171u;
#pragma pack(push, 1)
class ConsoleAgeGateVerificationDialog : public ::MiHoYo::SDK::Console::ConsoleDialogBase {
public:
    using DropDownInteraction = ::MiHoYo::SDK::Console::UI::OS::ConsoleAgeGateVerificationDialog__DropDownInteraction;
    using u_u_c = ::MiHoYo::SDK::Console::UI::OS::ConsoleAgeGateVerificationDialog__u_u_c;
    using u_u_OnClosedPressed_g_u_OnClosePressedRoutine_45_0_d = ::MiHoYo::SDK::Console::UI::OS::ConsoleAgeGateVerificationDialog__u_u_OnClosedPressed_g_u_OnClosePressedRoutine_45_0_d;
    ::Il2CppObject* m_OnNextButtonPressed_k_u_BackingField; // 0xC0
    ::Il2CppObject* m_OnClosed_k_u_BackingField; // 0xC8
    ::MiHoYo::SDK::Console::UI::OS::ConsoleAgeGateVerificationDialog__DropDownInteraction dropDownMonth; // 0xD0
    ::MiHoYo::SDK::Console::UI::OS::ConsoleAgeGateVerificationDialog__DropDownInteraction dropDownYear; // 0xE8
    ::UnityEngine::UI::Button* confirmBirthdayButton; // 0x100
    ::UnityEngine::UI::Image* BtnOutline; // 0x108
    ::UnityEngine::GameObject* TipsObject; // 0x110
    ::UnityEngine::UI::Text* tips; // 0x118
    ::System::Boolean m_Interactable_k_u_BackingField; // 0x120
    ::std::uint8_t _tail_pad_0x121[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Console::UI::OS::ConsoleAgeGateVerificationDialog** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Console::UI::OS::ConsoleAgeGateVerificationDialog**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleAgeGateVerificationDialog_TypeDefinitionIndex, 0x46D10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDFD3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnNextButtonPressed = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnNextButtonPressed { static constexpr ::std::uintptr_t rva = 0x1DDF9D40u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_OnNextButtonPressed"; using Fn = Fn_get_OnNextButtonPressed; };
    ::Il2CppObject* get_OnNextButtonPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_GET_ONNEXTBUTTONPRESSED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_GET_ONNEXTBUTTONPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnNextButtonPressed() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_OnNextButtonPressed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnNextButtonPressed { static constexpr ::std::uintptr_t rva = 0x1DDF9D50u; static constexpr int slot = 13; static constexpr ::std::string_view name = "set_OnNextButtonPressed"; using Fn = Fn_set_OnNextButtonPressed; };
    ::System::Void set_OnNextButtonPressed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_SET_ONNEXTBUTTONPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_SET_ONNEXTBUTTONPRESSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnNextButtonPressed(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_get_OnClosed = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnClosed { static constexpr ::std::uintptr_t rva = 0x1DDF9D60u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_OnClosed"; using Fn = Fn_get_OnClosed; };
    ::Il2CppObject* get_OnClosed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_GET_ONCLOSED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_GET_ONCLOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnClosed() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_OnClosed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnClosed { static constexpr ::std::uintptr_t rva = 0x1DDF9D70u; static constexpr int slot = 15; static constexpr ::std::string_view name = "set_OnClosed"; using Fn = Fn_set_OnClosed; };
    ::System::Void set_OnClosed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_SET_ONCLOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_SET_ONCLOSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnClosed(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_get_Interactable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Interactable { static constexpr ::std::uintptr_t rva = 0x1DDF9D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Interactable"; using Fn = Fn_get_Interactable; };
    ::System::Boolean get_Interactable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_GET_INTERACTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_GET_INTERACTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Interactable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Interactable { static constexpr ::std::uintptr_t rva = 0x1DDF9D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Interactable"; using Fn = Fn_set_Interactable; };
    ::System::Void set_Interactable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_SET_INTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_SET_INTERACTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DDF9DA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1DDFBCC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnMonthDropdownValueChanged = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnMonthDropdownValueChanged { static constexpr ::std::uintptr_t rva = 0x1DDFBD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMonthDropdownValueChanged"; using Fn = Fn_OnMonthDropdownValueChanged; };
    ::System::Void OnMonthDropdownValueChanged(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_ONMONTHDROPDOWNVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_ONMONTHDROPDOWNVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnYearDropdownValueChanged = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnYearDropdownValueChanged { static constexpr ::std::uintptr_t rva = 0x1DDFC9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnYearDropdownValueChanged"; using Fn = Fn_OnYearDropdownValueChanged; };
    ::System::Void OnYearDropdownValueChanged(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_ONYEARDROPDOWNVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_ONYEARDROPDOWNVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSetHighlightedObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnSetHighlightedObject { static constexpr ::std::uintptr_t rva = 0x1DDFCC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSetHighlightedObject"; using Fn = Fn_OnSetHighlightedObject; };
    ::System::Void OnSetHighlightedObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_ONSETHIGHLIGHTEDOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_ONSETHIGHLIGHTEDOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDropDownYear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetDropDownYear { static constexpr ::std::uintptr_t rva = 0x1DDFBF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDropDownYear"; using Fn = Fn_SetDropDownYear; };
    ::System::Void SetDropDownYear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_SETDROPDOWNYEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_SETDROPDOWNYEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateNavigation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateNavigation { static constexpr ::std::uintptr_t rva = 0x1DDFBBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateNavigation"; using Fn = Fn_UpdateNavigation; };
    ::System::Void UpdateNavigation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_UPDATENAVIGATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_UPDATENAVIGATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NextButtonPressed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NextButtonPressed { static constexpr ::std::uintptr_t rva = 0x1DDFCF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NextButtonPressed"; using Fn = Fn_NextButtonPressed; };
    ::System::Void NextButtonPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_NEXTBUTTONPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_NEXTBUTTONPRESSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideDialog { static constexpr ::std::uintptr_t rva = 0x1DDFCF70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "HideDialog"; using Fn = Fn_HideDialog; };
    ::System::Void HideDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_HIDEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_HIDEDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HideDialog() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Show = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DDFD110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_SHOW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DDFD080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnClosedPressed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClosedPressed { static constexpr ::std::uintptr_t rva = 0x1DDFD270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnClosedPressed"; using Fn = Fn_OnClosedPressed; };
    ::System::Void OnClosedPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_ONCLOSEDPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_ONCLOSEDPRESSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetInteractable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInteractable { static constexpr ::std::uintptr_t rva = 0x1DDFD340u; static constexpr int slot = 11; static constexpr ::std::string_view name = "SetInteractable"; using Fn = Fn_SetInteractable; };
    ::System::Void SetInteractable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_SETINTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_SETINTERACTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetInteractable(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_MonthsInYearArray = ::Il2CppArray<::System::Int32>* (*)(const ::MethodInfo*);
    struct Hook_MonthsInYearArray { static constexpr ::std::uintptr_t rva = 0x1DDFBB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MonthsInYearArray"; using Fn = Fn_MonthsInYearArray; };
    static ::Il2CppArray<::System::Int32>* MonthsInYearArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_MONTHSINYEARARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_MONTHSINYEARARRAY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_OnClosedPressed_g_u_OnClosePressedRoutine_45_0 = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnClosedPressed_g_u_OnClosePressedRoutine_45_0 { static constexpr ::std::uintptr_t rva = 0x1DDFD2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnClosedPressed>g__OnClosePressedRoutine|45_0"; using Fn = Fn_m_OnClosedPressed_g_u_OnClosePressedRoutine_45_0; };
    ::System::Collections::IEnumerator* m_OnClosedPressed_g_u_OnClosePressedRoutine_45_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_ONCLOSEDPRESSED_G_ONCLOSEPRESSEDROUTINE_45_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEVERIFICATIONDIALOG_ONCLOSEDPRESSED_G_ONCLOSEPRESSEDROUTINE_45_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleAgeGateVerificationDialog) == 0x128, "ConsoleAgeGateVerificationDialog size mismatch");
static_assert(offsetof(ConsoleAgeGateVerificationDialog, m_OnNextButtonPressed_k_u_BackingField) == 0xC0, "ConsoleAgeGateVerificationDialog.m_OnNextButtonPressed_k_u_BackingField offset mismatch");
static_assert(offsetof(ConsoleAgeGateVerificationDialog, m_OnClosed_k_u_BackingField) == 0xC8, "ConsoleAgeGateVerificationDialog.m_OnClosed_k_u_BackingField offset mismatch");
static_assert(offsetof(ConsoleAgeGateVerificationDialog, dropDownMonth) == 0xD0, "ConsoleAgeGateVerificationDialog.dropDownMonth offset mismatch");
static_assert(offsetof(ConsoleAgeGateVerificationDialog, dropDownYear) == 0xE8, "ConsoleAgeGateVerificationDialog.dropDownYear offset mismatch");
static_assert(offsetof(ConsoleAgeGateVerificationDialog, confirmBirthdayButton) == 0x100, "ConsoleAgeGateVerificationDialog.confirmBirthdayButton offset mismatch");
static_assert(offsetof(ConsoleAgeGateVerificationDialog, BtnOutline) == 0x108, "ConsoleAgeGateVerificationDialog.BtnOutline offset mismatch");
static_assert(offsetof(ConsoleAgeGateVerificationDialog, TipsObject) == 0x110, "ConsoleAgeGateVerificationDialog.TipsObject offset mismatch");
static_assert(offsetof(ConsoleAgeGateVerificationDialog, tips) == 0x118, "ConsoleAgeGateVerificationDialog.tips offset mismatch");
static_assert(offsetof(ConsoleAgeGateVerificationDialog, m_Interactable_k_u_BackingField) == 0x120, "ConsoleAgeGateVerificationDialog.m_Interactable_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::UI::OS
