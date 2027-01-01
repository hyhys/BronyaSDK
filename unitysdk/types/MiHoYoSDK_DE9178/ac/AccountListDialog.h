#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFD78A0)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_GET_ONLOGINBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD7590)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_SET_ONLOGINBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD75A0)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_GET_ONDELETEACCOUNTBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD75B0)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_SET_ONDELETEACCOUNTBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD75C0)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_GET_ONLOGINBYANOTHERACCOUNTBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD75D0)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_SET_ONLOGINBYANOTHERACCOUNTBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD75E0)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD75F0)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD7600)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_GET_ONACCOUNTSELECTED_OFFSET UNITYSDK_OFFSET(0x1DFD7610)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_SET_ONACCOUNTSELECTED_OFFSET UNITYSDK_OFFSET(0x1DFD7620)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFD7630)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DFD77E0)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_UPDATEACCOUNTLISTMODEL_OFFSET UNITYSDK_OFFSET(0x1DFD7850)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x1DFD7880)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_SHOW_B_20_0_OFFSET UNITYSDK_OFFSET(0x1DFD78B0)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_SHOW_B_20_1_OFFSET UNITYSDK_OFFSET(0x1DFD78F0)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_SHOW_B_20_2_OFFSET UNITYSDK_OFFSET(0x1DFD7930)

namespace MiHoYo::SDK::UI::Internal::OS {
namespace offsets {
struct AccountListDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8499u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnAccountSelected_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OnCloseBtnClicked_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OnLoginByAnotherAccountBtnClicked_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OnLoginBtnClicked_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_OnDeleteAccountBtnClicked_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFD78A0u;
    static constexpr ::std::uintptr_t kRva_get_OnLoginBtnClicked = 0x1DFD7590u;
    static constexpr int kSlot_get_OnLoginBtnClicked = 4;
    static constexpr ::std::uintptr_t kRva_set_OnLoginBtnClicked = 0x1DFD75A0u;
    static constexpr int kSlot_set_OnLoginBtnClicked = 5;
    static constexpr ::std::uintptr_t kRva_get_OnDeleteAccountBtnClicked = 0x1DFD75B0u;
    static constexpr int kSlot_get_OnDeleteAccountBtnClicked = 6;
    static constexpr ::std::uintptr_t kRva_set_OnDeleteAccountBtnClicked = 0x1DFD75C0u;
    static constexpr int kSlot_set_OnDeleteAccountBtnClicked = 7;
    static constexpr ::std::uintptr_t kRva_get_OnLoginByAnotherAccountBtnClicked = 0x1DFD75D0u;
    static constexpr int kSlot_get_OnLoginByAnotherAccountBtnClicked = 8;
    static constexpr ::std::uintptr_t kRva_set_OnLoginByAnotherAccountBtnClicked = 0x1DFD75E0u;
    static constexpr int kSlot_set_OnLoginByAnotherAccountBtnClicked = 9;
    static constexpr ::std::uintptr_t kRva_get_OnCloseBtnClicked = 0x1DFD75F0u;
    static constexpr int kSlot_get_OnCloseBtnClicked = 10;
    static constexpr ::std::uintptr_t kRva_set_OnCloseBtnClicked = 0x1DFD7600u;
    static constexpr int kSlot_set_OnCloseBtnClicked = 11;
    static constexpr ::std::uintptr_t kRva_get_OnAccountSelected = 0x1DFD7610u;
    static constexpr int kSlot_get_OnAccountSelected = 12;
    static constexpr ::std::uintptr_t kRva_set_OnAccountSelected = 0x1DFD7620u;
    static constexpr int kSlot_set_OnAccountSelected = 13;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DFD7630u;
    static constexpr int kSlot_Show = 15;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DFD77E0u;
    static constexpr int kSlot_Hide = 16;
    static constexpr ::std::uintptr_t kRva_UpdateAccountListModel = 0x1DFD7850u;
    static constexpr int kSlot_UpdateAccountListModel = 14;
    static constexpr ::std::uintptr_t kRva_IsVisible = 0x1DFD7880u;
    static constexpr int kSlot_IsVisible = 17;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_20_0 = 0x1DFD78B0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_20_1 = 0x1DFD78F0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_20_2 = 0x1DFD7930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AccountListDialog_TypeDefinitionIndex = 8499u;
#pragma pack(push, 1)
class AccountListDialog : public ::Il2CppObject {
public:
    ::Il2CppObject* m_OnAccountSelected_k_u_BackingField; // 0x10
    ::System::Action* m_OnCloseBtnClicked_k_u_BackingField; // 0x18
    ::System::Action* m_OnLoginByAnotherAccountBtnClicked_k_u_BackingField; // 0x20
    ::Il2CppObject* m_OnLoginBtnClicked_k_u_BackingField; // 0x28
    ::Il2CppObject* m_OnDeleteAccountBtnClicked_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFD78A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnLoginBtnClicked = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnLoginBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD7590u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OnLoginBtnClicked"; using Fn = Fn_get_OnLoginBtnClicked; };
    ::Il2CppObject* get_OnLoginBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_GET_ONLOGINBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_GET_ONLOGINBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnLoginBtnClicked() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_OnLoginBtnClicked = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnLoginBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD75A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_OnLoginBtnClicked"; using Fn = Fn_set_OnLoginBtnClicked; };
    ::System::Void set_OnLoginBtnClicked(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_SET_ONLOGINBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_SET_ONLOGINBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnLoginBtnClicked(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_OnDeleteAccountBtnClicked = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnDeleteAccountBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD75B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_OnDeleteAccountBtnClicked"; using Fn = Fn_get_OnDeleteAccountBtnClicked; };
    ::Il2CppObject* get_OnDeleteAccountBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_GET_ONDELETEACCOUNTBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_GET_ONDELETEACCOUNTBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnDeleteAccountBtnClicked() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_OnDeleteAccountBtnClicked = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnDeleteAccountBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD75C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_OnDeleteAccountBtnClicked"; using Fn = Fn_set_OnDeleteAccountBtnClicked; };
    ::System::Void set_OnDeleteAccountBtnClicked(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_SET_ONDELETEACCOUNTBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_SET_ONDELETEACCOUNTBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnDeleteAccountBtnClicked(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_OnLoginByAnotherAccountBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnLoginByAnotherAccountBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD75D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_OnLoginByAnotherAccountBtnClicked"; using Fn = Fn_get_OnLoginByAnotherAccountBtnClicked; };
    ::System::Action* get_OnLoginByAnotherAccountBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_GET_ONLOGINBYANOTHERACCOUNTBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_GET_ONLOGINBYANOTHERACCOUNTBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnLoginByAnotherAccountBtnClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_OnLoginByAnotherAccountBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnLoginByAnotherAccountBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD75E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_OnLoginByAnotherAccountBtnClicked"; using Fn = Fn_set_OnLoginByAnotherAccountBtnClicked; };
    ::System::Void set_OnLoginByAnotherAccountBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_SET_ONLOGINBYANOTHERACCOUNTBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_SET_ONLOGINBYANOTHERACCOUNTBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnLoginByAnotherAccountBtnClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_OnCloseBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnCloseBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD75F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_OnCloseBtnClicked"; using Fn = Fn_get_OnCloseBtnClicked; };
    ::System::Action* get_OnCloseBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnCloseBtnClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_OnCloseBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnCloseBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFD7600u; static constexpr int slot = 11; static constexpr ::std::string_view name = "set_OnCloseBtnClicked"; using Fn = Fn_set_OnCloseBtnClicked; };
    ::System::Void set_OnCloseBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnCloseBtnClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_get_OnAccountSelected = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnAccountSelected { static constexpr ::std::uintptr_t rva = 0x1DFD7610u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_OnAccountSelected"; using Fn = Fn_get_OnAccountSelected; };
    ::Il2CppObject* get_OnAccountSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_GET_ONACCOUNTSELECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_GET_ONACCOUNTSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnAccountSelected() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_OnAccountSelected = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnAccountSelected { static constexpr ::std::uintptr_t rva = 0x1DFD7620u; static constexpr int slot = 13; static constexpr ::std::string_view name = "set_OnAccountSelected"; using Fn = Fn_set_OnAccountSelected; };
    ::System::Void set_OnAccountSelected(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_SET_ONACCOUNTSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_SET_ONACCOUNTSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnAccountSelected(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_Show = ::System::Void (*)(void*, ::Il2CppList<::MiHoYo::SDK::AccountModel*>*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DFD7630u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(::Il2CppList<::MiHoYo::SDK::AccountModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::MiHoYo::SDK::AccountModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_SHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Show(::Il2CppList<::MiHoYo::SDK::AccountModel*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DFD77E0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Hide() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_UpdateAccountListModel = ::System::Void (*)(void*, ::Il2CppList<::MiHoYo::SDK::AccountModel*>*, const ::MethodInfo*);
    struct Hook_UpdateAccountListModel { static constexpr ::std::uintptr_t rva = 0x1DFD7850u; static constexpr int slot = 14; static constexpr ::std::string_view name = "UpdateAccountListModel"; using Fn = Fn_UpdateAccountListModel; };
    ::System::Void UpdateAccountListModel(::Il2CppList<::MiHoYo::SDK::AccountModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_UPDATEACCOUNTLISTMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::MiHoYo::SDK::AccountModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_UPDATEACCOUNTLISTMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAccountListModel(::Il2CppList<::MiHoYo::SDK::AccountModel*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsVisible { static constexpr ::std::uintptr_t rva = 0x1DFD7880u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IsVisible"; using Fn = Fn_IsVisible; };
    ::System::Boolean IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsVisible() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_m_Show_b_u_20_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0x1DFD78B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__20_0"; using Fn = Fn_m_Show_b_u_20_0; };
    ::System::Void m_Show_b_u_20_0(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_SHOW_B_20_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_SHOW_B_20_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Show_b_u_20_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_20_1 { static constexpr ::std::uintptr_t rva = 0x1DFD78F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__20_1"; using Fn = Fn_m_Show_b_u_20_1; };
    ::System::Void m_Show_b_u_20_1(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_SHOW_B_20_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_SHOW_B_20_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Show_b_u_20_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_20_2 { static constexpr ::std::uintptr_t rva = 0x1DFD7930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__20_2"; using Fn = Fn_m_Show_b_u_20_2; };
    ::System::Void m_Show_b_u_20_2(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_SHOW_B_20_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLISTDIALOG_SHOW_B_20_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AccountListDialog) == 0x38, "AccountListDialog size mismatch");
static_assert(offsetof(AccountListDialog, m_OnAccountSelected_k_u_BackingField) == 0x10, "AccountListDialog.m_OnAccountSelected_k_u_BackingField offset mismatch");
static_assert(offsetof(AccountListDialog, m_OnCloseBtnClicked_k_u_BackingField) == 0x18, "AccountListDialog.m_OnCloseBtnClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(AccountListDialog, m_OnLoginByAnotherAccountBtnClicked_k_u_BackingField) == 0x20, "AccountListDialog.m_OnLoginByAnotherAccountBtnClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(AccountListDialog, m_OnLoginBtnClicked_k_u_BackingField) == 0x28, "AccountListDialog.m_OnLoginBtnClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(AccountListDialog, m_OnDeleteAccountBtnClicked_k_u_BackingField) == 0x30, "AccountListDialog.m_OnDeleteAccountBtnClicked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI::Internal::OS
