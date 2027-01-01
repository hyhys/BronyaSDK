#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD4F310)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_GET_ONINPUTCOMPLETED_OFFSET UNITYSDK_OFFSET(0x1DD50080)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_SET_ONINPUTCOMPLETED_OFFSET UNITYSDK_OFFSET(0x1DD50090)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_GET_ONINPUTVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x1DD500A0)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_SET_ONINPUTVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x1DD500B0)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_GET_ONNEXTBUTTONPRESSED_OFFSET UNITYSDK_OFFSET(0x1DD500C0)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_SET_ONNEXTBUTTONPRESSED_OFFSET UNITYSDK_OFFSET(0x1DD500D0)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_GET_ONSHOWPARENTALCONTROLPROCESSBUTTONPRESSED_OFFSET UNITYSDK_OFFSET(0x1DD500E0)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_SET_ONSHOWPARENTALCONTROLPROCESSBUTTONPRESSED_OFFSET UNITYSDK_OFFSET(0x1DD500F0)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_GET_ONCLOSED_OFFSET UNITYSDK_OFFSET(0x1DD50100)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_SET_ONCLOSED_OFFSET UNITYSDK_OFFSET(0x1DD50110)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_HIDEDIALOG_OFFSET UNITYSDK_OFFSET(0x1DD50120)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_SETINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1DD501D0)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_SETPARENTSEMAILWITHININPUTFIELD_OFFSET UNITYSDK_OFFSET(0x1DD4F440)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_CTOR_B_21_0_OFFSET UNITYSDK_OFFSET(0x1DD501E0)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_CTOR_B_21_1_OFFSET UNITYSDK_OFFSET(0x1DD50200)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_CTOR_B_21_2_OFFSET UNITYSDK_OFFSET(0x1DD50220)

