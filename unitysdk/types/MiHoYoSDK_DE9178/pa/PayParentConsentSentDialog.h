#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFE47C0)
#define MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_GET_ONCLOSEBTNCLIKED_OFFSET UNITYSDK_OFFSET(0x1DFE3840)
#define MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_SET_ONCLOSEBTNCLIKED_OFFSET UNITYSDK_OFFSET(0x1DFE3850)
#define MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_GET_ONSENDBTNCLIEKD_OFFSET UNITYSDK_OFFSET(0x1DFE3860)
#define MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_SET_ONSENDBTNCLIEKD_OFFSET UNITYSDK_OFFSET(0x1DFE3870)
#define MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DFE3880)
#define MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DFE42A0)
#define MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFDFF30)
#define MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DFE00B0)
#define MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_STARTCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DFE0160)
#define MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_COUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DFE4700)
#define MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_SENDEMAILPRESSED_OFFSET UNITYSDK_OFFSET(0x1DFE4770)
#define MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_CLOSE_OFFSET UNITYSDK_OFFSET(0x1DFE47A0)

namespace MiHoYo::SDK::UI {
namespace offsets {
struct PayParentConsentSentDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8450u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_closeBtn = 0x58u;
    static constexpr ::std::size_t kField_title = 0x60u;
    static constexpr ::std::size_t kField_subTitle = 0x68u;
    static constexpr ::std::size_t kField_emailTitle = 0x70u;
    static constexpr ::std::size_t kField_emailText = 0x78u;
    static constexpr ::std::size_t kField_sendBtn = 0x80u;
    static constexpr ::std::size_t kField_sendBtnText = 0x88u;
    static constexpr ::std::size_t kField_hintText = 0x90u;
    static constexpr ::std::size_t kField__onCloseBtnCliked_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_OnSendBtnCliekd_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_emailTextStr = 0xA8u;
    static constexpr ::std::size_t kField_countDownTime = 0xB0u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x13AC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFE47C0u;
    static constexpr ::std::uintptr_t kRva_get_onCloseBtnCliked = 0x1DFE3840u;
    static constexpr ::std::uintptr_t kRva_set_onCloseBtnCliked = 0x1DFE3850u;
    static constexpr ::std::uintptr_t kRva_get_OnSendBtnCliekd = 0x1DFE3860u;
    static constexpr ::std::uintptr_t kRva_set_OnSendBtnCliekd = 0x1DFE3870u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DFE3880u;
    static constexpr ::std::uintptr_t kRva_UpdateText = 0x1DFE42A0u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DFDFF30u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DFE00B0u;
    static constexpr ::std::uintptr_t kRva_StartCountDown = 0x1DFE0160u;
    static constexpr ::std::uintptr_t kRva_CountDown = 0x1DFE4700u;
    static constexpr ::std::uintptr_t kRva_SendEmailPressed = 0x1DFE4770u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1DFE47A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayParentConsentSentDialog_TypeDefinitionIndex = 8450u;
#pragma pack(push, 1)
class PayParentConsentSentDialog : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c_u_DisplayClass30_0 = ::MiHoYo::SDK::UI::PayParentConsentSentDialog__u_u_c_u_DisplayClass30_0;
    using m_CountDown_d_u_33 = ::MiHoYo::SDK::UI::PayParentConsentSentDialog__m_CountDown_d_u_33;
    ::UnityEngine::UI::Button* closeBtn; // 0x58
    ::UnityEngine::UI::Text* title; // 0x60
    ::UnityEngine::UI::Text* subTitle; // 0x68
    ::UnityEngine::UI::Text* emailTitle; // 0x70
    ::UnityEngine::UI::Text* emailText; // 0x78
    ::UnityEngine::UI::Button* sendBtn; // 0x80
    ::UnityEngine::UI::Text* sendBtnText; // 0x88
    ::UnityEngine::UI::Text* hintText; // 0x90
    ::System::Action* _onCloseBtnCliked_k_u_BackingField; // 0x98
    ::Il2CppObject* m_OnSendBtnCliekd_k_u_BackingField; // 0xA0
    ::System::String* emailTextStr; // 0xA8
    ::System::Single countDownTime; // 0xB0
    ::std::uint8_t _tail_pad_0xB4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::UI::PayParentConsentSentDialog** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UI::PayParentConsentSentDialog**>(::Il2CppClass::GetStaticFieldFromIndex(PayParentConsentSentDialog_TypeDefinitionIndex, 0x13AC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFE47C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_onCloseBtnCliked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_onCloseBtnCliked { static constexpr ::std::uintptr_t rva = 0x1DFE3840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_onCloseBtnCliked"; using Fn = Fn_get_onCloseBtnCliked; };
    ::System::Action* get_onCloseBtnCliked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_GET_ONCLOSEBTNCLIKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_GET_ONCLOSEBTNCLIKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_onCloseBtnCliked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_onCloseBtnCliked { static constexpr ::std::uintptr_t rva = 0x1DFE3850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_onCloseBtnCliked"; using Fn = Fn_set_onCloseBtnCliked; };
    ::System::Void set_onCloseBtnCliked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_SET_ONCLOSEBTNCLIKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_SET_ONCLOSEBTNCLIKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnSendBtnCliekd = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnSendBtnCliekd { static constexpr ::std::uintptr_t rva = 0x1DFE3860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnSendBtnCliekd"; using Fn = Fn_get_OnSendBtnCliekd; };
    ::Il2CppObject* get_OnSendBtnCliekd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_GET_ONSENDBTNCLIEKD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_GET_ONSENDBTNCLIEKD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnSendBtnCliekd = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnSendBtnCliekd { static constexpr ::std::uintptr_t rva = 0x1DFE3870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnSendBtnCliekd"; using Fn = Fn_set_OnSendBtnCliekd; };
    ::System::Void set_OnSendBtnCliekd(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_SET_ONSENDBTNCLIEKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_SET_ONSENDBTNCLIEKD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DFE3880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateText { static constexpr ::std::uintptr_t rva = 0x1DFE42A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateText"; using Fn = Fn_UpdateText; };
    ::System::Void UpdateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DFDFF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_SHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DFE00B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_StartCountDown = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_StartCountDown { static constexpr ::std::uintptr_t rva = 0x1DFE0160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCountDown"; using Fn = Fn_StartCountDown; };
    ::System::Void StartCountDown(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_STARTCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_STARTCOUNTDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CountDown = ::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CountDown { static constexpr ::std::uintptr_t rva = 0x1DFE4700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CountDown"; using Fn = Fn_CountDown; };
    ::System::Collections::IEnumerator* CountDown(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_COUNTDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_COUNTDOWN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendEmailPressed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendEmailPressed { static constexpr ::std::uintptr_t rva = 0x1DFE4770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendEmailPressed"; using Fn = Fn_SendEmailPressed; };
    ::System::Void SendEmailPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_SENDEMAILPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_SENDEMAILPRESSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1DFE47A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_PAYPARENTCONSENTSENTDIALOG_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayParentConsentSentDialog) == 0xB8, "PayParentConsentSentDialog size mismatch");
static_assert(offsetof(PayParentConsentSentDialog, closeBtn) == 0x58, "PayParentConsentSentDialog.closeBtn offset mismatch");
static_assert(offsetof(PayParentConsentSentDialog, title) == 0x60, "PayParentConsentSentDialog.title offset mismatch");
static_assert(offsetof(PayParentConsentSentDialog, subTitle) == 0x68, "PayParentConsentSentDialog.subTitle offset mismatch");
static_assert(offsetof(PayParentConsentSentDialog, emailTitle) == 0x70, "PayParentConsentSentDialog.emailTitle offset mismatch");
static_assert(offsetof(PayParentConsentSentDialog, emailText) == 0x78, "PayParentConsentSentDialog.emailText offset mismatch");
static_assert(offsetof(PayParentConsentSentDialog, sendBtn) == 0x80, "PayParentConsentSentDialog.sendBtn offset mismatch");
static_assert(offsetof(PayParentConsentSentDialog, sendBtnText) == 0x88, "PayParentConsentSentDialog.sendBtnText offset mismatch");
static_assert(offsetof(PayParentConsentSentDialog, hintText) == 0x90, "PayParentConsentSentDialog.hintText offset mismatch");
static_assert(offsetof(PayParentConsentSentDialog, _onCloseBtnCliked_k_u_BackingField) == 0x98, "PayParentConsentSentDialog._onCloseBtnCliked_k_u_BackingField offset mismatch");
static_assert(offsetof(PayParentConsentSentDialog, m_OnSendBtnCliekd_k_u_BackingField) == 0xA0, "PayParentConsentSentDialog.m_OnSendBtnCliekd_k_u_BackingField offset mismatch");
static_assert(offsetof(PayParentConsentSentDialog, emailTextStr) == 0xA8, "PayParentConsentSentDialog.emailTextStr offset mismatch");
static_assert(offsetof(PayParentConsentSentDialog, countDownTime) == 0xB0, "PayParentConsentSentDialog.countDownTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI
