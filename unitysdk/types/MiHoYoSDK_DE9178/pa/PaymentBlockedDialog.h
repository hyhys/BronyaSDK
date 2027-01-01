#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFE5990)
#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_GET_ONCONFIRMBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFE4E30)
#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_SET_ONCONFIRMBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFE4E40)
#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFE4E50)
#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFE4E60)
#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DFE4E70)
#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DFE5640)
#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFE0500)
#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DFE06F0)
#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_CONFIRMBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFE5950)
#define MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_CLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFE5970)

namespace MiHoYo::SDK::UI {
namespace offsets {
struct PaymentBlockedDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8464u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_title = 0x58u;
    static constexpr ::std::size_t kField_desc = 0x60u;
    static constexpr ::std::size_t kField_cancelBtn = 0x68u;
    static constexpr ::std::size_t kField_cancelBtnText = 0x70u;
    static constexpr ::std::size_t kField_confirmBtn = 0x78u;
    static constexpr ::std::size_t kField_confirmBtnText = 0x80u;
    static constexpr ::std::size_t kField_m_OnConfirmBtnClicked_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_OnCloseBtnClicked_k_u_BackingField = 0x90u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x13B20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFE5990u;
    static constexpr ::std::uintptr_t kRva_get_OnConfirmBtnClicked = 0x1DFE4E30u;
    static constexpr ::std::uintptr_t kRva_set_OnConfirmBtnClicked = 0x1DFE4E40u;
    static constexpr ::std::uintptr_t kRva_get_OnCloseBtnClicked = 0x1DFE4E50u;
    static constexpr ::std::uintptr_t kRva_set_OnCloseBtnClicked = 0x1DFE4E60u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DFE4E70u;
    static constexpr ::std::uintptr_t kRva_UpdateText = 0x1DFE5640u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DFE0500u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DFE06F0u;
    static constexpr ::std::uintptr_t kRva_ConfirmBtnClicked = 0x1DFE5950u;
    static constexpr ::std::uintptr_t kRva_CloseBtnClicked = 0x1DFE5970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PaymentBlockedDialog_TypeDefinitionIndex = 8464u;
#pragma pack(push, 1)
class PaymentBlockedDialog : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c = ::MiHoYo::SDK::UI::PaymentBlockedDialog__u_u_c;
    ::UnityEngine::UI::Text* title; // 0x58
    ::UnityEngine::UI::Text* desc; // 0x60
    ::UnityEngine::UI::Button* cancelBtn; // 0x68
    ::UnityEngine::UI::Text* cancelBtnText; // 0x70
    ::UnityEngine::UI::Button* confirmBtn; // 0x78
    ::UnityEngine::UI::Text* confirmBtnText; // 0x80
    ::System::Action* m_OnConfirmBtnClicked_k_u_BackingField; // 0x88
    ::System::Action* m_OnCloseBtnClicked_k_u_BackingField; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::UI::PaymentBlockedDialog** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UI::PaymentBlockedDialog**>(::Il2CppClass::GetStaticFieldFromIndex(PaymentBlockedDialog_TypeDefinitionIndex, 0x13B20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFE5990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnConfirmBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnConfirmBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFE4E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnConfirmBtnClicked"; using Fn = Fn_get_OnConfirmBtnClicked; };
    ::System::Action* get_OnConfirmBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_GET_ONCONFIRMBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_GET_ONCONFIRMBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnConfirmBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnConfirmBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFE4E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnConfirmBtnClicked"; using Fn = Fn_set_OnConfirmBtnClicked; };
    ::System::Void set_OnConfirmBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_SET_ONCONFIRMBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_SET_ONCONFIRMBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnCloseBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnCloseBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFE4E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnCloseBtnClicked"; using Fn = Fn_get_OnCloseBtnClicked; };
    ::System::Action* get_OnCloseBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnCloseBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnCloseBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFE4E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnCloseBtnClicked"; using Fn = Fn_set_OnCloseBtnClicked; };
    ::System::Void set_OnCloseBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DFE4E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateText { static constexpr ::std::uintptr_t rva = 0x1DFE5640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateText"; using Fn = Fn_UpdateText; };
    ::System::Void UpdateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DFE0500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_SHOW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DFE06F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ConfirmBtnClicked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConfirmBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFE5950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmBtnClicked"; using Fn = Fn_ConfirmBtnClicked; };
    ::System::Void ConfirmBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_CONFIRMBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_CONFIRMBTNCLICKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CloseBtnClicked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloseBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFE5970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseBtnClicked"; using Fn = Fn_CloseBtnClicked; };
    ::System::Void CloseBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_CLOSEBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_PAYMENTBLOCKEDDIALOG_CLOSEBTNCLICKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PaymentBlockedDialog) == 0x98, "PaymentBlockedDialog size mismatch");
static_assert(offsetof(PaymentBlockedDialog, title) == 0x58, "PaymentBlockedDialog.title offset mismatch");
static_assert(offsetof(PaymentBlockedDialog, desc) == 0x60, "PaymentBlockedDialog.desc offset mismatch");
static_assert(offsetof(PaymentBlockedDialog, cancelBtn) == 0x68, "PaymentBlockedDialog.cancelBtn offset mismatch");
static_assert(offsetof(PaymentBlockedDialog, cancelBtnText) == 0x70, "PaymentBlockedDialog.cancelBtnText offset mismatch");
static_assert(offsetof(PaymentBlockedDialog, confirmBtn) == 0x78, "PaymentBlockedDialog.confirmBtn offset mismatch");
static_assert(offsetof(PaymentBlockedDialog, confirmBtnText) == 0x80, "PaymentBlockedDialog.confirmBtnText offset mismatch");
static_assert(offsetof(PaymentBlockedDialog, m_OnConfirmBtnClicked_k_u_BackingField) == 0x88, "PaymentBlockedDialog.m_OnConfirmBtnClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(PaymentBlockedDialog, m_OnCloseBtnClicked_k_u_BackingField) == 0x90, "PaymentBlockedDialog.m_OnCloseBtnClicked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI
