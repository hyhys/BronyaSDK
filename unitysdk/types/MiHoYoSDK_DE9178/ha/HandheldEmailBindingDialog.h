#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/co/ConsoleDialogBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEB9350)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DEB9390)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DE958C0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DE95A20)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_SETINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1DE97A10)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_STARTCAPTCHACOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DE99910)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_CLEARINPUTACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DE9C3F0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_CLEARCAPTCHACODE_OFFSET UNITYSDK_OFFSET(0x1DE9A1D0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DEB4D20)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1DEB7570)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DEB75C0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DEB83B0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_SETHIGHLIGHTEDOBJECT_OFFSET UNITYSDK_OFFSET(0x1DE99050)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_TRYSETHIGHLIGHTEDOBJECT_OFFSET UNITYSDK_OFFSET(0x1DEB4AC0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_TRYSETHIGHLIGHTEDOBJECT_OFFSET_2 UNITYSDK_OFFSET(0x1DEB4D00)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_INITIALIZEVIEWS_OFFSET UNITYSDK_OFFSET(0x1DEB5280)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_INITIALIZETEXT_OFFSET UNITYSDK_OFFSET(0x1DEB62F0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_INITIALIZECALLBACKS_OFFSET UNITYSDK_OFFSET(0x1DEB6E30)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_CONFIRMDIALOG_OFFSET UNITYSDK_OFFSET(0x1DEB8840)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_CANCELDIALOG_OFFSET UNITYSDK_OFFSET(0x1DEB8300)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_ONMAILINPUTVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x1DEB8A10)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_ONCAPTCHAVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x1DEB8A90)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_ONAGREEMENTTOGGLECHANGED_OFFSET UNITYSDK_OFFSET(0x1DEB8AA0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_ONBINDBUTTONPRESSED_OFFSET UNITYSDK_OFFSET(0x1DEB88F0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_TRYGETCAPTCHACODE_OFFSET UNITYSDK_OFFSET(0x1DEB8360)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_CAPTCHARESENDCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DEB4A70)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_UPDATECAPTCHACOUNTDOWNTEXT_OFFSET UNITYSDK_OFFSET(0x1DEB8AC0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_REFRESHBINDBUTTONSTATE_OFFSET UNITYSDK_OFFSET(0x1DEB4B90)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_SETSENDCAPTCHABUTTONENABLE_OFFSET UNITYSDK_OFFSET(0x1DEB4890)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_SETBOTTOMBUTTONSENABLE_OFFSET UNITYSDK_OFFSET(0x1DEB47B0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_ONHIGHLIGHTEDOBJECTCHANGED_OFFSET UNITYSDK_OFFSET(0x1DEB8EE0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_ISMAILINPUTVALID_OFFSET UNITYSDK_OFFSET(0x1DEB4B30)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_HASDEFAULTBOTTOMBUTTONS_OFFSET UNITYSDK_OFFSET(0x1DEB5000)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_ADJUSTBUTTONSIZEONXCLOUD_OFFSET UNITYSDK_OFFSET(0x1DEB7240)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_RESIZELAYOUTWIDTH_OFFSET UNITYSDK_OFFSET(0x1DEB90F0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_ADDBUTTONCLICK_OFFSET UNITYSDK_OFFSET(0x1DEB8620)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_GETOBJECTBYPATH_OFFSET UNITYSDK_OFFSET(0x1DEB51C0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_SETTEXT_OFFSET UNITYSDK_OFFSET(0x1DEB8410)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_SETGRAPHICCOLOR_OFFSET UNITYSDK_OFFSET(0x1DEB8C30)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_INITIALIZECALLBACKS_B_86_0_OFFSET UNITYSDK_OFFSET(0x1DEB93B0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_INITIALIZECALLBACKS_B_86_1_OFFSET UNITYSDK_OFFSET(0x1DEB93D0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_INITIALIZECALLBACKS_B_86_2_OFFSET UNITYSDK_OFFSET(0x1DEB93F0)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct HandheldEmailBindingDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8922u;
    static constexpr ::std::size_t kSize = 0x1B0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnUserAgreementClicked = 0xC0u;
    static constexpr ::std::size_t kField_OnPrivacyPolicyClicked = 0xC8u;
    static constexpr ::std::size_t kField_OnSwitchToQRCodeClicked = 0xD0u;
    static constexpr ::std::size_t kField_OnGetCaptchaClicked = 0xD8u;
    static constexpr ::std::size_t kField_OnBindButtonClicked = 0xE0u;
    static constexpr ::std::size_t kField_OnBindingCanceled = 0xE8u;
    static constexpr ::std::size_t kField_mailInputField = 0xF0u;
    static constexpr ::std::size_t kField_captchaInputField = 0xF8u;
    static constexpr ::std::size_t kField_agreeAllToggle = 0x100u;
    static constexpr ::std::size_t kField_mailInputObject = 0x108u;
    static constexpr ::std::size_t kField_captchaInputObject = 0x110u;
    static constexpr ::std::size_t kField_agreeAllObject = 0x118u;
    static constexpr ::std::size_t kField_bindButtonObject = 0x120u;
    static constexpr ::std::size_t kField_bindButtonTextObject = 0x128u;
    static constexpr ::std::size_t kField_captchaCountdownObject = 0x130u;
    static constexpr ::std::size_t kField_captchaCountdownTextObject = 0x138u;
    static constexpr ::std::size_t kField_captchaCountdownSplitObject = 0x140u;
    static constexpr ::std::size_t kField_leftSendCaptchaButtonObject = 0x148u;
    static constexpr ::std::size_t kField_leftSendCaptchaButtonTextObject = 0x150u;
    static constexpr ::std::size_t kField_leftSendCaptchaButtonImageObject = 0x158u;
    static constexpr ::std::size_t kField_leftQRBindingButtonObject = 0x160u;
    static constexpr ::std::size_t kField_leftQRBindingButtonImageObject = 0x168u;
    static constexpr ::std::size_t kField_leftQRBindingButtonTextObject = 0x170u;
    static constexpr ::std::size_t kField_rightBackButtonObject = 0x178u;
    static constexpr ::std::size_t kField_rightBackButtonImageObject = 0x180u;
    static constexpr ::std::size_t kField_rightAcceptButtonObject = 0x188u;
    static constexpr ::std::size_t kField_rightAcceptButtonImageObject = 0x190u;
    static constexpr ::std::size_t kField_highlightedObject = 0x198u;
    static constexpr ::std::size_t kField_sendCaptchaButtonEnabled = 0x1A0u;
    static constexpr ::std::size_t kField_interactable = 0x1A1u;
    static constexpr ::std::size_t kField_resendCaptchaCountdownSeconds = 0x1A4u;
    static constexpr ::std::size_t kField_captchaCountdownCoroutine = 0x1A8u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x4F3A0u;
    static constexpr ::std::uint32_t kStatic_EnabledColor = 0x11E00u;
    static constexpr ::std::uint32_t kStatic_DisabledColor = 0x11E10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEB9350u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DEB9390u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DE958C0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DE95A20u;
    static constexpr ::std::uintptr_t kRva_SetInteractable = 0x1DE97A10u;
    static constexpr ::std::uintptr_t kRva_StartCaptchaCountdown = 0x1DE99910u;
    static constexpr ::std::uintptr_t kRva_ClearInputAccount = 0x1DE9C3F0u;
    static constexpr ::std::uintptr_t kRva_ClearCaptchaCode = 0x1DE9A1D0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DEB4D20u;
    static constexpr int kSlot_Awake = 8;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1DEB7570u;
    static constexpr int kSlot_OnEnable = 9;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DEB75C0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DEB83B0u;
    static constexpr ::std::uintptr_t kRva_SetHighlightedObject = 0x1DE99050u;
    static constexpr ::std::uintptr_t kRva_TrySetHighlightedObject = 0x1DEB4AC0u;
    static constexpr ::std::uintptr_t kRva_TrySetHighlightedObject_2 = 0x1DEB4D00u;
    static constexpr ::std::uintptr_t kRva_InitializeViews = 0x1DEB5280u;
    static constexpr ::std::uintptr_t kRva_InitializeText = 0x1DEB62F0u;
    static constexpr ::std::uintptr_t kRva_InitializeCallbacks = 0x1DEB6E30u;
    static constexpr ::std::uintptr_t kRva_ConfirmDialog = 0x1DEB8840u;
    static constexpr ::std::uintptr_t kRva_CancelDialog = 0x1DEB8300u;
    static constexpr ::std::uintptr_t kRva_OnMailInputValueChanged = 0x1DEB8A10u;
    static constexpr ::std::uintptr_t kRva_OnCaptchaValueChanged = 0x1DEB8A90u;
    static constexpr ::std::uintptr_t kRva_OnAgreementToggleChanged = 0x1DEB8AA0u;
    static constexpr ::std::uintptr_t kRva_OnBindButtonPressed = 0x1DEB88F0u;
    static constexpr ::std::uintptr_t kRva_TryGetCaptchaCode = 0x1DEB8360u;
    static constexpr ::std::uintptr_t kRva_CaptchaResendCountdown = 0x1DEB4A70u;
    static constexpr ::std::uintptr_t kRva_UpdateCaptchaCountdownText = 0x1DEB8AC0u;
    static constexpr ::std::uintptr_t kRva_RefreshBindButtonState = 0x1DEB4B90u;
    static constexpr ::std::uintptr_t kRva_SetSendCaptchaButtonEnable = 0x1DEB4890u;
    static constexpr ::std::uintptr_t kRva_SetBottomButtonsEnable = 0x1DEB47B0u;
    static constexpr ::std::uintptr_t kRva_OnHighlightedObjectChanged = 0x1DEB8EE0u;
    static constexpr ::std::uintptr_t kRva_IsMailInputValid = 0x1DEB4B30u;
    static constexpr ::std::uintptr_t kRva_HasDefaultBottomButtons = 0x1DEB5000u;
    static constexpr ::std::uintptr_t kRva_AdjustButtonSizeOnXcloud = 0x1DEB7240u;
    static constexpr ::std::uintptr_t kRva_ResizeLayoutWidth = 0x1DEB90F0u;
    static constexpr ::std::uintptr_t kRva_AddButtonClick = 0x1DEB8620u;
    static constexpr ::std::uintptr_t kRva_GetObjectByPath = 0x1DEB51C0u;
    static constexpr ::std::uintptr_t kRva_SetText = 0x1DEB8410u;
    static constexpr ::std::uintptr_t kRva_SetGraphicColor = 0x1DEB8C30u;
    static constexpr ::std::uintptr_t kRva_m_InitializeCallbacks_b_u_86_0 = 0x1DEB93B0u;
    static constexpr ::std::uintptr_t kRva_m_InitializeCallbacks_b_u_86_1 = 0x1DEB93D0u;
    static constexpr ::std::uintptr_t kRva_m_InitializeCallbacks_b_u_86_2 = 0x1DEB93F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandheldEmailBindingDialog_TypeDefinitionIndex = 8922u;
#pragma pack(push, 1)
class HandheldEmailBindingDialog : public ::MiHoYo::SDK::Console::ConsoleDialogBase {
public:
    using HighlightableObject = ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldEmailBindingDialog__HighlightableObject;
    using u_u_c = ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldEmailBindingDialog__u_u_c;
    using m_CaptchaResendCountdown_d_u_94 = ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldEmailBindingDialog__m_CaptchaResendCountdown_d_u_94;
    using u_u_c_u_DisplayClass104_0 = ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldEmailBindingDialog__u_u_c_u_DisplayClass104_0;
    ::System::Action* OnUserAgreementClicked; // 0xC0
    ::System::Action* OnPrivacyPolicyClicked; // 0xC8
    ::System::Action* OnSwitchToQRCodeClicked; // 0xD0
    ::Il2CppObject* OnGetCaptchaClicked; // 0xD8
    ::Il2CppObject* OnBindButtonClicked; // 0xE0
    ::System::Action* OnBindingCanceled; // 0xE8
    ::UnityEngine::UI::InputField* mailInputField; // 0xF0
    ::UnityEngine::UI::InputField* captchaInputField; // 0xF8
    ::UnityEngine::UI::Toggle* agreeAllToggle; // 0x100
    ::UnityEngine::GameObject* mailInputObject; // 0x108
    ::UnityEngine::GameObject* captchaInputObject; // 0x110
    ::UnityEngine::GameObject* agreeAllObject; // 0x118
    ::UnityEngine::GameObject* bindButtonObject; // 0x120
    ::UnityEngine::GameObject* bindButtonTextObject; // 0x128
    ::UnityEngine::GameObject* captchaCountdownObject; // 0x130
    ::UnityEngine::GameObject* captchaCountdownTextObject; // 0x138
    ::UnityEngine::GameObject* captchaCountdownSplitObject; // 0x140
    ::UnityEngine::GameObject* leftSendCaptchaButtonObject; // 0x148
    ::UnityEngine::GameObject* leftSendCaptchaButtonTextObject; // 0x150
    ::UnityEngine::GameObject* leftSendCaptchaButtonImageObject; // 0x158
    ::UnityEngine::GameObject* leftQRBindingButtonObject; // 0x160
    ::UnityEngine::GameObject* leftQRBindingButtonImageObject; // 0x168
    ::UnityEngine::GameObject* leftQRBindingButtonTextObject; // 0x170
    ::UnityEngine::GameObject* rightBackButtonObject; // 0x178
    ::UnityEngine::GameObject* rightBackButtonImageObject; // 0x180
    ::UnityEngine::GameObject* rightAcceptButtonObject; // 0x188
    ::UnityEngine::GameObject* rightAcceptButtonImageObject; // 0x190
    ::UnityEngine::GameObject* highlightedObject; // 0x198
    ::System::Boolean sendCaptchaButtonEnabled; // 0x1A0
    ::System::Boolean interactable; // 0x1A1
    ::std::uint8_t _pad_0x1A2[0x2];
    ::System::Single resendCaptchaCountdownSeconds; // 0x1A4
    ::UnityEngine::Coroutine* captchaCountdownCoroutine; // 0x1A8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldEmailBindingDialog** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::CXHandheld::HandheldEmailBindingDialog**>(::Il2CppClass::GetStaticFieldFromIndex(HandheldEmailBindingDialog_TypeDefinitionIndex, 0x4F3A0u));
    }
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_EnabledColor() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(HandheldEmailBindingDialog_TypeDefinitionIndex, 0x11E00u));
    }
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_DisabledColor() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(HandheldEmailBindingDialog_TypeDefinitionIndex, 0x11E10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEB9350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DEB9390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DE958C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_SHOW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DE95A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetInteractable = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInteractable { static constexpr ::std::uintptr_t rva = 0x1DE97A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInteractable"; using Fn = Fn_SetInteractable; };
    static ::System::Void SetInteractable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_SETINTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_SETINTERACTABLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_StartCaptchaCountdown = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_StartCaptchaCountdown { static constexpr ::std::uintptr_t rva = 0x1DE99910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCaptchaCountdown"; using Fn = Fn_StartCaptchaCountdown; };
    static ::System::Void StartCaptchaCountdown(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_STARTCAPTCHACOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_STARTCAPTCHACOUNTDOWN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClearInputAccount = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearInputAccount { static constexpr ::std::uintptr_t rva = 0x1DE9C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearInputAccount"; using Fn = Fn_ClearInputAccount; };
    static ::System::Void ClearInputAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_CLEARINPUTACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_CLEARINPUTACCOUNT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ClearCaptchaCode = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearCaptchaCode { static constexpr ::std::uintptr_t rva = 0x1DE9A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCaptchaCode"; using Fn = Fn_ClearCaptchaCode; };
    static ::System::Void ClearCaptchaCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_CLEARCAPTCHACODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_CLEARCAPTCHACODE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DEB4D20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1DEB7570u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DEB75C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DEB83B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetHighlightedObject = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldEmailBindingDialog__HighlightableObject, const ::MethodInfo*);
    struct Hook_SetHighlightedObject { static constexpr ::std::uintptr_t rva = 0x1DE99050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHighlightedObject"; using Fn = Fn_SetHighlightedObject; };
    ::System::Void SetHighlightedObject(::MiHoYo::SDK::PC::OS::CXHandheld::HandheldEmailBindingDialog__HighlightableObject a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_SETHIGHLIGHTEDOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldEmailBindingDialog__HighlightableObject, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_SETHIGHLIGHTEDOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrySetHighlightedObject = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldEmailBindingDialog__HighlightableObject, const ::MethodInfo*);
    struct Hook_TrySetHighlightedObject { static constexpr ::std::uintptr_t rva = 0x1DEB4AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetHighlightedObject"; using Fn = Fn_TrySetHighlightedObject; };
    ::System::Void TrySetHighlightedObject(::MiHoYo::SDK::PC::OS::CXHandheld::HandheldEmailBindingDialog__HighlightableObject a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_TRYSETHIGHLIGHTEDOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldEmailBindingDialog__HighlightableObject, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_TRYSETHIGHLIGHTEDOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrySetHighlightedObject_2 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_TrySetHighlightedObject_2 { static constexpr ::std::uintptr_t rva = 0x1DEB4D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetHighlightedObject"; using Fn = Fn_TrySetHighlightedObject_2; };
    ::System::Void TrySetHighlightedObject_2(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_TRYSETHIGHLIGHTEDOBJECT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_TRYSETHIGHLIGHTEDOBJECT_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitializeViews = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitializeViews { static constexpr ::std::uintptr_t rva = 0x1DEB5280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeViews"; using Fn = Fn_InitializeViews; };
    ::System::Void InitializeViews(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_INITIALIZEVIEWS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_INITIALIZEVIEWS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitializeText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitializeText { static constexpr ::std::uintptr_t rva = 0x1DEB62F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeText"; using Fn = Fn_InitializeText; };
    ::System::Void InitializeText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_INITIALIZETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_INITIALIZETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitializeCallbacks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitializeCallbacks { static constexpr ::std::uintptr_t rva = 0x1DEB6E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeCallbacks"; using Fn = Fn_InitializeCallbacks; };
    ::System::Void InitializeCallbacks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_INITIALIZECALLBACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_INITIALIZECALLBACKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConfirmDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConfirmDialog { static constexpr ::std::uintptr_t rva = 0x1DEB8840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmDialog"; using Fn = Fn_ConfirmDialog; };
    ::System::Void ConfirmDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_CONFIRMDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_CONFIRMDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelDialog { static constexpr ::std::uintptr_t rva = 0x1DEB8300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelDialog"; using Fn = Fn_CancelDialog; };
    ::System::Void CancelDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_CANCELDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_CANCELDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnMailInputValueChanged = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnMailInputValueChanged { static constexpr ::std::uintptr_t rva = 0x1DEB8A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMailInputValueChanged"; using Fn = Fn_OnMailInputValueChanged; };
    ::System::Void OnMailInputValueChanged(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_ONMAILINPUTVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_ONMAILINPUTVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCaptchaValueChanged = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnCaptchaValueChanged { static constexpr ::std::uintptr_t rva = 0x1DEB8A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCaptchaValueChanged"; using Fn = Fn_OnCaptchaValueChanged; };
    ::System::Void OnCaptchaValueChanged(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_ONCAPTCHAVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_ONCAPTCHAVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAgreementToggleChanged = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnAgreementToggleChanged { static constexpr ::std::uintptr_t rva = 0x1DEB8AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAgreementToggleChanged"; using Fn = Fn_OnAgreementToggleChanged; };
    ::System::Void OnAgreementToggleChanged(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_ONAGREEMENTTOGGLECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_ONAGREEMENTTOGGLECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBindButtonPressed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBindButtonPressed { static constexpr ::std::uintptr_t rva = 0x1DEB88F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBindButtonPressed"; using Fn = Fn_OnBindButtonPressed; };
    ::System::Void OnBindButtonPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_ONBINDBUTTONPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_ONBINDBUTTONPRESSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetCaptchaCode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetCaptchaCode { static constexpr ::std::uintptr_t rva = 0x1DEB8360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetCaptchaCode"; using Fn = Fn_TryGetCaptchaCode; };
    ::System::Void TryGetCaptchaCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_TRYGETCAPTCHACODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_TRYGETCAPTCHACODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CaptchaResendCountdown = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_CaptchaResendCountdown { static constexpr ::std::uintptr_t rva = 0x1DEB4A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CaptchaResendCountdown"; using Fn = Fn_CaptchaResendCountdown; };
    ::System::Collections::IEnumerator* CaptchaResendCountdown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_CAPTCHARESENDCOUNTDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_CAPTCHARESENDCOUNTDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateCaptchaCountdownText = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateCaptchaCountdownText { static constexpr ::std::uintptr_t rva = 0x1DEB8AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCaptchaCountdownText"; using Fn = Fn_UpdateCaptchaCountdownText; };
    ::System::Void UpdateCaptchaCountdownText(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_UPDATECAPTCHACOUNTDOWNTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_UPDATECAPTCHACOUNTDOWNTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshBindButtonState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBindButtonState { static constexpr ::std::uintptr_t rva = 0x1DEB4B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshBindButtonState"; using Fn = Fn_RefreshBindButtonState; };
    ::System::Void RefreshBindButtonState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_REFRESHBINDBUTTONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_REFRESHBINDBUTTONSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSendCaptchaButtonEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSendCaptchaButtonEnable { static constexpr ::std::uintptr_t rva = 0x1DEB4890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSendCaptchaButtonEnable"; using Fn = Fn_SetSendCaptchaButtonEnable; };
    ::System::Void SetSendCaptchaButtonEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_SETSENDCAPTCHABUTTONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_SETSENDCAPTCHABUTTONENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBottomButtonsEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBottomButtonsEnable { static constexpr ::std::uintptr_t rva = 0x1DEB47B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBottomButtonsEnable"; using Fn = Fn_SetBottomButtonsEnable; };
    ::System::Void SetBottomButtonsEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_SETBOTTOMBUTTONSENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_SETBOTTOMBUTTONSENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnHighlightedObjectChanged = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnHighlightedObjectChanged { static constexpr ::std::uintptr_t rva = 0x1DEB8EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHighlightedObjectChanged"; using Fn = Fn_OnHighlightedObjectChanged; };
    ::System::Void OnHighlightedObjectChanged(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_ONHIGHLIGHTEDOBJECTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_ONHIGHLIGHTEDOBJECTCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsMailInputValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsMailInputValid { static constexpr ::std::uintptr_t rva = 0x1DEB4B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMailInputValid"; using Fn = Fn_IsMailInputValid; };
    ::System::Boolean IsMailInputValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_ISMAILINPUTVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_ISMAILINPUTVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasDefaultBottomButtons = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasDefaultBottomButtons { static constexpr ::std::uintptr_t rva = 0x1DEB5000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasDefaultBottomButtons"; using Fn = Fn_HasDefaultBottomButtons; };
    ::System::Boolean HasDefaultBottomButtons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_HASDEFAULTBOTTOMBUTTONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_HASDEFAULTBOTTOMBUTTONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AdjustButtonSizeOnXcloud = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AdjustButtonSizeOnXcloud { static constexpr ::std::uintptr_t rva = 0x1DEB7240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdjustButtonSizeOnXcloud"; using Fn = Fn_AdjustButtonSizeOnXcloud; };
    ::System::Void AdjustButtonSizeOnXcloud(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_ADJUSTBUTTONSIZEONXCLOUD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_ADJUSTBUTTONSIZEONXCLOUD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResizeLayoutWidth = ::System::Void (*)(::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ResizeLayoutWidth { static constexpr ::std::uintptr_t rva = 0x1DEB90F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResizeLayoutWidth"; using Fn = Fn_ResizeLayoutWidth; };
    static ::System::Void ResizeLayoutWidth(::UnityEngine::GameObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_RESIZELAYOUTWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_RESIZELAYOUTWIDTH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddButtonClick = ::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_AddButtonClick { static constexpr ::std::uintptr_t rva = 0x1DEB8620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddButtonClick"; using Fn = Fn_AddButtonClick; };
    ::System::Void AddButtonClick(::System::String* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_ADDBUTTONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_ADDBUTTONCLICK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetObjectByPath = ::UnityEngine::GameObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetObjectByPath { static constexpr ::std::uintptr_t rva = 0x1DEB51C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetObjectByPath"; using Fn = Fn_GetObjectByPath; };
    ::UnityEngine::GameObject* GetObjectByPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_GETOBJECTBYPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_GETOBJECTBYPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetText = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetText { static constexpr ::std::uintptr_t rva = 0x1DEB8410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetText"; using Fn = Fn_SetText; };
    ::System::Void SetText(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_SETTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_SETTEXT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetGraphicColor = ::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetGraphicColor { static constexpr ::std::uintptr_t rva = 0x1DEB8C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGraphicColor"; using Fn = Fn_SetGraphicColor; };
    static ::System::Void SetGraphicColor(::UnityEngine::GameObject* a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_SETGRAPHICCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_SETGRAPHICCOLOR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_InitializeCallbacks_b_u_86_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitializeCallbacks_b_u_86_0 { static constexpr ::std::uintptr_t rva = 0x1DEB93B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitializeCallbacks>b__86_0"; using Fn = Fn_m_InitializeCallbacks_b_u_86_0; };
    ::System::Void m_InitializeCallbacks_b_u_86_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_INITIALIZECALLBACKS_B_86_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_INITIALIZECALLBACKS_B_86_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitializeCallbacks_b_u_86_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitializeCallbacks_b_u_86_1 { static constexpr ::std::uintptr_t rva = 0x1DEB93D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitializeCallbacks>b__86_1"; using Fn = Fn_m_InitializeCallbacks_b_u_86_1; };
    ::System::Void m_InitializeCallbacks_b_u_86_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_INITIALIZECALLBACKS_B_86_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_INITIALIZECALLBACKS_B_86_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitializeCallbacks_b_u_86_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitializeCallbacks_b_u_86_2 { static constexpr ::std::uintptr_t rva = 0x1DEB93F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitializeCallbacks>b__86_2"; using Fn = Fn_m_InitializeCallbacks_b_u_86_2; };
    ::System::Void m_InitializeCallbacks_b_u_86_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_INITIALIZECALLBACKS_B_86_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDEMAILBINDINGDIALOG_INITIALIZECALLBACKS_B_86_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandheldEmailBindingDialog) == 0x1B0, "HandheldEmailBindingDialog size mismatch");
static_assert(offsetof(HandheldEmailBindingDialog, OnUserAgreementClicked) == 0xC0, "HandheldEmailBindingDialog.OnUserAgreementClicked offset mismatch");
static_assert(offsetof(HandheldEmailBindingDialog, OnPrivacyPolicyClicked) == 0xC8, "HandheldEmailBindingDialog.OnPrivacyPolicyClicked offset mismatch");
static_assert(offsetof(HandheldEmailBindingDialog, OnSwitchToQRCodeClicked) == 0xD0, "HandheldEmailBindingDialog.OnSwitchToQRCodeClicked offset mismatch");
static_assert(offsetof(HandheldEmailBindingDialog, OnGetCaptchaClicked) == 0xD8, "HandheldEmailBindingDialog.OnGetCaptchaClicked offset mismatch");
static_assert(offsetof(HandheldEmailBindingDialog, OnBindButtonClicked) == 0xE0, "HandheldEmailBindingDialog.OnBindButtonClicked offset mismatch");
static_assert(offsetof(HandheldEmailBindingDialog, OnBindingCanceled) == 0xE8, "HandheldEmailBindingDialog.OnBindingCanceled offset mismatch");
static_assert(offsetof(HandheldEmailBindingDialog, mailInputField) == 0xF0, "HandheldEmailBindingDialog.mailInputField offset mismatch");
static_assert(offsetof(HandheldEmailBindingDialog, captchaInputField) == 0xF8, "HandheldEmailBindingDialog.captchaInputField offset mismatch");
static_assert(offsetof(HandheldEmailBindingDialog, agreeAllToggle) == 0x100, "HandheldEmailBindingDialog.agreeAllToggle offset mismatch");
static_assert(offsetof(HandheldEmailBindingDialog, mailInputObject) == 0x108, "HandheldEmailBindingDialog.mailInputObject offset mismatch");
static_assert(offsetof(HandheldEmailBindingDialog, captchaInputObject) == 0x110, "HandheldEmailBindingDialog.captchaInputObject offset mismatch");
static_assert(offsetof(HandheldEmailBindingDialog, agreeAllObject) == 0x118, "HandheldEmailBindingDialog.agreeAllObject offset mismatch");
static_assert(offsetof(HandheldEmailBindingDialog, bindButtonObject) == 0x120, "HandheldEmailBindingDialog.bindButtonObject offset mismatch");
static_assert(offsetof(HandheldEmailBindingDialog, bindButtonTextObject) == 0x128, "HandheldEmailBindingDialog.bindButtonTextObject offset mismatch");
static_assert(offsetof(HandheldEmailBindingDialog, captchaCountdownObject) == 0x130, "HandheldEmailBindingDialog.captchaCountdownObject offset mismatch");
static_assert(offsetof(HandheldEmailBindingDialog, captchaCountdownTextObject) == 0x138, "HandheldEmailBindingDialog.captchaCountdownTextObject offset mismatch");
static_assert(offsetof(HandheldEmailBindingDialog, captchaCountdownSplitObject) == 0x140, "HandheldEmailBindingDialog.captchaCountdownSplitObject offset mismatch");
static_assert(offsetof(HandheldEmailBindingDialog, leftSendCaptchaButtonObject) == 0x148, "HandheldEmailBindingDialog.leftSendCaptchaButtonObject offset mismatch");
static_assert(offsetof(HandheldEmailBindingDialog, leftSendCaptchaButtonTextObject) == 0x150, "HandheldEmailBindingDialog.leftSendCaptchaButtonTextObject offset mismatch");
static_assert(offsetof(HandheldEmailBindingDialog, leftSendCaptchaButtonImageObject) == 0x158, "HandheldEmailBindingDialog.leftSendCaptchaButtonImageObject offset mismatch");
static_assert(offsetof(HandheldEmailBindingDialog, leftQRBindingButtonObject) == 0x160, "HandheldEmailBindingDialog.leftQRBindingButtonObject offset mismatch");
static_assert(offsetof(HandheldEmailBindingDialog, leftQRBindingButtonImageObject) == 0x168, "HandheldEmailBindingDialog.leftQRBindingButtonImageObject offset mismatch");
static_assert(offsetof(HandheldEmailBindingDialog, leftQRBindingButtonTextObject) == 0x170, "HandheldEmailBindingDialog.leftQRBindingButtonTextObject offset mismatch");
static_assert(offsetof(HandheldEmailBindingDialog, rightBackButtonObject) == 0x178, "HandheldEmailBindingDialog.rightBackButtonObject offset mismatch");
static_assert(offsetof(HandheldEmailBindingDialog, rightBackButtonImageObject) == 0x180, "HandheldEmailBindingDialog.rightBackButtonImageObject offset mismatch");
static_assert(offsetof(HandheldEmailBindingDialog, rightAcceptButtonObject) == 0x188, "HandheldEmailBindingDialog.rightAcceptButtonObject offset mismatch");
static_assert(offsetof(HandheldEmailBindingDialog, rightAcceptButtonImageObject) == 0x190, "HandheldEmailBindingDialog.rightAcceptButtonImageObject offset mismatch");
static_assert(offsetof(HandheldEmailBindingDialog, highlightedObject) == 0x198, "HandheldEmailBindingDialog.highlightedObject offset mismatch");
static_assert(offsetof(HandheldEmailBindingDialog, sendCaptchaButtonEnabled) == 0x1A0, "HandheldEmailBindingDialog.sendCaptchaButtonEnabled offset mismatch");
static_assert(offsetof(HandheldEmailBindingDialog, interactable) == 0x1A1, "HandheldEmailBindingDialog.interactable offset mismatch");
static_assert(offsetof(HandheldEmailBindingDialog, resendCaptchaCountdownSeconds) == 0x1A4, "HandheldEmailBindingDialog.resendCaptchaCountdownSeconds offset mismatch");
static_assert(offsetof(HandheldEmailBindingDialog, captchaCountdownCoroutine) == 0x1A8, "HandheldEmailBindingDialog.captchaCountdownCoroutine offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
