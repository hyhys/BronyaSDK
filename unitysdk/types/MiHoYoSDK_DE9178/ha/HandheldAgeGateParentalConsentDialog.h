#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ag/AgeGateFlowType.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ag/AgeGateUIVariant.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/co/ConsoleDialogBase.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEA3360)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_GET_ONINPUTCOMPLETED_OFFSET UNITYSDK_OFFSET(0x1DEA0510)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_SET_ONINPUTCOMPLETED_OFFSET UNITYSDK_OFFSET(0x1DEA0520)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_GET_ONINPUTVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x1DEA0530)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_SET_ONINPUTVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x1DEA0540)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_GET_ONNEXTBUTTONPRESSED_OFFSET UNITYSDK_OFFSET(0x1DEA0550)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_SET_ONNEXTBUTTONPRESSED_OFFSET UNITYSDK_OFFSET(0x1DEA0560)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_GET_ONSHOWPARENTALCONTROLPROCESSBUTTONPRESSED_OFFSET UNITYSDK_OFFSET(0x1DEA0570)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_SET_ONSHOWPARENTALCONTROLPROCESSBUTTONPRESSED_OFFSET UNITYSDK_OFFSET(0x1DEA0580)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_GET_ONCLOSED_OFFSET UNITYSDK_OFFSET(0x1DEA0590)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_SET_ONCLOSED_OFFSET UNITYSDK_OFFSET(0x1DEA05A0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_GET_INTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1DEA05B0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_SET_INTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1DEA05C0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DEA05D0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_SETPARENTSEMAILWITHININPUTFIELD_OFFSET UNITYSDK_OFFSET(0x1DE92D80)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DEA1ED0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_HIDEDIALOG_OFFSET UNITYSDK_OFFSET(0x1DEA2370)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_SETMULTILANGUAGETEXT_OFFSET UNITYSDK_OFFSET(0x1DEA2510)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DE8E190)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1DEA2EE0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DEA2480)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_NEXTBUTTONPRESSED_OFFSET UNITYSDK_OFFSET(0x1DEA2FB0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_ONINPUTFIELDVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x1DEA2FE0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_SHOWPARENTALCONTROLPROCESSBUTTONPRESSED_OFFSET UNITYSDK_OFFSET(0x1DEA2320)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_ONCLOSEDBUTTONPRESSED_OFFSET UNITYSDK_OFFSET(0x1DEA3020)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_VALIDATEEMAIL_OFFSET UNITYSDK_OFFSET(0x1DEA1D40)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_SETINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1DEA2F60)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_ONSETHIGHLIGHTEDOBJECT_OFFSET UNITYSDK_OFFSET(0x1DEA30F0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_ONCLOSEDBUTTONPRESSED_G_ONCLOSEPRESSEDROUTINE_58_0_OFFSET UNITYSDK_OFFSET(0x1DEA30A0)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct HandheldAgeGateParentalConsentDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8894u;
    static constexpr ::std::size_t kSize = 0x128u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_inputField = 0xC0u;
    static constexpr ::std::size_t kField_confirmInputButton = 0xC8u;
    static constexpr ::std::size_t kField_BtnOutline = 0xD0u;
    static constexpr ::std::size_t kField_TipsObject = 0xD8u;
    static constexpr ::std::size_t kField_m_OnInputCompleted_k_u_BackingField = 0xE0u;
    static constexpr ::std::size_t kField_m_OnInputValueChanged_k_u_BackingField = 0xE8u;
    static constexpr ::std::size_t kField_m_OnNextButtonPressed_k_u_BackingField = 0xF0u;
    static constexpr ::std::size_t kField_m_OnShowParentalControlProcessButtonPressed_k_u_BackingField = 0xF8u;
    static constexpr ::std::size_t kField_m_OnClosed_k_u_BackingField = 0x100u;
    static constexpr ::std::size_t kField_parentsEmail = 0x108u;
    static constexpr ::std::size_t kField_prefilledEmail = 0x110u;
    static constexpr ::std::size_t kField_Type = 0x118u;
    static constexpr ::std::size_t kField_Variant = 0x11Cu;
    static constexpr ::std::size_t kField_m_Interactable_k_u_BackingField = 0x120u;
    static constexpr ::std::size_t kField_HasInput = 0x121u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x4EFA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEA3360u;
    static constexpr ::std::uintptr_t kRva_get_OnInputCompleted = 0x1DEA0510u;
    static constexpr int kSlot_get_OnInputCompleted = 10;
    static constexpr ::std::uintptr_t kRva_set_OnInputCompleted = 0x1DEA0520u;
    static constexpr int kSlot_set_OnInputCompleted = 11;
    static constexpr ::std::uintptr_t kRva_get_OnInputValueChanged = 0x1DEA0530u;
    static constexpr int kSlot_get_OnInputValueChanged = 12;
    static constexpr ::std::uintptr_t kRva_set_OnInputValueChanged = 0x1DEA0540u;
    static constexpr int kSlot_set_OnInputValueChanged = 13;
    static constexpr ::std::uintptr_t kRva_get_OnNextButtonPressed = 0x1DEA0550u;
    static constexpr int kSlot_get_OnNextButtonPressed = 14;
    static constexpr ::std::uintptr_t kRva_set_OnNextButtonPressed = 0x1DEA0560u;
    static constexpr int kSlot_set_OnNextButtonPressed = 15;
    static constexpr ::std::uintptr_t kRva_get_OnShowParentalControlProcessButtonPressed = 0x1DEA0570u;
    static constexpr int kSlot_get_OnShowParentalControlProcessButtonPressed = 16;
    static constexpr ::std::uintptr_t kRva_set_OnShowParentalControlProcessButtonPressed = 0x1DEA0580u;
    static constexpr int kSlot_set_OnShowParentalControlProcessButtonPressed = 17;
    static constexpr ::std::uintptr_t kRva_get_OnClosed = 0x1DEA0590u;
    static constexpr int kSlot_get_OnClosed = 18;
    static constexpr ::std::uintptr_t kRva_set_OnClosed = 0x1DEA05A0u;
    static constexpr int kSlot_set_OnClosed = 19;
    static constexpr ::std::uintptr_t kRva_get_Interactable = 0x1DEA05B0u;
    static constexpr ::std::uintptr_t kRva_set_Interactable = 0x1DEA05C0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DEA05D0u;
    static constexpr int kSlot_Awake = 8;
    static constexpr ::std::uintptr_t kRva_SetParentsEmailWithinInputField = 0x1DE92D80u;
    static constexpr int kSlot_SetParentsEmailWithinInputField = 22;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DEA1ED0u;
    static constexpr ::std::uintptr_t kRva_HideDialog = 0x1DEA2370u;
    static constexpr int kSlot_HideDialog = 20;
    static constexpr ::std::uintptr_t kRva_SetMultiLanguageText = 0x1DEA2510u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DE8E190u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1DEA2EE0u;
    static constexpr int kSlot_OnEnable = 9;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DEA2480u;
    static constexpr ::std::uintptr_t kRva_NextButtonPressed = 0x1DEA2FB0u;
    static constexpr ::std::uintptr_t kRva_OnInputFieldValueChanged = 0x1DEA2FE0u;
    static constexpr ::std::uintptr_t kRva_ShowParentalControlProcessButtonPressed = 0x1DEA2320u;
    static constexpr ::std::uintptr_t kRva_OnClosedButtonPressed = 0x1DEA3020u;
    static constexpr ::std::uintptr_t kRva_ValidateEmail = 0x1DEA1D40u;
    static constexpr ::std::uintptr_t kRva_SetInteractable = 0x1DEA2F60u;
    static constexpr int kSlot_SetInteractable = 21;
    static constexpr ::std::uintptr_t kRva_OnSetHighlightedObject = 0x1DEA30F0u;
    static constexpr ::std::uintptr_t kRva_m_OnClosedButtonPressed_g_u_OnClosePressedRoutine_58_0 = 0x1DEA30A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandheldAgeGateParentalConsentDialog_TypeDefinitionIndex = 8894u;
#pragma pack(push, 1)
class HandheldAgeGateParentalConsentDialog : public ::MiHoYo::SDK::Console::ConsoleDialogBase {
public:
    using u_u_c_u_DisplayClass52_0 = ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateParentalConsentDialog__u_u_c_u_DisplayClass52_0;
    using u_u_OnClosedButtonPressed_g_u_OnClosePressedRoutine_58_0_d = ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateParentalConsentDialog__u_u_OnClosedButtonPressed_g_u_OnClosePressedRoutine_58_0_d;
    ::UnityEngine::UI::InputField* inputField; // 0xC0
    ::UnityEngine::UI::Button* confirmInputButton; // 0xC8
    ::UnityEngine::UI::Image* BtnOutline; // 0xD0
    ::UnityEngine::GameObject* TipsObject; // 0xD8
    ::Il2CppObject* m_OnInputCompleted_k_u_BackingField; // 0xE0
    ::Il2CppObject* m_OnInputValueChanged_k_u_BackingField; // 0xE8
    ::Il2CppObject* m_OnNextButtonPressed_k_u_BackingField; // 0xF0
    ::Il2CppObject* m_OnShowParentalControlProcessButtonPressed_k_u_BackingField; // 0xF8
    ::Il2CppObject* m_OnClosed_k_u_BackingField; // 0x100
    ::System::String* parentsEmail; // 0x108
    ::System::String* prefilledEmail; // 0x110
    ::MiHoYo::SDK::AgeGateFlowType Type; // 0x118
    ::MiHoYo::SDK::AgeGateUIVariant Variant; // 0x11C
    ::System::Boolean m_Interactable_k_u_BackingField; // 0x120
    ::System::Boolean HasInput; // 0x121
    ::std::uint8_t _tail_pad_0x122[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateParentalConsentDialog** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateParentalConsentDialog**>(::Il2CppClass::GetStaticFieldFromIndex(HandheldAgeGateParentalConsentDialog_TypeDefinitionIndex, 0x4EFA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEA3360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnInputCompleted = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnInputCompleted { static constexpr ::std::uintptr_t rva = 0x1DEA0510u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_OnInputCompleted"; using Fn = Fn_get_OnInputCompleted; };
    ::Il2CppObject* get_OnInputCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_GET_ONINPUTCOMPLETED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_GET_ONINPUTCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnInputCompleted() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_OnInputCompleted = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnInputCompleted { static constexpr ::std::uintptr_t rva = 0x1DEA0520u; static constexpr int slot = 11; static constexpr ::std::string_view name = "set_OnInputCompleted"; using Fn = Fn_set_OnInputCompleted; };
    ::System::Void set_OnInputCompleted(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_SET_ONINPUTCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_SET_ONINPUTCOMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnInputCompleted(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_get_OnInputValueChanged = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnInputValueChanged { static constexpr ::std::uintptr_t rva = 0x1DEA0530u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_OnInputValueChanged"; using Fn = Fn_get_OnInputValueChanged; };
    ::Il2CppObject* get_OnInputValueChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_GET_ONINPUTVALUECHANGED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_GET_ONINPUTVALUECHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnInputValueChanged() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_OnInputValueChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnInputValueChanged { static constexpr ::std::uintptr_t rva = 0x1DEA0540u; static constexpr int slot = 13; static constexpr ::std::string_view name = "set_OnInputValueChanged"; using Fn = Fn_set_OnInputValueChanged; };
    ::System::Void set_OnInputValueChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_SET_ONINPUTVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_SET_ONINPUTVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnInputValueChanged(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_get_OnNextButtonPressed = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnNextButtonPressed { static constexpr ::std::uintptr_t rva = 0x1DEA0550u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_OnNextButtonPressed"; using Fn = Fn_get_OnNextButtonPressed; };
    ::Il2CppObject* get_OnNextButtonPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_GET_ONNEXTBUTTONPRESSED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_GET_ONNEXTBUTTONPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnNextButtonPressed() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_OnNextButtonPressed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnNextButtonPressed { static constexpr ::std::uintptr_t rva = 0x1DEA0560u; static constexpr int slot = 15; static constexpr ::std::string_view name = "set_OnNextButtonPressed"; using Fn = Fn_set_OnNextButtonPressed; };
    ::System::Void set_OnNextButtonPressed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_SET_ONNEXTBUTTONPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_SET_ONNEXTBUTTONPRESSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnNextButtonPressed(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_get_OnShowParentalControlProcessButtonPressed = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnShowParentalControlProcessButtonPressed { static constexpr ::std::uintptr_t rva = 0x1DEA0570u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_OnShowParentalControlProcessButtonPressed"; using Fn = Fn_get_OnShowParentalControlProcessButtonPressed; };
    ::Il2CppObject* get_OnShowParentalControlProcessButtonPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_GET_ONSHOWPARENTALCONTROLPROCESSBUTTONPRESSED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_GET_ONSHOWPARENTALCONTROLPROCESSBUTTONPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnShowParentalControlProcessButtonPressed() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_set_OnShowParentalControlProcessButtonPressed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnShowParentalControlProcessButtonPressed { static constexpr ::std::uintptr_t rva = 0x1DEA0580u; static constexpr int slot = 17; static constexpr ::std::string_view name = "set_OnShowParentalControlProcessButtonPressed"; using Fn = Fn_set_OnShowParentalControlProcessButtonPressed; };
    ::System::Void set_OnShowParentalControlProcessButtonPressed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_SET_ONSHOWPARENTALCONTROLPROCESSBUTTONPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_SET_ONSHOWPARENTALCONTROLPROCESSBUTTONPRESSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnShowParentalControlProcessButtonPressed(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_get_OnClosed = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnClosed { static constexpr ::std::uintptr_t rva = 0x1DEA0590u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_OnClosed"; using Fn = Fn_get_OnClosed; };
    ::Il2CppObject* get_OnClosed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_GET_ONCLOSED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_GET_ONCLOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnClosed() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_set_OnClosed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnClosed { static constexpr ::std::uintptr_t rva = 0x1DEA05A0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "set_OnClosed"; using Fn = Fn_set_OnClosed; };
    ::System::Void set_OnClosed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_SET_ONCLOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_SET_ONCLOSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnClosed(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_get_Interactable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Interactable { static constexpr ::std::uintptr_t rva = 0x1DEA05B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Interactable"; using Fn = Fn_get_Interactable; };
    ::System::Boolean get_Interactable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_GET_INTERACTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_GET_INTERACTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Interactable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Interactable { static constexpr ::std::uintptr_t rva = 0x1DEA05C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Interactable"; using Fn = Fn_set_Interactable; };
    ::System::Void set_Interactable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_SET_INTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_SET_INTERACTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DEA05D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_SetParentsEmailWithinInputField = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetParentsEmailWithinInputField { static constexpr ::std::uintptr_t rva = 0x1DE92D80u; static constexpr int slot = 22; static constexpr ::std::string_view name = "SetParentsEmailWithinInputField"; using Fn = Fn_SetParentsEmailWithinInputField; };
    ::System::Void SetParentsEmailWithinInputField(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_SETPARENTSEMAILWITHININPUTFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_SETPARENTSEMAILWITHININPUTFIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetParentsEmailWithinInputField(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DEA1ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideDialog { static constexpr ::std::uintptr_t rva = 0x1DEA2370u; static constexpr int slot = 20; static constexpr ::std::string_view name = "HideDialog"; using Fn = Fn_HideDialog; };
    ::System::Void HideDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_HIDEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_HIDEDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HideDialog() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_SetMultiLanguageText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetMultiLanguageText { static constexpr ::std::uintptr_t rva = 0x1DEA2510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMultiLanguageText"; using Fn = Fn_SetMultiLanguageText; };
    ::System::Void SetMultiLanguageText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_SETMULTILANGUAGETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_SETMULTILANGUAGETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::MiHoYo::SDK::AgeGateFlowType, ::MiHoYo::SDK::AgeGateUIVariant, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DE8E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::MiHoYo::SDK::AgeGateFlowType a1, ::MiHoYo::SDK::AgeGateUIVariant a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::AgeGateFlowType, ::MiHoYo::SDK::AgeGateUIVariant, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_SHOW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1DEA2EE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DEA2480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NextButtonPressed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NextButtonPressed { static constexpr ::std::uintptr_t rva = 0x1DEA2FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NextButtonPressed"; using Fn = Fn_NextButtonPressed; };
    ::System::Void NextButtonPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_NEXTBUTTONPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_NEXTBUTTONPRESSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnInputFieldValueChanged = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnInputFieldValueChanged { static constexpr ::std::uintptr_t rva = 0x1DEA2FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInputFieldValueChanged"; using Fn = Fn_OnInputFieldValueChanged; };
    ::System::Void OnInputFieldValueChanged(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_ONINPUTFIELDVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_ONINPUTFIELDVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowParentalControlProcessButtonPressed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowParentalControlProcessButtonPressed { static constexpr ::std::uintptr_t rva = 0x1DEA2320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowParentalControlProcessButtonPressed"; using Fn = Fn_ShowParentalControlProcessButtonPressed; };
    ::System::Void ShowParentalControlProcessButtonPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_SHOWPARENTALCONTROLPROCESSBUTTONPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_SHOWPARENTALCONTROLPROCESSBUTTONPRESSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnClosedButtonPressed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClosedButtonPressed { static constexpr ::std::uintptr_t rva = 0x1DEA3020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnClosedButtonPressed"; using Fn = Fn_OnClosedButtonPressed; };
    ::System::Void OnClosedButtonPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_ONCLOSEDBUTTONPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_ONCLOSEDBUTTONPRESSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ValidateEmail = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ValidateEmail { static constexpr ::std::uintptr_t rva = 0x1DEA1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateEmail"; using Fn = Fn_ValidateEmail; };
    ::System::Void ValidateEmail(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_VALIDATEEMAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_VALIDATEEMAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetInteractable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInteractable { static constexpr ::std::uintptr_t rva = 0x1DEA2F60u; static constexpr int slot = 21; static constexpr ::std::string_view name = "SetInteractable"; using Fn = Fn_SetInteractable; };
    ::System::Void SetInteractable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_SETINTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_SETINTERACTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetInteractable(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_OnSetHighlightedObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnSetHighlightedObject { static constexpr ::std::uintptr_t rva = 0x1DEA30F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSetHighlightedObject"; using Fn = Fn_OnSetHighlightedObject; };
    ::System::Void OnSetHighlightedObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_ONSETHIGHLIGHTEDOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_ONSETHIGHLIGHTEDOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnClosedButtonPressed_g_u_OnClosePressedRoutine_58_0 = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnClosedButtonPressed_g_u_OnClosePressedRoutine_58_0 { static constexpr ::std::uintptr_t rva = 0x1DEA30A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnClosedButtonPressed>g__OnClosePressedRoutine|58_0"; using Fn = Fn_m_OnClosedButtonPressed_g_u_OnClosePressedRoutine_58_0; };
    ::System::Collections::IEnumerator* m_OnClosedButtonPressed_g_u_OnClosePressedRoutine_58_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_ONCLOSEDBUTTONPRESSED_G_ONCLOSEPRESSEDROUTINE_58_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTDIALOG_ONCLOSEDBUTTONPRESSED_G_ONCLOSEPRESSEDROUTINE_58_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandheldAgeGateParentalConsentDialog) == 0x128, "HandheldAgeGateParentalConsentDialog size mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentDialog, inputField) == 0xC0, "HandheldAgeGateParentalConsentDialog.inputField offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentDialog, confirmInputButton) == 0xC8, "HandheldAgeGateParentalConsentDialog.confirmInputButton offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentDialog, BtnOutline) == 0xD0, "HandheldAgeGateParentalConsentDialog.BtnOutline offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentDialog, TipsObject) == 0xD8, "HandheldAgeGateParentalConsentDialog.TipsObject offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentDialog, m_OnInputCompleted_k_u_BackingField) == 0xE0, "HandheldAgeGateParentalConsentDialog.m_OnInputCompleted_k_u_BackingField offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentDialog, m_OnInputValueChanged_k_u_BackingField) == 0xE8, "HandheldAgeGateParentalConsentDialog.m_OnInputValueChanged_k_u_BackingField offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentDialog, m_OnNextButtonPressed_k_u_BackingField) == 0xF0, "HandheldAgeGateParentalConsentDialog.m_OnNextButtonPressed_k_u_BackingField offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentDialog, m_OnShowParentalControlProcessButtonPressed_k_u_BackingField) == 0xF8, "HandheldAgeGateParentalConsentDialog.m_OnShowParentalControlProcessButtonPressed_k_u_BackingField offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentDialog, m_OnClosed_k_u_BackingField) == 0x100, "HandheldAgeGateParentalConsentDialog.m_OnClosed_k_u_BackingField offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentDialog, parentsEmail) == 0x108, "HandheldAgeGateParentalConsentDialog.parentsEmail offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentDialog, prefilledEmail) == 0x110, "HandheldAgeGateParentalConsentDialog.prefilledEmail offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentDialog, Type) == 0x118, "HandheldAgeGateParentalConsentDialog.Type offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentDialog, Variant) == 0x11C, "HandheldAgeGateParentalConsentDialog.Variant offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentDialog, m_Interactable_k_u_BackingField) == 0x120, "HandheldAgeGateParentalConsentDialog.m_Interactable_k_u_BackingField offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentDialog, HasInput) == 0x121, "HandheldAgeGateParentalConsentDialog.HasInput offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
