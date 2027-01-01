#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFD7D40)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_GET_ONVERIFYBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD7B70)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_SET_ONVERIFYBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD7B80)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD7B90)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD7BA0)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFD7BB0)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DFD7CB0)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_SHOW_B_8_0_OFFSET UNITYSDK_OFFSET(0x1DFD7D50)
#define MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_SHOW_B_8_1_OFFSET UNITYSDK_OFFSET(0x1DFD7D70)

namespace MiHoYo::SDK::UI::Internal::OS {
namespace offsets {
struct AgeAssuranceRequiredDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8487u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnVerifyBtnClicked_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OnCloseBtnClicked_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFD7D40u;
    static constexpr ::std::uintptr_t kRva_get_OnVerifyBtnClicked = 0x1DFD7B70u;
    static constexpr int kSlot_get_OnVerifyBtnClicked = 4;
    static constexpr ::std::uintptr_t kRva_set_OnVerifyBtnClicked = 0x1DFD7B80u;
    static constexpr int kSlot_set_OnVerifyBtnClicked = 5;
    static constexpr ::std::uintptr_t kRva_get_OnCloseBtnClicked = 0x1DFD7B90u;
    static constexpr int kSlot_get_OnCloseBtnClicked = 6;
    static constexpr ::std::uintptr_t kRva_set_OnCloseBtnClicked = 0x1DFD7BA0u;
    static constexpr int kSlot_set_OnCloseBtnClicked = 7;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DFD7BB0u;
    static constexpr int kSlot_Show = 8;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DFD7CB0u;
    static constexpr int kSlot_Hide = 9;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_8_0 = 0x1DFD7D50u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_8_1 = 0x1DFD7D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeAssuranceRequiredDialog_TypeDefinitionIndex = 8487u;
#pragma pack(push, 1)
class AgeAssuranceRequiredDialog : public ::Il2CppObject {
public:
    ::System::Action* m_OnVerifyBtnClicked_k_u_BackingField; // 0x10
    ::System::Action* m_OnCloseBtnClicked_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFD7D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnVerifyBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnVerifyBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD7B70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OnVerifyBtnClicked"; using Fn = Fn_get_OnVerifyBtnClicked; };
    ::System::Action* get_OnVerifyBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_GET_ONVERIFYBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_GET_ONVERIFYBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnVerifyBtnClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_OnVerifyBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnVerifyBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD7B80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_OnVerifyBtnClicked"; using Fn = Fn_set_OnVerifyBtnClicked; };
    ::System::Void set_OnVerifyBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_SET_ONVERIFYBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_SET_ONVERIFYBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnVerifyBtnClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_OnCloseBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnCloseBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD7B90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_OnCloseBtnClicked"; using Fn = Fn_get_OnCloseBtnClicked; };
    ::System::Action* get_OnCloseBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnCloseBtnClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_OnCloseBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnCloseBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD7BA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_OnCloseBtnClicked"; using Fn = Fn_set_OnCloseBtnClicked; };
    ::System::Void set_OnCloseBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnCloseBtnClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Show = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DFD7BB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_SHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Show() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DFD7CB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Hide() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_Show_b_u_8_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0x1DFD7D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__8_0"; using Fn = Fn_m_Show_b_u_8_0; };
    ::System::Void m_Show_b_u_8_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_SHOW_B_8_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_SHOW_B_8_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_8_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_8_1 { static constexpr ::std::uintptr_t rva = 0x1DFD7D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__8_1"; using Fn = Fn_m_Show_b_u_8_1; };
    ::System::Void m_Show_b_u_8_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_SHOW_B_8_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_AGEASSURANCEREQUIREDDIALOG_SHOW_B_8_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeAssuranceRequiredDialog) == 0x20, "AgeAssuranceRequiredDialog size mismatch");
static_assert(offsetof(AgeAssuranceRequiredDialog, m_OnVerifyBtnClicked_k_u_BackingField) == 0x10, "AgeAssuranceRequiredDialog.m_OnVerifyBtnClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(AgeAssuranceRequiredDialog, m_OnCloseBtnClicked_k_u_BackingField) == 0x18, "AgeAssuranceRequiredDialog.m_OnCloseBtnClicked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI::Internal::OS
