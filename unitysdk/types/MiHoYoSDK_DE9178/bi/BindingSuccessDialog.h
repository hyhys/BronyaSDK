#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UI_INTERNAL_OS_BINDINGSUCCESSDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFD86B0)
#define MIHOYO_SDK_UI_INTERNAL_OS_BINDINGSUCCESSDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD85A0)
#define MIHOYO_SDK_UI_INTERNAL_OS_BINDINGSUCCESSDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD85B0)
#define MIHOYO_SDK_UI_INTERNAL_OS_BINDINGSUCCESSDIALOG_GET_ONCONFIRMBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD85C0)
#define MIHOYO_SDK_UI_INTERNAL_OS_BINDINGSUCCESSDIALOG_SET_ONCONFIRMBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD85D0)
#define MIHOYO_SDK_UI_INTERNAL_OS_BINDINGSUCCESSDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFD85E0)
#define MIHOYO_SDK_UI_INTERNAL_OS_BINDINGSUCCESSDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DFD8640)

namespace MiHoYo::SDK::UI::Internal::OS {
namespace offsets {
struct BindingSuccessDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8494u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnConfirmBtnClicked_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OnCloseBtnClicked_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFD86B0u;
    static constexpr ::std::uintptr_t kRva_get_OnCloseBtnClicked = 0x1DFD85A0u;
    static constexpr int kSlot_get_OnCloseBtnClicked = 4;
    static constexpr ::std::uintptr_t kRva_set_OnCloseBtnClicked = 0x1DFD85B0u;
    static constexpr int kSlot_set_OnCloseBtnClicked = 5;
    static constexpr ::std::uintptr_t kRva_get_OnConfirmBtnClicked = 0x1DFD85C0u;
    static constexpr int kSlot_get_OnConfirmBtnClicked = 6;
    static constexpr ::std::uintptr_t kRva_set_OnConfirmBtnClicked = 0x1DFD85D0u;
    static constexpr int kSlot_set_OnConfirmBtnClicked = 7;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DFD85E0u;
    static constexpr int kSlot_Show = 8;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DFD8640u;
    static constexpr int kSlot_Hide = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindingSuccessDialog_TypeDefinitionIndex = 8494u;
#pragma pack(push, 1)
class BindingSuccessDialog : public ::Il2CppObject {
public:
    ::System::Action* m_OnConfirmBtnClicked_k_u_BackingField; // 0x10
    ::System::Action* m_OnCloseBtnClicked_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFD86B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_BINDINGSUCCESSDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_BINDINGSUCCESSDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnCloseBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnCloseBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD85A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OnCloseBtnClicked"; using Fn = Fn_get_OnCloseBtnClicked; };
    ::System::Action* get_OnCloseBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_BINDINGSUCCESSDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_BINDINGSUCCESSDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnCloseBtnClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_OnCloseBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnCloseBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD85B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_OnCloseBtnClicked"; using Fn = Fn_set_OnCloseBtnClicked; };
    ::System::Void set_OnCloseBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_BINDINGSUCCESSDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_BINDINGSUCCESSDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnCloseBtnClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_OnConfirmBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnConfirmBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD85C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_OnConfirmBtnClicked"; using Fn = Fn_get_OnConfirmBtnClicked; };
    ::System::Action* get_OnConfirmBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_BINDINGSUCCESSDIALOG_GET_ONCONFIRMBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_BINDINGSUCCESSDIALOG_GET_ONCONFIRMBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnConfirmBtnClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_OnConfirmBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnConfirmBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD85D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_OnConfirmBtnClicked"; using Fn = Fn_set_OnConfirmBtnClicked; };
    ::System::Void set_OnConfirmBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_BINDINGSUCCESSDIALOG_SET_ONCONFIRMBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_BINDINGSUCCESSDIALOG_SET_ONCONFIRMBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnConfirmBtnClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Show = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DFD85E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_BINDINGSUCCESSDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_BINDINGSUCCESSDIALOG_SHOW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Show(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DFD8640u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_BINDINGSUCCESSDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_BINDINGSUCCESSDIALOG_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Hide() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindingSuccessDialog) == 0x20, "BindingSuccessDialog size mismatch");
static_assert(offsetof(BindingSuccessDialog, m_OnConfirmBtnClicked_k_u_BackingField) == 0x10, "BindingSuccessDialog.m_OnConfirmBtnClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(BindingSuccessDialog, m_OnCloseBtnClicked_k_u_BackingField) == 0x18, "BindingSuccessDialog.m_OnCloseBtnClicked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI::Internal::OS
