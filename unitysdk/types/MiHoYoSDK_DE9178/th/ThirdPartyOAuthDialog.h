#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UI_INTERNAL_OS_THIRDPARTYOAUTHDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFE1EE0)
#define MIHOYO_SDK_UI_INTERNAL_OS_THIRDPARTYOAUTHDIALOG_GET_ONCANCELBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFE07D0)
#define MIHOYO_SDK_UI_INTERNAL_OS_THIRDPARTYOAUTHDIALOG_SET_ONCANCELBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFE07E0)
#define MIHOYO_SDK_UI_INTERNAL_OS_THIRDPARTYOAUTHDIALOG_GET_ONRETRYBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFE07F0)
#define MIHOYO_SDK_UI_INTERNAL_OS_THIRDPARTYOAUTHDIALOG_SET_ONRETRYBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFE0800)
#define MIHOYO_SDK_UI_INTERNAL_OS_THIRDPARTYOAUTHDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DFE0810)
#define MIHOYO_SDK_UI_INTERNAL_OS_THIRDPARTYOAUTHDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFE08F0)
#define MIHOYO_SDK_UI_INTERNAL_OS_THIRDPARTYOAUTHDIALOG_UPDATESTATE_OFFSET UNITYSDK_OFFSET(0x1DFE0A50)

namespace MiHoYo::SDK::UI::Internal::OS {
namespace offsets {
struct ThirdPartyOAuthDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8511u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnRetryBtnClicked_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OnCancelBtnClicked_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFE1EE0u;
    static constexpr ::std::uintptr_t kRva_get_OnCancelBtnClicked = 0x1DFE07D0u;
    static constexpr int kSlot_get_OnCancelBtnClicked = 4;
    static constexpr ::std::uintptr_t kRva_set_OnCancelBtnClicked = 0x1DFE07E0u;
    static constexpr int kSlot_set_OnCancelBtnClicked = 5;
    static constexpr ::std::uintptr_t kRva_get_OnRetryBtnClicked = 0x1DFE07F0u;
    static constexpr int kSlot_get_OnRetryBtnClicked = 6;
    static constexpr ::std::uintptr_t kRva_set_OnRetryBtnClicked = 0x1DFE0800u;
    static constexpr int kSlot_set_OnRetryBtnClicked = 7;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DFE0810u;
    static constexpr int kSlot_Hide = 10;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DFE08F0u;
    static constexpr int kSlot_Show = 8;
    static constexpr ::std::uintptr_t kRva_UpdateState = 0x1DFE0A50u;
    static constexpr int kSlot_UpdateState = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThirdPartyOAuthDialog_TypeDefinitionIndex = 8511u;
#pragma pack(push, 1)
class ThirdPartyOAuthDialog : public ::Il2CppObject {
public:
    ::System::Action* m_OnRetryBtnClicked_k_u_BackingField; // 0x10
    ::System::Action* m_OnCancelBtnClicked_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFE1EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_THIRDPARTYOAUTHDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_THIRDPARTYOAUTHDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnCancelBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnCancelBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFE07D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OnCancelBtnClicked"; using Fn = Fn_get_OnCancelBtnClicked; };
    ::System::Action* get_OnCancelBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_THIRDPARTYOAUTHDIALOG_GET_ONCANCELBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_THIRDPARTYOAUTHDIALOG_GET_ONCANCELBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnCancelBtnClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_OnCancelBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnCancelBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFE07E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_OnCancelBtnClicked"; using Fn = Fn_set_OnCancelBtnClicked; };
    ::System::Void set_OnCancelBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_THIRDPARTYOAUTHDIALOG_SET_ONCANCELBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_THIRDPARTYOAUTHDIALOG_SET_ONCANCELBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnCancelBtnClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_OnRetryBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnRetryBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFE07F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_OnRetryBtnClicked"; using Fn = Fn_get_OnRetryBtnClicked; };
    ::System::Action* get_OnRetryBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_THIRDPARTYOAUTHDIALOG_GET_ONRETRYBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_THIRDPARTYOAUTHDIALOG_GET_ONRETRYBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Action* CallVirtual_get_OnRetryBtnClicked() {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_OnRetryBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnRetryBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFE0800u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_OnRetryBtnClicked"; using Fn = Fn_set_OnRetryBtnClicked; };
    ::System::Void set_OnRetryBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_THIRDPARTYOAUTHDIALOG_SET_ONRETRYBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_THIRDPARTYOAUTHDIALOG_SET_ONRETRYBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnRetryBtnClicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DFE0810u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_THIRDPARTYOAUTHDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_THIRDPARTYOAUTHDIALOG_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Hide() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Show = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::ThirdpartyMethod, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DFE08F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(::MiHoYo::SDK::PC::OS::ThirdpartyMethod a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_THIRDPARTYOAUTHDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::ThirdpartyMethod, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_THIRDPARTYOAUTHDIALOG_SHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Show(::MiHoYo::SDK::PC::OS::ThirdpartyMethod a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_UpdateState = ::System::Void (*)(void*, ::MiHoYo::SDK::UI::OS::ThirdpartyOAuthState, const ::MethodInfo*);
    struct Hook_UpdateState { static constexpr ::std::uintptr_t rva = 0x1DFE0A50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UpdateState"; using Fn = Fn_UpdateState; };
    ::System::Void UpdateState(::MiHoYo::SDK::UI::OS::ThirdpartyOAuthState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_THIRDPARTYOAUTHDIALOG_UPDATESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::UI::OS::ThirdpartyOAuthState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_THIRDPARTYOAUTHDIALOG_UPDATESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateState(::MiHoYo::SDK::UI::OS::ThirdpartyOAuthState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThirdPartyOAuthDialog) == 0x20, "ThirdPartyOAuthDialog size mismatch");
static_assert(offsetof(ThirdPartyOAuthDialog, m_OnRetryBtnClicked_k_u_BackingField) == 0x10, "ThirdPartyOAuthDialog.m_OnRetryBtnClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(ThirdPartyOAuthDialog, m_OnCancelBtnClicked_k_u_BackingField) == 0x18, "ThirdPartyOAuthDialog.m_OnCancelBtnClicked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI::Internal::OS
