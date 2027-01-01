#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFE0780)
#define MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_GET_ONCONFIRMBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFE03C0)
#define MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_SET_ONCONFIRMBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFE03D0)
#define MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFE03E0)
#define MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFE03F0)
#define MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFE0400)
#define MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DFE0660)
#define MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_SHOW_B_8_0_OFFSET UNITYSDK_OFFSET(0x1DFE0790)
#define MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_SHOW_B_8_1_OFFSET UNITYSDK_OFFSET(0x1DFE07B0)

namespace MiHoYo::SDK::UI::Internal::OS {
namespace offsets {
struct PaymentBlockedDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8492u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnCloseBtnClicked_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OnConfirmBtnClicked_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFE0780u;
    static constexpr ::std::uintptr_t kRva_get_OnConfirmBtnClicked = 0x1DFE03C0u;
    static constexpr int kSlot_get_OnConfirmBtnClicked = 4;
    static constexpr ::std::uintptr_t kRva_set_OnConfirmBtnClicked = 0x1DFE03D0u;
    static constexpr int kSlot_set_OnConfirmBtnClicked = 5;
    static constexpr ::std::uintptr_t kRva_get_OnCloseBtnClicked = 0x1DFE03E0u;
    static constexpr int kSlot_get_OnCloseBtnClicked = 6;
    static constexpr ::std::uintptr_t kRva_set_OnCloseBtnClicked = 0x1DFE03F0u;
    static constexpr int kSlot_set_OnCloseBtnClicked = 7;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DFE0400u;
    static constexpr int kSlot_Show = 8;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DFE0660u;
    static constexpr int kSlot_Hide = 9;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_8_0 = 0x1DFE0790u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_8_1 = 0x1DFE07B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PaymentBlockedDialog_TypeDefinitionIndex = 8492u;
#pragma pack(push, 1)
class PaymentBlockedDialog : public ::Il2CppObject {
public:
    ::System::Action* m_OnCloseBtnClicked_k_u_BackingField; // 0x10
    ::System::Action* m_OnConfirmBtnClicked_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFE0780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnConfirmBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnConfirmBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFE03C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OnConfirmBtnClicked"; using Fn = Fn_get_OnConfirmBtnClicked; };
    ::System::Action* get_OnConfirmBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_GET_ONCONFIRMBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_GET_ONCONFIRMBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnConfirmBtnClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_OnConfirmBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnConfirmBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFE03D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_OnConfirmBtnClicked"; using Fn = Fn_set_OnConfirmBtnClicked; };
    ::System::Void set_OnConfirmBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_SET_ONCONFIRMBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_SET_ONCONFIRMBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnConfirmBtnClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_OnCloseBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnCloseBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFE03E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_OnCloseBtnClicked"; using Fn = Fn_get_OnCloseBtnClicked; };
    ::System::Action* get_OnCloseBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnCloseBtnClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_OnCloseBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnCloseBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFE03F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_OnCloseBtnClicked"; using Fn = Fn_set_OnCloseBtnClicked; };
    ::System::Void set_OnCloseBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnCloseBtnClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Show = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DFE0400u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_SHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Show() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DFE0660u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Hide() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_Show_b_u_8_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0x1DFE0790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__8_0"; using Fn = Fn_m_Show_b_u_8_0; };
    ::System::Void m_Show_b_u_8_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_SHOW_B_8_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_SHOW_B_8_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_8_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_8_1 { static constexpr ::std::uintptr_t rva = 0x1DFE07B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__8_1"; using Fn = Fn_m_Show_b_u_8_1; };
    ::System::Void m_Show_b_u_8_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_SHOW_B_8_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_PAYMENTBLOCKEDDIALOG_SHOW_B_8_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PaymentBlockedDialog) == 0x20, "PaymentBlockedDialog size mismatch");
static_assert(offsetof(PaymentBlockedDialog, m_OnCloseBtnClicked_k_u_BackingField) == 0x10, "PaymentBlockedDialog.m_OnCloseBtnClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(PaymentBlockedDialog, m_OnConfirmBtnClicked_k_u_BackingField) == 0x18, "PaymentBlockedDialog.m_OnConfirmBtnClicked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI::Internal::OS
