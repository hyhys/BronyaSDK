#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFD8150)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_GET_ONNEXTBUTTONCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD7F10)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_SET_ONNEXTBUTTONCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD7F20)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_GET_ONSHOWPARENTALCONTROLPROCESSBUTTONPRESSED_OFFSET UNITYSDK_OFFSET(0x1DFD7F30)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_SET_ONSHOWPARENTALCONTROLPROCESSBUTTONPRESSED_OFFSET UNITYSDK_OFFSET(0x1DFD7F40)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD7F50)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD7F60)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFD7F70)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DFD80C0)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_SHOW_B_12_0_OFFSET UNITYSDK_OFFSET(0x1DFD8160)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_SHOW_B_12_1_OFFSET UNITYSDK_OFFSET(0x1DFD8180)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_SHOW_B_12_2_OFFSET UNITYSDK_OFFSET(0x1DFD81A0)

namespace MiHoYo::SDK::UI::Internal::OS {
namespace offsets {
struct AgeGateParentalConsentDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8490u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnShowParentalControlProcessButtonPressed_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OnNextButtonClicked_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField__onCloseBtnClicked_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFD8150u;
    static constexpr ::std::uintptr_t kRva_get_OnNextButtonClicked = 0x1DFD7F10u;
    static constexpr int kSlot_get_OnNextButtonClicked = 4;
    static constexpr ::std::uintptr_t kRva_set_OnNextButtonClicked = 0x1DFD7F20u;
    static constexpr int kSlot_set_OnNextButtonClicked = 5;
    static constexpr ::std::uintptr_t kRva_get_OnShowParentalControlProcessButtonPressed = 0x1DFD7F30u;
    static constexpr int kSlot_get_OnShowParentalControlProcessButtonPressed = 6;
    static constexpr ::std::uintptr_t kRva_set_OnShowParentalControlProcessButtonPressed = 0x1DFD7F40u;
    static constexpr int kSlot_set_OnShowParentalControlProcessButtonPressed = 7;
    static constexpr ::std::uintptr_t kRva_get_onCloseBtnClicked = 0x1DFD7F50u;
    static constexpr int kSlot_get_onCloseBtnClicked = 8;
    static constexpr ::std::uintptr_t kRva_set_onCloseBtnClicked = 0x1DFD7F60u;
    static constexpr int kSlot_set_onCloseBtnClicked = 9;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DFD7F70u;
    static constexpr int kSlot_Show = 10;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DFD80C0u;
    static constexpr int kSlot_Hide = 11;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_12_0 = 0x1DFD8160u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_12_1 = 0x1DFD8180u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_12_2 = 0x1DFD81A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeGateParentalConsentDialog_TypeDefinitionIndex = 8490u;
#pragma pack(push, 1)
class AgeGateParentalConsentDialog : public ::Il2CppObject {
public:
    ::System::Action* m_OnShowParentalControlProcessButtonPressed_k_u_BackingField; // 0x10
    ::Il2CppObject* m_OnNextButtonClicked_k_u_BackingField; // 0x18
    ::System::Action* _onCloseBtnClicked_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFD8150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnNextButtonClicked = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnNextButtonClicked { static constexpr ::std::uintptr_t rva = 0x1DFD7F10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OnNextButtonClicked"; using Fn = Fn_get_OnNextButtonClicked; };
    ::Il2CppObject* get_OnNextButtonClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_GET_ONNEXTBUTTONCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_GET_ONNEXTBUTTONCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnNextButtonClicked() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_OnNextButtonClicked = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnNextButtonClicked { static constexpr ::std::uintptr_t rva = 0x1DFD7F20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_OnNextButtonClicked"; using Fn = Fn_set_OnNextButtonClicked; };
    ::System::Void set_OnNextButtonClicked(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_SET_ONNEXTBUTTONCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_SET_ONNEXTBUTTONCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnNextButtonClicked(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_OnShowParentalControlProcessButtonPressed = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnShowParentalControlProcessButtonPressed { static constexpr ::std::uintptr_t rva = 0x1DFD7F30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_OnShowParentalControlProcessButtonPressed"; using Fn = Fn_get_OnShowParentalControlProcessButtonPressed; };
    ::System::Action* get_OnShowParentalControlProcessButtonPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_GET_ONSHOWPARENTALCONTROLPROCESSBUTTONPRESSED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_GET_ONSHOWPARENTALCONTROLPROCESSBUTTONPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnShowParentalControlProcessButtonPressed() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_OnShowParentalControlProcessButtonPressed = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnShowParentalControlProcessButtonPressed { static constexpr ::std::uintptr_t rva = 0x1DFD7F40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_OnShowParentalControlProcessButtonPressed"; using Fn = Fn_set_OnShowParentalControlProcessButtonPressed; };
    ::System::Void set_OnShowParentalControlProcessButtonPressed(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_SET_ONSHOWPARENTALCONTROLPROCESSBUTTONPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_SET_ONSHOWPARENTALCONTROLPROCESSBUTTONPRESSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnShowParentalControlProcessButtonPressed(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_onCloseBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_onCloseBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD7F50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_onCloseBtnClicked"; using Fn = Fn_get_onCloseBtnClicked; };
    ::System::Action* get_onCloseBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_onCloseBtnClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_onCloseBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_onCloseBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD7F60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_onCloseBtnClicked"; using Fn = Fn_set_onCloseBtnClicked; };
    ::System::Void set_onCloseBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_onCloseBtnClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Show = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DFD7F70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_SHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Show() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DFD80C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Hide() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_Show_b_u_12_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0x1DFD8160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__12_0"; using Fn = Fn_m_Show_b_u_12_0; };
    ::System::Void m_Show_b_u_12_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_SHOW_B_12_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_SHOW_B_12_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Show_b_u_12_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_12_1 { static constexpr ::std::uintptr_t rva = 0x1DFD8180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__12_1"; using Fn = Fn_m_Show_b_u_12_1; };
    ::System::Void m_Show_b_u_12_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_SHOW_B_12_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_SHOW_B_12_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_12_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_12_2 { static constexpr ::std::uintptr_t rva = 0x1DFD81A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__12_2"; using Fn = Fn_m_Show_b_u_12_2; };
    ::System::Void m_Show_b_u_12_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_SHOW_B_12_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_AGEGATEPARENTALCONSENTDIALOG_SHOW_B_12_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeGateParentalConsentDialog) == 0x28, "AgeGateParentalConsentDialog size mismatch");
static_assert(offsetof(AgeGateParentalConsentDialog, m_OnShowParentalControlProcessButtonPressed_k_u_BackingField) == 0x10, "AgeGateParentalConsentDialog.m_OnShowParentalControlProcessButtonPressed_k_u_BackingField offset mismatch");
static_assert(offsetof(AgeGateParentalConsentDialog, m_OnNextButtonClicked_k_u_BackingField) == 0x18, "AgeGateParentalConsentDialog.m_OnNextButtonClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(AgeGateParentalConsentDialog, _onCloseBtnClicked_k_u_BackingField) == 0x20, "AgeGateParentalConsentDialog._onCloseBtnClicked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI::Internal::OS
