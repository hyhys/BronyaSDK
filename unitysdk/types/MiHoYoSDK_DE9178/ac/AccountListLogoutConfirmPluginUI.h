#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UI_EXTERNAL_OS_ACCOUNTLISTLOGOUTCONFIRMPLUGINUI_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFCB170)
#define MIHOYO_SDK_UI_EXTERNAL_OS_ACCOUNTLISTLOGOUTCONFIRMPLUGINUI_GET_ONACCOUNTLISTLOGOUTCONFIRM_OFFSET UNITYSDK_OFFSET(0x1DFCAD90)
#define MIHOYO_SDK_UI_EXTERNAL_OS_ACCOUNTLISTLOGOUTCONFIRMPLUGINUI_SET_ONACCOUNTLISTLOGOUTCONFIRM_OFFSET UNITYSDK_OFFSET(0x1DFCADA0)
#define MIHOYO_SDK_UI_EXTERNAL_OS_ACCOUNTLISTLOGOUTCONFIRMPLUGINUI_GET_ONACCOUNTLISTLOGOUTCANCEL_OFFSET UNITYSDK_OFFSET(0x1DFCADB0)
#define MIHOYO_SDK_UI_EXTERNAL_OS_ACCOUNTLISTLOGOUTCONFIRMPLUGINUI_SET_ONACCOUNTLISTLOGOUTCANCEL_OFFSET UNITYSDK_OFFSET(0x1DFCADC0)
#define MIHOYO_SDK_UI_EXTERNAL_OS_ACCOUNTLISTLOGOUTCONFIRMPLUGINUI_HIDE_OFFSET UNITYSDK_OFFSET(0x1DFCADD0)
#define MIHOYO_SDK_UI_EXTERNAL_OS_ACCOUNTLISTLOGOUTCONFIRMPLUGINUI_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFCAED0)
#define MIHOYO_SDK_UI_EXTERNAL_OS_ACCOUNTLISTLOGOUTCONFIRMPLUGINUI_SHOW_B_9_0_OFFSET UNITYSDK_OFFSET(0x1DFCB180)
#define MIHOYO_SDK_UI_EXTERNAL_OS_ACCOUNTLISTLOGOUTCONFIRMPLUGINUI_SHOW_B_9_1_OFFSET UNITYSDK_OFFSET(0x1DFCB1B0)

namespace MiHoYo::SDK::UI::External::OS {
namespace offsets {
struct AccountListLogoutConfirmPluginUI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8483u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnAccountListLogoutCancel_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OnAccountListLogoutConfirm_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFCB170u;
    static constexpr ::std::uintptr_t kRva_get_OnAccountListLogoutConfirm = 0x1DFCAD90u;
    static constexpr int kSlot_get_OnAccountListLogoutConfirm = 4;
    static constexpr ::std::uintptr_t kRva_set_OnAccountListLogoutConfirm = 0x1DFCADA0u;
    static constexpr int kSlot_set_OnAccountListLogoutConfirm = 5;
    static constexpr ::std::uintptr_t kRva_get_OnAccountListLogoutCancel = 0x1DFCADB0u;
    static constexpr int kSlot_get_OnAccountListLogoutCancel = 6;
    static constexpr ::std::uintptr_t kRva_set_OnAccountListLogoutCancel = 0x1DFCADC0u;
    static constexpr int kSlot_set_OnAccountListLogoutCancel = 7;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DFCADD0u;
    static constexpr int kSlot_Hide = 9;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DFCAED0u;
    static constexpr int kSlot_Show = 8;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_9_0 = 0x1DFCB180u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_9_1 = 0x1DFCB1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AccountListLogoutConfirmPluginUI_TypeDefinitionIndex = 8483u;
#pragma pack(push, 1)
class AccountListLogoutConfirmPluginUI : public ::Il2CppObject {
public:
    ::System::Action* m_OnAccountListLogoutCancel_k_u_BackingField; // 0x10
    ::Il2CppObject* m_OnAccountListLogoutConfirm_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFCB170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_ACCOUNTLISTLOGOUTCONFIRMPLUGINUI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_ACCOUNTLISTLOGOUTCONFIRMPLUGINUI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnAccountListLogoutConfirm = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnAccountListLogoutConfirm { static constexpr ::std::uintptr_t rva = 0x1DFCAD90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OnAccountListLogoutConfirm"; using Fn = Fn_get_OnAccountListLogoutConfirm; };
    ::Il2CppObject* get_OnAccountListLogoutConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_ACCOUNTLISTLOGOUTCONFIRMPLUGINUI_GET_ONACCOUNTLISTLOGOUTCONFIRM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_ACCOUNTLISTLOGOUTCONFIRMPLUGINUI_GET_ONACCOUNTLISTLOGOUTCONFIRM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnAccountListLogoutConfirm() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_OnAccountListLogoutConfirm = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnAccountListLogoutConfirm { static constexpr ::std::uintptr_t rva = 0x1DFCADA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_OnAccountListLogoutConfirm"; using Fn = Fn_set_OnAccountListLogoutConfirm; };
    ::System::Void set_OnAccountListLogoutConfirm(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_ACCOUNTLISTLOGOUTCONFIRMPLUGINUI_SET_ONACCOUNTLISTLOGOUTCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_ACCOUNTLISTLOGOUTCONFIRMPLUGINUI_SET_ONACCOUNTLISTLOGOUTCONFIRM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnAccountListLogoutConfirm(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_OnAccountListLogoutCancel = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnAccountListLogoutCancel { static constexpr ::std::uintptr_t rva = 0x1DFCADB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_OnAccountListLogoutCancel"; using Fn = Fn_get_OnAccountListLogoutCancel; };
    ::System::Action* get_OnAccountListLogoutCancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_ACCOUNTLISTLOGOUTCONFIRMPLUGINUI_GET_ONACCOUNTLISTLOGOUTCANCEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_ACCOUNTLISTLOGOUTCONFIRMPLUGINUI_GET_ONACCOUNTLISTLOGOUTCANCEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnAccountListLogoutCancel() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_OnAccountListLogoutCancel = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnAccountListLogoutCancel { static constexpr ::std::uintptr_t rva = 0x1DFCADC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_OnAccountListLogoutCancel"; using Fn = Fn_set_OnAccountListLogoutCancel; };
    ::System::Void set_OnAccountListLogoutCancel(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_ACCOUNTLISTLOGOUTCONFIRMPLUGINUI_SET_ONACCOUNTLISTLOGOUTCANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_ACCOUNTLISTLOGOUTCONFIRMPLUGINUI_SET_ONACCOUNTLISTLOGOUTCANCEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnAccountListLogoutCancel(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DFCADD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_ACCOUNTLISTLOGOUTCONFIRMPLUGINUI_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_ACCOUNTLISTLOGOUTCONFIRMPLUGINUI_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Hide() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Show = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DFCAED0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_ACCOUNTLISTLOGOUTCONFIRMPLUGINUI_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_ACCOUNTLISTLOGOUTCONFIRMPLUGINUI_SHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Show() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_Show_b_u_9_0 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0x1DFCB180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__9_0"; using Fn = Fn_m_Show_b_u_9_0; };
    ::System::Void m_Show_b_u_9_0(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_ACCOUNTLISTLOGOUTCONFIRMPLUGINUI_SHOW_B_9_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_ACCOUNTLISTLOGOUTCONFIRMPLUGINUI_SHOW_B_9_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Show_b_u_9_1 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_9_1 { static constexpr ::std::uintptr_t rva = 0x1DFCB1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__9_1"; using Fn = Fn_m_Show_b_u_9_1; };
    ::System::Void m_Show_b_u_9_1(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_ACCOUNTLISTLOGOUTCONFIRMPLUGINUI_SHOW_B_9_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_ACCOUNTLISTLOGOUTCONFIRMPLUGINUI_SHOW_B_9_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AccountListLogoutConfirmPluginUI) == 0x20, "AccountListLogoutConfirmPluginUI size mismatch");
static_assert(offsetof(AccountListLogoutConfirmPluginUI, m_OnAccountListLogoutCancel_k_u_BackingField) == 0x10, "AccountListLogoutConfirmPluginUI.m_OnAccountListLogoutCancel_k_u_BackingField offset mismatch");
static_assert(offsetof(AccountListLogoutConfirmPluginUI, m_OnAccountListLogoutConfirm_k_u_BackingField) == 0x18, "AccountListLogoutConfirmPluginUI.m_OnAccountListLogoutConfirm_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI::External::OS