namespace MiHoYo::SDK::Win::OS {
namespace offsets {
struct AgeGatePayValidationManager__AgeGateParentalConsentDialogBridge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9688u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bridge = 0x10u;
    static constexpr ::std::size_t kField_m_OnShowParentalControlProcessButtonPressed_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OnNextButtonPressed_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OnInputValueChanged_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_OnInputCompleted_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_OnClosed_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD4F310u;
    static constexpr ::std::uintptr_t kRva_get_OnInputCompleted = 0x1DD50080u;
    static constexpr int kSlot_get_OnInputCompleted = 4;
    static constexpr ::std::uintptr_t kRva_set_OnInputCompleted = 0x1DD50090u;
    static constexpr int kSlot_set_OnInputCompleted = 5;
    static constexpr ::std::uintptr_t kRva_get_OnInputValueChanged = 0x1DD500A0u;
    static constexpr int kSlot_get_OnInputValueChanged = 6;
    static constexpr ::std::uintptr_t kRva_set_OnInputValueChanged = 0x1DD500B0u;
    static constexpr int kSlot_set_OnInputValueChanged = 7;
    static constexpr ::std::uintptr_t kRva_get_OnNextButtonPressed = 0x1DD500C0u;
    static constexpr int kSlot_get_OnNextButtonPressed = 8;
    static constexpr ::std::uintptr_t kRva_set_OnNextButtonPressed = 0x1DD500D0u;
    static constexpr int kSlot_set_OnNextButtonPressed = 9;
    static constexpr ::std::uintptr_t kRva_get_OnShowParentalControlProcessButtonPressed = 0x1DD500E0u;
    static constexpr int kSlot_get_OnShowParentalControlProcessButtonPressed = 10;
    static constexpr ::std::uintptr_t kRva_set_OnShowParentalControlProcessButtonPressed = 0x1DD500F0u;
    static constexpr int kSlot_set_OnShowParentalControlProcessButtonPressed = 11;
    static constexpr ::std::uintptr_t kRva_get_OnClosed = 0x1DD50100u;
    static constexpr int kSlot_get_OnClosed = 12;
    static constexpr ::std::uintptr_t kRva_set_OnClosed = 0x1DD50110u;
    static constexpr int kSlot_set_OnClosed = 13;
    static constexpr ::std::uintptr_t kRva_HideDialog = 0x1DD50120u;
    static constexpr int kSlot_HideDialog = 14;
    static constexpr ::std::uintptr_t kRva_SetInteractable = 0x1DD501D0u;
    static constexpr int kSlot_SetInteractable = 15;
    static constexpr ::std::uintptr_t kRva_SetParentsEmailWithinInputField = 0x1DD4F440u;
    static constexpr int kSlot_SetParentsEmailWithinInputField = 16;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_21_0 = 0x1DD501E0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_21_1 = 0x1DD50200u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_21_2 = 0x1DD50220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeGatePayValidationManager__AgeGateParentalConsentDialogBridge_TypeDefinitionIndex = 9688u;
#pragma pack(push, 1)
class AgeGatePayValidationManager__AgeGateParentalConsentDialogBridge : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::UI::OS::IWinAgeGateParentalConsentDialog* bridge; // 0x10
    ::Il2CppObject* m_OnShowParentalControlProcessButtonPressed_k_u_BackingField; // 0x18
    ::Il2CppObject* m_OnNextButtonPressed_k_u_BackingField; // 0x20
    ::Il2CppObject* m_OnInputValueChanged_k_u_BackingField; // 0x28
    ::Il2CppObject* m_OnInputCompleted_k_u_BackingField; // 0x30
    ::Il2CppObject* m_OnClosed_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MiHoYo::SDK::UI::OS::IWinAgeGateParentalConsentDialog*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD4F310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MiHoYo::SDK::UI::OS::IWinAgeGateParentalConsentDialog* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::UI::OS::IWinAgeGateParentalConsentDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnInputCompleted = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnInputCompleted { static constexpr ::std::uintptr_t rva = 0x1DD50080u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OnInputCompleted"; using Fn = Fn_get_OnInputCompleted; };
    ::Il2CppObject* get_OnInputCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_GET_ONINPUTCOMPLETED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_GET_ONINPUTCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnInputCompleted() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_OnInputCompleted = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnInputCompleted { static constexpr ::std::uintptr_t rva = 0x1DD50090u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_OnInputCompleted"; using Fn = Fn_set_OnInputCompleted; };
    ::System::Void set_OnInputCompleted(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_SET_ONINPUTCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_SET_ONINPUTCOMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnInputCompleted(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_OnInputValueChanged = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnInputValueChanged { static constexpr ::std::uintptr_t rva = 0x1DD500A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_OnInputValueChanged"; using Fn = Fn_get_OnInputValueChanged; };
    ::Il2CppObject* get_OnInputValueChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_GET_ONINPUTVALUECHANGED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_GET_ONINPUTVALUECHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnInputValueChanged() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_OnInputValueChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnInputValueChanged { static constexpr ::std::uintptr_t rva = 0x1DD500B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_OnInputValueChanged"; using Fn = Fn_set_OnInputValueChanged; };
    ::System::Void set_OnInputValueChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_SET_ONINPUTVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_SET_ONINPUTVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnInputValueChanged(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_OnNextButtonPressed = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnNextButtonPressed { static constexpr ::std::uintptr_t rva = 0x1DD500C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_OnNextButtonPressed"; using Fn = Fn_get_OnNextButtonPressed; };
    ::Il2CppObject* get_OnNextButtonPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_GET_ONNEXTBUTTONPRESSED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_GET_ONNEXTBUTTONPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnNextButtonPressed() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_OnNextButtonPressed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnNextButtonPressed { static constexpr ::std::uintptr_t rva = 0x1DD500D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_OnNextButtonPressed"; using Fn = Fn_set_OnNextButtonPressed; };
    ::System::Void set_OnNextButtonPressed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_SET_ONNEXTBUTTONPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_SET_ONNEXTBUTTONPRESSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnNextButtonPressed(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_OnShowParentalControlProcessButtonPressed = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnShowParentalControlProcessButtonPressed { static constexpr ::std::uintptr_t rva = 0x1DD500E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_OnShowParentalControlProcessButtonPressed"; using Fn = Fn_get_OnShowParentalControlProcessButtonPressed; };
    ::Il2CppObject* get_OnShowParentalControlProcessButtonPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_GET_ONSHOWPARENTALCONTROLPROCESSBUTTONPRESSED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_GET_ONSHOWPARENTALCONTROLPROCESSBUTTONPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnShowParentalControlProcessButtonPressed() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_OnShowParentalControlProcessButtonPressed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnShowParentalControlProcessButtonPressed { static constexpr ::std::uintptr_t rva = 0x1DD500F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "set_OnShowParentalControlProcessButtonPressed"; using Fn = Fn_set_OnShowParentalControlProcessButtonPressed; };
    ::System::Void set_OnShowParentalControlProcessButtonPressed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_SET_ONSHOWPARENTALCONTROLPROCESSBUTTONPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_SET_ONSHOWPARENTALCONTROLPROCESSBUTTONPRESSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnShowParentalControlProcessButtonPressed(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_get_OnClosed = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnClosed { static constexpr ::std::uintptr_t rva = 0x1DD50100u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_OnClosed"; using Fn = Fn_get_OnClosed; };
    ::Il2CppObject* get_OnClosed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_GET_ONCLOSED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_GET_ONCLOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnClosed() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_OnClosed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnClosed { static constexpr ::std::uintptr_t rva = 0x1DD50110u; static constexpr int slot = 13; static constexpr ::std::string_view name = "set_OnClosed"; using Fn = Fn_set_OnClosed; };
    ::System::Void set_OnClosed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_SET_ONCLOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_SET_ONCLOSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnClosed(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_HideDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideDialog { static constexpr ::std::uintptr_t rva = 0x1DD50120u; static constexpr int slot = 14; static constexpr ::std::string_view name = "HideDialog"; using Fn = Fn_HideDialog; };
    ::System::Void HideDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_HIDEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_HIDEDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HideDialog() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_SetInteractable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInteractable { static constexpr ::std::uintptr_t rva = 0x1DD501D0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "SetInteractable"; using Fn = Fn_SetInteractable; };
    ::System::Void SetInteractable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_SETINTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_SETINTERACTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetInteractable(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_SetParentsEmailWithinInputField = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetParentsEmailWithinInputField { static constexpr ::std::uintptr_t rva = 0x1DD4F440u; static constexpr int slot = 16; static constexpr ::std::string_view name = "SetParentsEmailWithinInputField"; using Fn = Fn_SetParentsEmailWithinInputField; };
    ::System::Void SetParentsEmailWithinInputField(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_SETPARENTSEMAILWITHININPUTFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_SETPARENTSEMAILWITHININPUTFIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetParentsEmailWithinInputField(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_u_u_ctor_b_u_21_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_21_0 { static constexpr ::std::uintptr_t rva = 0x1DD501E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__21_0"; using Fn = Fn_u_u_ctor_b_u_21_0; };
    ::System::Void u_u_ctor_b_u_21_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_CTOR_B_21_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_CTOR_B_21_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_21_1 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_21_1 { static constexpr ::std::uintptr_t rva = 0x1DD50200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__21_1"; using Fn = Fn_u_u_ctor_b_u_21_1; };
    ::System::Void u_u_ctor_b_u_21_1(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_CTOR_B_21_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_CTOR_B_21_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_21_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_21_2 { static constexpr ::std::uintptr_t rva = 0x1DD50220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__21_2"; using Fn = Fn_u_u_ctor_b_u_21_2; };
    ::System::Void u_u_ctor_b_u_21_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_CTOR_B_21_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTDIALOGBRIDGE_CTOR_B_21_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeGatePayValidationManager__AgeGateParentalConsentDialogBridge) == 0x40, "AgeGatePayValidationManager__AgeGateParentalConsentDialogBridge size mismatch");
static_assert(offsetof(AgeGatePayValidationManager__AgeGateParentalConsentDialogBridge, bridge) == 0x10, "AgeGatePayValidationManager__AgeGateParentalConsentDialogBridge.bridge offset mismatch");
static_assert(offsetof(AgeGatePayValidationManager__AgeGateParentalConsentDialogBridge, m_OnShowParentalControlProcessButtonPressed_k_u_BackingField) == 0x18, "AgeGatePayValidationManager__AgeGateParentalConsentDialogBridge.m_OnShowParentalControlProcessButtonPressed_k_u_BackingField offset mismatch");
static_assert(offsetof(AgeGatePayValidationManager__AgeGateParentalConsentDialogBridge, m_OnNextButtonPressed_k_u_BackingField) == 0x20, "AgeGatePayValidationManager__AgeGateParentalConsentDialogBridge.m_OnNextButtonPressed_k_u_BackingField offset mismatch");
static_assert(offsetof(AgeGatePayValidationManager__AgeGateParentalConsentDialogBridge, m_OnInputValueChanged_k_u_BackingField) == 0x28, "AgeGatePayValidationManager__AgeGateParentalConsentDialogBridge.m_OnInputValueChanged_k_u_BackingField offset mismatch");
static_assert(offsetof(AgeGatePayValidationManager__AgeGateParentalConsentDialogBridge, m_OnInputCompleted_k_u_BackingField) == 0x30, "AgeGatePayValidationManager__AgeGateParentalConsentDialogBridge.m_OnInputCompleted_k_u_BackingField offset mismatch");
static_assert(offsetof(AgeGatePayValidationManager__AgeGateParentalConsentDialogBridge, m_OnClosed_k_u_BackingField) == 0x38, "AgeGatePayValidationManager__AgeGateParentalConsentDialogBridge.m_OnClosed_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win::OS
