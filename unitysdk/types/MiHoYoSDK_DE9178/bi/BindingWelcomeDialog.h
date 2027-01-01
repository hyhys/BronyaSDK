#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UI_INTERNAL_OS_BINDINGWELCOMEDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFD8840)
#define MIHOYO_SDK_UI_INTERNAL_OS_BINDINGWELCOMEDIALOG_GET_ONBINDEXISTINGBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD86C0)
#define MIHOYO_SDK_UI_INTERNAL_OS_BINDINGWELCOMEDIALOG_SET_ONBINDEXISTINGBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD86D0)
#define MIHOYO_SDK_UI_INTERNAL_OS_BINDINGWELCOMEDIALOG_GET_ONCONFIRMCREATENEWBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD86E0)
#define MIHOYO_SDK_UI_INTERNAL_OS_BINDINGWELCOMEDIALOG_SET_ONCONFIRMCREATENEWBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD86F0)
#define MIHOYO_SDK_UI_INTERNAL_OS_BINDINGWELCOMEDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD8700)
#define MIHOYO_SDK_UI_INTERNAL_OS_BINDINGWELCOMEDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD8710)
#define MIHOYO_SDK_UI_INTERNAL_OS_BINDINGWELCOMEDIALOG_GET_GETUSERNICKNAME_OFFSET UNITYSDK_OFFSET(0x1DFD8720)
#define MIHOYO_SDK_UI_INTERNAL_OS_BINDINGWELCOMEDIALOG_SET_GETUSERNICKNAME_OFFSET UNITYSDK_OFFSET(0x1DFD8730)
#define MIHOYO_SDK_UI_INTERNAL_OS_BINDINGWELCOMEDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFD8740)
#define MIHOYO_SDK_UI_INTERNAL_OS_BINDINGWELCOMEDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DFD87D0)

namespace MiHoYo::SDK::UI::Internal::OS {
namespace offsets {
struct BindingWelcomeDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8495u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnConfirmCreateNewBtnClicked_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OnCloseBtnClicked_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_GetUserNickName_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OnBindExistingBtnClicked_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFD8840u;
    static constexpr ::std::uintptr_t kRva_get_OnBindExistingBtnClicked = 0x1DFD86C0u;
    static constexpr int kSlot_get_OnBindExistingBtnClicked = 4;
    static constexpr ::std::uintptr_t kRva_set_OnBindExistingBtnClicked = 0x1DFD86D0u;
    static constexpr int kSlot_set_OnBindExistingBtnClicked = 5;
    static constexpr ::std::uintptr_t kRva_get_OnConfirmCreateNewBtnClicked = 0x1DFD86E0u;
    static constexpr int kSlot_get_OnConfirmCreateNewBtnClicked = 6;
    static constexpr ::std::uintptr_t kRva_set_OnConfirmCreateNewBtnClicked = 0x1DFD86F0u;
    static constexpr int kSlot_set_OnConfirmCreateNewBtnClicked = 7;
    static constexpr ::std::uintptr_t kRva_get_OnCloseBtnClicked = 0x1DFD8700u;
    static constexpr int kSlot_get_OnCloseBtnClicked = 8;
    static constexpr ::std::uintptr_t kRva_set_OnCloseBtnClicked = 0x1DFD8710u;
    static constexpr int kSlot_set_OnCloseBtnClicked = 9;
    static constexpr ::std::uintptr_t kRva_get_GetUserNickName = 0x1DFD8720u;
    static constexpr int kSlot_get_GetUserNickName = 10;
    static constexpr ::std::uintptr_t kRva_set_GetUserNickName = 0x1DFD8730u;
    static constexpr int kSlot_set_GetUserNickName = 11;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DFD8740u;
    static constexpr int kSlot_Show = 12;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DFD87D0u;
    static constexpr int kSlot_Hide = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindingWelcomeDialog_TypeDefinitionIndex = 8495u;
#pragma pack(push, 1)
class BindingWelcomeDialog : public ::Il2CppObject {
public:
    ::System::Action* m_OnConfirmCreateNewBtnClicked_k_u_BackingField; // 0x10
    ::System::Action* m_OnCloseBtnClicked_k_u_BackingField; // 0x18
    ::Il2CppObject* m_GetUserNickName_k_u_BackingField; // 0x20
    ::System::Action* m_OnBindExistingBtnClicked_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFD8840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_BINDINGWELCOMEDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_BINDINGWELCOMEDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnBindExistingBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnBindExistingBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD86C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OnBindExistingBtnClicked"; using Fn = Fn_get_OnBindExistingBtnClicked; };
    ::System::Action* get_OnBindExistingBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_BINDINGWELCOMEDIALOG_GET_ONBINDEXISTINGBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_BINDINGWELCOMEDIALOG_GET_ONBINDEXISTINGBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnBindExistingBtnClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_OnBindExistingBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnBindExistingBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD86D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_OnBindExistingBtnClicked"; using Fn = Fn_set_OnBindExistingBtnClicked; };
    ::System::Void set_OnBindExistingBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_BINDINGWELCOMEDIALOG_SET_ONBINDEXISTINGBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_BINDINGWELCOMEDIALOG_SET_ONBINDEXISTINGBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnBindExistingBtnClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_OnConfirmCreateNewBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnConfirmCreateNewBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD86E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_OnConfirmCreateNewBtnClicked"; using Fn = Fn_get_OnConfirmCreateNewBtnClicked; };
    ::System::Action* get_OnConfirmCreateNewBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_BINDINGWELCOMEDIALOG_GET_ONCONFIRMCREATENEWBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_BINDINGWELCOMEDIALOG_GET_ONCONFIRMCREATENEWBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnConfirmCreateNewBtnClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_OnConfirmCreateNewBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnConfirmCreateNewBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD86F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_OnConfirmCreateNewBtnClicked"; using Fn = Fn_set_OnConfirmCreateNewBtnClicked; };
    ::System::Void set_OnConfirmCreateNewBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_BINDINGWELCOMEDIALOG_SET_ONCONFIRMCREATENEWBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_BINDINGWELCOMEDIALOG_SET_ONCONFIRMCREATENEWBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnConfirmCreateNewBtnClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_OnCloseBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnCloseBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD8700u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_OnCloseBtnClicked"; using Fn = Fn_get_OnCloseBtnClicked; };
    ::System::Action* get_OnCloseBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_BINDINGWELCOMEDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_BINDINGWELCOMEDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnCloseBtnClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_OnCloseBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnCloseBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD8710u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_OnCloseBtnClicked"; using Fn = Fn_set_OnCloseBtnClicked; };
    ::System::Void set_OnCloseBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_BINDINGWELCOMEDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_BINDINGWELCOMEDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnCloseBtnClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_GetUserNickName = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GetUserNickName { static constexpr ::std::uintptr_t rva = 0x1DFD8720u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_GetUserNickName"; using Fn = Fn_get_GetUserNickName; };
    ::Il2CppObject* get_GetUserNickName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_BINDINGWELCOMEDIALOG_GET_GETUSERNICKNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_BINDINGWELCOMEDIALOG_GET_GETUSERNICKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_GetUserNickName() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_GetUserNickName = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_GetUserNickName { static constexpr ::std::uintptr_t rva = 0x1DFD8730u; static constexpr int slot = 11; static constexpr ::std::string_view name = "set_GetUserNickName"; using Fn = Fn_set_GetUserNickName; };
    ::System::Void set_GetUserNickName(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_BINDINGWELCOMEDIALOG_SET_GETUSERNICKNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_BINDINGWELCOMEDIALOG_SET_GETUSERNICKNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_GetUserNickName(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_Show = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DFD8740u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_BINDINGWELCOMEDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_BINDINGWELCOMEDIALOG_SHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Show() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DFD87D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_BINDINGWELCOMEDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_BINDINGWELCOMEDIALOG_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Hide() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindingWelcomeDialog) == 0x30, "BindingWelcomeDialog size mismatch");
static_assert(offsetof(BindingWelcomeDialog, m_OnConfirmCreateNewBtnClicked_k_u_BackingField) == 0x10, "BindingWelcomeDialog.m_OnConfirmCreateNewBtnClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(BindingWelcomeDialog, m_OnCloseBtnClicked_k_u_BackingField) == 0x18, "BindingWelcomeDialog.m_OnCloseBtnClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(BindingWelcomeDialog, m_GetUserNickName_k_u_BackingField) == 0x20, "BindingWelcomeDialog.m_GetUserNickName_k_u_BackingField offset mismatch");
static_assert(offsetof(BindingWelcomeDialog, m_OnBindExistingBtnClicked_k_u_BackingField) == 0x28, "BindingWelcomeDialog.m_OnBindExistingBtnClicked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI::Internal::OS
