#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFBF800)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_GET_ONSENDBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFBE6D0)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_SET_ONSENDBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFBE6E0)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFBE6F0)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFBE700)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DFBE710)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DFBF010)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_STARTCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DFBF3B0)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_COUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DFBF5C0)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFBF630)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DFBF730)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_SENDBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFBF7C0)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_CLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFBF7E0)

namespace MiHoYo::SDK::UI {
namespace offsets {
struct AgeGateParentalConsentDenyDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8453u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_closeBtn = 0x58u;
    static constexpr ::std::size_t kField_title = 0x60u;
    static constexpr ::std::size_t kField_content = 0x68u;
    static constexpr ::std::size_t kField_emailText = 0x70u;
    static constexpr ::std::size_t kField_sendBtn = 0x78u;
    static constexpr ::std::size_t kField_sendBtnText = 0x80u;
    static constexpr ::std::size_t kField_hint = 0x88u;
    static constexpr ::std::size_t kField_m_OnSendBtnClicked_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_OnCloseBtnClicked_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_email = 0xA0u;
    static constexpr ::std::size_t kField_countDownTime = 0xA8u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x126B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFBF800u;
    static constexpr ::std::uintptr_t kRva_get_OnSendBtnClicked = 0x1DFBE6D0u;
    static constexpr ::std::uintptr_t kRva_set_OnSendBtnClicked = 0x1DFBE6E0u;
    static constexpr ::std::uintptr_t kRva_get_OnCloseBtnClicked = 0x1DFBE6F0u;
    static constexpr ::std::uintptr_t kRva_set_OnCloseBtnClicked = 0x1DFBE700u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DFBE710u;
    static constexpr ::std::uintptr_t kRva_UpdateText = 0x1DFBF010u;
    static constexpr ::std::uintptr_t kRva_StartCountDown = 0x1DFBF3B0u;
    static constexpr ::std::uintptr_t kRva_CountDown = 0x1DFBF5C0u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DFBF630u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DFBF730u;
    static constexpr ::std::uintptr_t kRva_SendBtnClicked = 0x1DFBF7C0u;
    static constexpr ::std::uintptr_t kRva_CloseBtnClicked = 0x1DFBF7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeGateParentalConsentDenyDialog_TypeDefinitionIndex = 8453u;
#pragma pack(push, 1)
class AgeGateParentalConsentDenyDialog : public ::MiHoYo::SDK::UIElement {
public:
    using m_CountDown_d_u_29 = ::MiHoYo::SDK::UI::AgeGateParentalConsentDenyDialog__m_CountDown_d_u_29;
    using u_u_c_u_DisplayClass30_0 = ::MiHoYo::SDK::UI::AgeGateParentalConsentDenyDialog__u_u_c_u_DisplayClass30_0;
    ::UnityEngine::UI::Button* closeBtn; // 0x58
    ::UnityEngine::UI::Text* title; // 0x60
    ::UnityEngine::UI::Text* content; // 0x68
    ::UnityEngine::UI::Text* emailText; // 0x70
    ::UnityEngine::UI::Button* sendBtn; // 0x78
    ::UnityEngine::UI::Text* sendBtnText; // 0x80
    ::UnityEngine::UI::Text* hint; // 0x88
    ::System::Action* m_OnSendBtnClicked_k_u_BackingField; // 0x90
    ::System::Action* m_OnCloseBtnClicked_k_u_BackingField; // 0x98
    ::System::String* email; // 0xA0
    ::System::Single countDownTime; // 0xA8
    ::std::uint8_t _tail_pad_0xAC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::UI::AgeGateParentalConsentDenyDialog** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UI::AgeGateParentalConsentDenyDialog**>(::Il2CppClass::GetStaticFieldFromIndex(AgeGateParentalConsentDenyDialog_TypeDefinitionIndex, 0x126B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFBF800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnSendBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnSendBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFBE6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnSendBtnClicked"; using Fn = Fn_get_OnSendBtnClicked; };
    ::System::Action* get_OnSendBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_GET_ONSENDBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_GET_ONSENDBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnSendBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnSendBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFBE6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnSendBtnClicked"; using Fn = Fn_set_OnSendBtnClicked; };
    ::System::Void set_OnSendBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_SET_ONSENDBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_SET_ONSENDBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnCloseBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnCloseBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFBE6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnCloseBtnClicked"; using Fn = Fn_get_OnCloseBtnClicked; };
    ::System::Action* get_OnCloseBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnCloseBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnCloseBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFBE700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnCloseBtnClicked"; using Fn = Fn_set_OnCloseBtnClicked; };
    ::System::Void set_OnCloseBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DFBE710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateText { static constexpr ::std::uintptr_t rva = 0x1DFBF010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateText"; using Fn = Fn_UpdateText; };
    ::System::Void UpdateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartCountDown = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_StartCountDown { static constexpr ::std::uintptr_t rva = 0x1DFBF3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCountDown"; using Fn = Fn_StartCountDown; };
    ::System::Void StartCountDown(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_STARTCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_STARTCOUNTDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CountDown = ::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CountDown { static constexpr ::std::uintptr_t rva = 0x1DFBF5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CountDown"; using Fn = Fn_CountDown; };
    ::System::Collections::IEnumerator* CountDown(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_COUNTDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_COUNTDOWN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DFBF630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_SHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DFBF730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SendBtnClicked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFBF7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendBtnClicked"; using Fn = Fn_SendBtnClicked; };
    ::System::Void SendBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_SENDBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_SENDBTNCLICKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CloseBtnClicked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloseBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFBF7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseBtnClicked"; using Fn = Fn_CloseBtnClicked; };
    ::System::Void CloseBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_CLOSEBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_CLOSEBTNCLICKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeGateParentalConsentDenyDialog) == 0xB0, "AgeGateParentalConsentDenyDialog size mismatch");
static_assert(offsetof(AgeGateParentalConsentDenyDialog, closeBtn) == 0x58, "AgeGateParentalConsentDenyDialog.closeBtn offset mismatch");
static_assert(offsetof(AgeGateParentalConsentDenyDialog, title) == 0x60, "AgeGateParentalConsentDenyDialog.title offset mismatch");
static_assert(offsetof(AgeGateParentalConsentDenyDialog, content) == 0x68, "AgeGateParentalConsentDenyDialog.content offset mismatch");
static_assert(offsetof(AgeGateParentalConsentDenyDialog, emailText) == 0x70, "AgeGateParentalConsentDenyDialog.emailText offset mismatch");
static_assert(offsetof(AgeGateParentalConsentDenyDialog, sendBtn) == 0x78, "AgeGateParentalConsentDenyDialog.sendBtn offset mismatch");
static_assert(offsetof(AgeGateParentalConsentDenyDialog, sendBtnText) == 0x80, "AgeGateParentalConsentDenyDialog.sendBtnText offset mismatch");
static_assert(offsetof(AgeGateParentalConsentDenyDialog, hint) == 0x88, "AgeGateParentalConsentDenyDialog.hint offset mismatch");
static_assert(offsetof(AgeGateParentalConsentDenyDialog, m_OnSendBtnClicked_k_u_BackingField) == 0x90, "AgeGateParentalConsentDenyDialog.m_OnSendBtnClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(AgeGateParentalConsentDenyDialog, m_OnCloseBtnClicked_k_u_BackingField) == 0x98, "AgeGateParentalConsentDenyDialog.m_OnCloseBtnClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(AgeGateParentalConsentDenyDialog, email) == 0xA0, "AgeGateParentalConsentDenyDialog.email offset mismatch");
static_assert(offsetof(AgeGateParentalConsentDenyDialog, countDownTime) == 0xA8, "AgeGateParentalConsentDenyDialog.countDownTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI
