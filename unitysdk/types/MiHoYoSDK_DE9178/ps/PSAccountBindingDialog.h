#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ps/PSDialogBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF37F50)
#define MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DF13210)
#define MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DF12EE0)
#define MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_SETINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1DF159E0)
#define MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_LOADINGQRCODE_OFFSET UNITYSDK_OFFSET(0x1DF153E0)
#define MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_SETQRIMAGE_OFFSET UNITYSDK_OFFSET(0x1DF16C70)
#define MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_INVALIDATEQRCODE_OFFSET UNITYSDK_OFFSET(0x1DF16BC0)
#define MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_STARTCAPTCHACOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DF18360)
#define MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_CLEARCAPTCHACODE_OFFSET UNITYSDK_OFFSET(0x1DF18870)
#define MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DF32310)
#define MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_START_OFFSET UNITYSDK_OFFSET(0x1DF364B0)
#define MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DF366C0)
#define MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DF37000)
#define MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_PHONEINPUTVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x1DF37020)
#define MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_MAILINPUTVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x1DF370B0)
#define MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_CAPTCHACODEVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x1DF37120)
#define MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_ONGETCAPTCHACODE_OFFSET UNITYSDK_OFFSET(0x1DF36C30)
#define MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_UPDATECAPTCHARESENDCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DF37290)
#define MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_CAPTCHARESENDCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DF322A0)
#define MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_ONCAPTCHARESENDCOUNTDOWNEND_OFFSET UNITYSDK_OFFSET(0x1DF37410)
#define MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_SETSENDCAPTCHABUTTONENABLE_OFFSET UNITYSDK_OFFSET(0x1DF31B30)
#define MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_ONREFRESHQRIMAGE_OFFSET UNITYSDK_OFFSET(0x1DF36F10)
#define MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_SETBOTTOMBUTTONSENABLE_OFFSET UNITYSDK_OFFSET(0x1DF31730)
#define MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_ONHIGHLIGHTEDOBJECTCHANGED_OFFSET UNITYSDK_OFFSET(0x1DF37710)
#define MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_ONAGREEMENTTOGGLECLICKED_OFFSET UNITYSDK_OFFSET(0x1DF37BC0)
#define MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_ONBINDBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DF37D50)
#define MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_CANCELDIALOG_OFFSET UNITYSDK_OFFSET(0x1DF37EF0)

namespace MiHoYo::SDK::PS {
namespace offsets {
struct PSAccountBindingDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9047u;
    static constexpr ::std::size_t kSize = 0x190u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENABLED_COLOR = 0xB0u;
    static constexpr ::std::size_t kField_DISABLED_COLOR = 0xC0u;
    static constexpr ::std::size_t kField_OnUserAgreementClicked = 0xD0u;
    static constexpr ::std::size_t kField_OnPrivacyPolicyClicked = 0xD8u;
    static constexpr ::std::size_t kField_OnRefreshQRCodeClicked = 0xE0u;
    static constexpr ::std::size_t kField_OnGetCaptchaClicked = 0xE8u;
    static constexpr ::std::size_t kField_OnBindButtonClicked = 0xF0u;
    static constexpr ::std::size_t kField_OnBindingCanceled = 0xF8u;
    static constexpr ::std::size_t kField_MailInputObj = 0x100u;
    static constexpr ::std::size_t kField_PhoneInputObj = 0x108u;
    static constexpr ::std::size_t kField_CaptchaInputObj = 0x110u;
    static constexpr ::std::size_t kField_CaptchaCountdownTextObj = 0x118u;
    static constexpr ::std::size_t kField_CaptchaCountdownImageObj = 0x120u;
    static constexpr ::std::size_t kField_AgreementCheckboxObj = 0x128u;
    static constexpr ::std::size_t kField_BindButtonObj = 0x130u;
    static constexpr ::std::size_t kField_BindButtonTipsObj = 0x138u;
    static constexpr ::std::size_t kField_BindButtonOutline = 0x140u;
    static constexpr ::std::size_t kField_QRCodeComponent = 0x148u;
    static constexpr ::std::size_t kField_QRImageObj = 0x150u;
    static constexpr ::std::size_t kField_QRLoadingPanelObj = 0x158u;
    static constexpr ::std::size_t kField_QRExpiredPanelObj = 0x160u;
    static constexpr ::std::size_t kField_QRStatusTipsTextObj = 0x168u;
    static constexpr ::std::size_t kField_SendCaptchaBtnImageObj = 0x170u;
    static constexpr ::std::size_t kField_SendCaptchaBtnTextObj = 0x178u;
    static constexpr ::std::size_t kField_ResendCaptchaCountdownSeconds = 0x180u;
    static constexpr ::std::size_t kField_SendCaptchaBtnEnabled = 0x184u;
    static constexpr ::std::size_t kField_Interactable = 0x185u;
    static constexpr ::std::size_t kField_IsQRCodeExpired = 0x186u;
    static constexpr ::std::size_t kField_CaptchaCountdownCoroutine = 0x188u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x77F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF37F50u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DF13210u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DF12EE0u;
    static constexpr ::std::uintptr_t kRva_SetInteractable = 0x1DF159E0u;
    static constexpr ::std::uintptr_t kRva_LoadingQRCode = 0x1DF153E0u;
    static constexpr ::std::uintptr_t kRva_SetQRImage = 0x1DF16C70u;
    static constexpr ::std::uintptr_t kRva_InvalidateQRCode = 0x1DF16BC0u;
    static constexpr ::std::uintptr_t kRva_StartCaptchaCountdown = 0x1DF18360u;
    static constexpr ::std::uintptr_t kRva_ClearCaptchaCode = 0x1DF18870u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DF32310u;
    static constexpr int kSlot_Awake = 8;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DF364B0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DF366C0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DF37000u;
    static constexpr ::std::uintptr_t kRva_PhoneInputValueChanged = 0x1DF37020u;
    static constexpr ::std::uintptr_t kRva_MailInputValueChanged = 0x1DF370B0u;
    static constexpr ::std::uintptr_t kRva_CaptchaCodeValueChanged = 0x1DF37120u;
    static constexpr ::std::uintptr_t kRva_OnGetCaptchaCode = 0x1DF36C30u;
    static constexpr ::std::uintptr_t kRva_UpdateCaptchaResendCountdown = 0x1DF37290u;
    static constexpr ::std::uintptr_t kRva_CaptchaResendCountdown = 0x1DF322A0u;
    static constexpr ::std::uintptr_t kRva_OnCaptchaResendCountdownEnd = 0x1DF37410u;
    static constexpr ::std::uintptr_t kRva_SetSendCaptchaButtonEnable = 0x1DF31B30u;
    static constexpr ::std::uintptr_t kRva_OnRefreshQRImage = 0x1DF36F10u;
    static constexpr ::std::uintptr_t kRva_SetBottomButtonsEnable = 0x1DF31730u;
    static constexpr ::std::uintptr_t kRva_OnHighlightedObjectChanged = 0x1DF37710u;
    static constexpr ::std::uintptr_t kRva_OnAgreementToggleClicked = 0x1DF37BC0u;
    static constexpr ::std::uintptr_t kRva_OnBindBtnClicked = 0x1DF37D50u;
    static constexpr ::std::uintptr_t kRva_CancelDialog = 0x1DF37EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PSAccountBindingDialog_TypeDefinitionIndex = 9047u;
#pragma pack(push, 1)
class PSAccountBindingDialog : public ::MiHoYo::SDK::PS::PSDialogBase {
public:
    using u_u_c = ::MiHoYo::SDK::PS::PSAccountBindingDialog__u_u_c;
    using m_CaptchaResendCountdown_d_u_75 = ::MiHoYo::SDK::PS::PSAccountBindingDialog__m_CaptchaResendCountdown_d_u_75;
    ::UnityEngine::Color ENABLED_COLOR; // 0xB0
    ::UnityEngine::Color DISABLED_COLOR; // 0xC0
    ::System::Action* OnUserAgreementClicked; // 0xD0
    ::System::Action* OnPrivacyPolicyClicked; // 0xD8
    ::System::Action* OnRefreshQRCodeClicked; // 0xE0
    ::Il2CppObject* OnGetCaptchaClicked; // 0xE8
    ::Il2CppObject* OnBindButtonClicked; // 0xF0
    ::System::Action* OnBindingCanceled; // 0xF8
    ::UnityEngine::GameObject* MailInputObj; // 0x100
    ::UnityEngine::GameObject* PhoneInputObj; // 0x108
    ::UnityEngine::GameObject* CaptchaInputObj; // 0x110
    ::UnityEngine::GameObject* CaptchaCountdownTextObj; // 0x118
    ::UnityEngine::GameObject* CaptchaCountdownImageObj; // 0x120
    ::UnityEngine::GameObject* AgreementCheckboxObj; // 0x128
    ::UnityEngine::GameObject* BindButtonObj; // 0x130
    ::UnityEngine::GameObject* BindButtonTipsObj; // 0x138
    ::UnityEngine::GameObject* BindButtonOutline; // 0x140
    ::MiHoYo::SDK::Win::QRCode* QRCodeComponent; // 0x148
    ::UnityEngine::GameObject* QRImageObj; // 0x150
    ::UnityEngine::GameObject* QRLoadingPanelObj; // 0x158
    ::UnityEngine::GameObject* QRExpiredPanelObj; // 0x160
    ::UnityEngine::GameObject* QRStatusTipsTextObj; // 0x168
    ::UnityEngine::GameObject* SendCaptchaBtnImageObj; // 0x170
    ::UnityEngine::GameObject* SendCaptchaBtnTextObj; // 0x178
    ::System::Single ResendCaptchaCountdownSeconds; // 0x180
    ::System::Boolean SendCaptchaBtnEnabled; // 0x184
    ::System::Boolean Interactable; // 0x185
    ::System::Boolean IsQRCodeExpired; // 0x186
    ::std::uint8_t _pad_0x187[0x1];
    ::UnityEngine::Coroutine* CaptchaCountdownCoroutine; // 0x188
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PS::PSAccountBindingDialog** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PS::PSAccountBindingDialog**>(::Il2CppClass::GetStaticFieldFromIndex(PSAccountBindingDialog_TypeDefinitionIndex, 0x77F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF37F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DF13210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_SHOW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DF12EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetInteractable = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInteractable { static constexpr ::std::uintptr_t rva = 0x1DF159E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInteractable"; using Fn = Fn_SetInteractable; };
    static ::System::Void SetInteractable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_SETINTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_SETINTERACTABLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadingQRCode = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LoadingQRCode { static constexpr ::std::uintptr_t rva = 0x1DF153E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadingQRCode"; using Fn = Fn_LoadingQRCode; };
    static ::System::Void LoadingQRCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_LOADINGQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_LOADINGQRCODE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetQRImage = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SetQRImage { static constexpr ::std::uintptr_t rva = 0x1DF16C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetQRImage"; using Fn = Fn_SetQRImage; };
    static ::System::Void SetQRImage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_SETQRIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_SETQRIMAGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InvalidateQRCode = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InvalidateQRCode { static constexpr ::std::uintptr_t rva = 0x1DF16BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvalidateQRCode"; using Fn = Fn_InvalidateQRCode; };
    static ::System::Void InvalidateQRCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_INVALIDATEQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_INVALIDATEQRCODE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_StartCaptchaCountdown = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_StartCaptchaCountdown { static constexpr ::std::uintptr_t rva = 0x1DF18360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCaptchaCountdown"; using Fn = Fn_StartCaptchaCountdown; };
    static ::System::Void StartCaptchaCountdown(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_STARTCAPTCHACOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_STARTCAPTCHACOUNTDOWN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClearCaptchaCode = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearCaptchaCode { static constexpr ::std::uintptr_t rva = 0x1DF18870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCaptchaCode"; using Fn = Fn_ClearCaptchaCode; };
    static ::System::Void ClearCaptchaCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_CLEARCAPTCHACODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_CLEARCAPTCHACODE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DF32310u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DF364B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DF366C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DF37000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PhoneInputValueChanged = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PhoneInputValueChanged { static constexpr ::std::uintptr_t rva = 0x1DF37020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PhoneInputValueChanged"; using Fn = Fn_PhoneInputValueChanged; };
    ::System::Void PhoneInputValueChanged(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_PHONEINPUTVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_PHONEINPUTVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MailInputValueChanged = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MailInputValueChanged { static constexpr ::std::uintptr_t rva = 0x1DF370B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MailInputValueChanged"; using Fn = Fn_MailInputValueChanged; };
    ::System::Void MailInputValueChanged(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_MAILINPUTVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_MAILINPUTVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CaptchaCodeValueChanged = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CaptchaCodeValueChanged { static constexpr ::std::uintptr_t rva = 0x1DF37120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CaptchaCodeValueChanged"; using Fn = Fn_CaptchaCodeValueChanged; };
    ::System::Void CaptchaCodeValueChanged(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_CAPTCHACODEVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_CAPTCHACODEVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetCaptchaCode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGetCaptchaCode { static constexpr ::std::uintptr_t rva = 0x1DF36C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetCaptchaCode"; using Fn = Fn_OnGetCaptchaCode; };
    ::System::Void OnGetCaptchaCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_ONGETCAPTCHACODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_ONGETCAPTCHACODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateCaptchaResendCountdown = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateCaptchaResendCountdown { static constexpr ::std::uintptr_t rva = 0x1DF37290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCaptchaResendCountdown"; using Fn = Fn_UpdateCaptchaResendCountdown; };
    ::System::Void UpdateCaptchaResendCountdown(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_UPDATECAPTCHARESENDCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_UPDATECAPTCHARESENDCOUNTDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CaptchaResendCountdown = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_CaptchaResendCountdown { static constexpr ::std::uintptr_t rva = 0x1DF322A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CaptchaResendCountdown"; using Fn = Fn_CaptchaResendCountdown; };
    ::System::Collections::IEnumerator* CaptchaResendCountdown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_CAPTCHARESENDCOUNTDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_CAPTCHARESENDCOUNTDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCaptchaResendCountdownEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCaptchaResendCountdownEnd { static constexpr ::std::uintptr_t rva = 0x1DF37410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCaptchaResendCountdownEnd"; using Fn = Fn_OnCaptchaResendCountdownEnd; };
    ::System::Void OnCaptchaResendCountdownEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_ONCAPTCHARESENDCOUNTDOWNEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_ONCAPTCHARESENDCOUNTDOWNEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSendCaptchaButtonEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSendCaptchaButtonEnable { static constexpr ::std::uintptr_t rva = 0x1DF31B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSendCaptchaButtonEnable"; using Fn = Fn_SetSendCaptchaButtonEnable; };
    ::System::Void SetSendCaptchaButtonEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_SETSENDCAPTCHABUTTONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_SETSENDCAPTCHABUTTONENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnRefreshQRImage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRefreshQRImage { static constexpr ::std::uintptr_t rva = 0x1DF36F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRefreshQRImage"; using Fn = Fn_OnRefreshQRImage; };
    ::System::Void OnRefreshQRImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_ONREFRESHQRIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_ONREFRESHQRIMAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetBottomButtonsEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBottomButtonsEnable { static constexpr ::std::uintptr_t rva = 0x1DF31730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBottomButtonsEnable"; using Fn = Fn_SetBottomButtonsEnable; };
    ::System::Void SetBottomButtonsEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_SETBOTTOMBUTTONSENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_SETBOTTOMBUTTONSENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnHighlightedObjectChanged = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnHighlightedObjectChanged { static constexpr ::std::uintptr_t rva = 0x1DF37710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHighlightedObjectChanged"; using Fn = Fn_OnHighlightedObjectChanged; };
    ::System::Void OnHighlightedObjectChanged(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_ONHIGHLIGHTEDOBJECTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_ONHIGHLIGHTEDOBJECTCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAgreementToggleClicked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnAgreementToggleClicked { static constexpr ::std::uintptr_t rva = 0x1DF37BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAgreementToggleClicked"; using Fn = Fn_OnAgreementToggleClicked; };
    ::System::Void OnAgreementToggleClicked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_ONAGREEMENTTOGGLECLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_ONAGREEMENTTOGGLECLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBindBtnClicked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBindBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DF37D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBindBtnClicked"; using Fn = Fn_OnBindBtnClicked; };
    ::System::Void OnBindBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_ONBINDBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_ONBINDBTNCLICKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelDialog { static constexpr ::std::uintptr_t rva = 0x1DF37EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelDialog"; using Fn = Fn_CancelDialog; };
    ::System::Void CancelDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_CANCELDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PSACCOUNTBINDINGDIALOG_CANCELDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PSAccountBindingDialog) == 0x190, "PSAccountBindingDialog size mismatch");
static_assert(offsetof(PSAccountBindingDialog, ENABLED_COLOR) == 0xB0, "PSAccountBindingDialog.ENABLED_COLOR offset mismatch");
static_assert(offsetof(PSAccountBindingDialog, DISABLED_COLOR) == 0xC0, "PSAccountBindingDialog.DISABLED_COLOR offset mismatch");
static_assert(offsetof(PSAccountBindingDialog, OnUserAgreementClicked) == 0xD0, "PSAccountBindingDialog.OnUserAgreementClicked offset mismatch");
static_assert(offsetof(PSAccountBindingDialog, OnPrivacyPolicyClicked) == 0xD8, "PSAccountBindingDialog.OnPrivacyPolicyClicked offset mismatch");
static_assert(offsetof(PSAccountBindingDialog, OnRefreshQRCodeClicked) == 0xE0, "PSAccountBindingDialog.OnRefreshQRCodeClicked offset mismatch");
static_assert(offsetof(PSAccountBindingDialog, OnGetCaptchaClicked) == 0xE8, "PSAccountBindingDialog.OnGetCaptchaClicked offset mismatch");
static_assert(offsetof(PSAccountBindingDialog, OnBindButtonClicked) == 0xF0, "PSAccountBindingDialog.OnBindButtonClicked offset mismatch");
static_assert(offsetof(PSAccountBindingDialog, OnBindingCanceled) == 0xF8, "PSAccountBindingDialog.OnBindingCanceled offset mismatch");
static_assert(offsetof(PSAccountBindingDialog, MailInputObj) == 0x100, "PSAccountBindingDialog.MailInputObj offset mismatch");
static_assert(offsetof(PSAccountBindingDialog, PhoneInputObj) == 0x108, "PSAccountBindingDialog.PhoneInputObj offset mismatch");
static_assert(offsetof(PSAccountBindingDialog, CaptchaInputObj) == 0x110, "PSAccountBindingDialog.CaptchaInputObj offset mismatch");
static_assert(offsetof(PSAccountBindingDialog, CaptchaCountdownTextObj) == 0x118, "PSAccountBindingDialog.CaptchaCountdownTextObj offset mismatch");
static_assert(offsetof(PSAccountBindingDialog, CaptchaCountdownImageObj) == 0x120, "PSAccountBindingDialog.CaptchaCountdownImageObj offset mismatch");
static_assert(offsetof(PSAccountBindingDialog, AgreementCheckboxObj) == 0x128, "PSAccountBindingDialog.AgreementCheckboxObj offset mismatch");
static_assert(offsetof(PSAccountBindingDialog, BindButtonObj) == 0x130, "PSAccountBindingDialog.BindButtonObj offset mismatch");
static_assert(offsetof(PSAccountBindingDialog, BindButtonTipsObj) == 0x138, "PSAccountBindingDialog.BindButtonTipsObj offset mismatch");
static_assert(offsetof(PSAccountBindingDialog, BindButtonOutline) == 0x140, "PSAccountBindingDialog.BindButtonOutline offset mismatch");
static_assert(offsetof(PSAccountBindingDialog, QRCodeComponent) == 0x148, "PSAccountBindingDialog.QRCodeComponent offset mismatch");
static_assert(offsetof(PSAccountBindingDialog, QRImageObj) == 0x150, "PSAccountBindingDialog.QRImageObj offset mismatch");
static_assert(offsetof(PSAccountBindingDialog, QRLoadingPanelObj) == 0x158, "PSAccountBindingDialog.QRLoadingPanelObj offset mismatch");
static_assert(offsetof(PSAccountBindingDialog, QRExpiredPanelObj) == 0x160, "PSAccountBindingDialog.QRExpiredPanelObj offset mismatch");
static_assert(offsetof(PSAccountBindingDialog, QRStatusTipsTextObj) == 0x168, "PSAccountBindingDialog.QRStatusTipsTextObj offset mismatch");
static_assert(offsetof(PSAccountBindingDialog, SendCaptchaBtnImageObj) == 0x170, "PSAccountBindingDialog.SendCaptchaBtnImageObj offset mismatch");
static_assert(offsetof(PSAccountBindingDialog, SendCaptchaBtnTextObj) == 0x178, "PSAccountBindingDialog.SendCaptchaBtnTextObj offset mismatch");
static_assert(offsetof(PSAccountBindingDialog, ResendCaptchaCountdownSeconds) == 0x180, "PSAccountBindingDialog.ResendCaptchaCountdownSeconds offset mismatch");
static_assert(offsetof(PSAccountBindingDialog, SendCaptchaBtnEnabled) == 0x184, "PSAccountBindingDialog.SendCaptchaBtnEnabled offset mismatch");
static_assert(offsetof(PSAccountBindingDialog, Interactable) == 0x185, "PSAccountBindingDialog.Interactable offset mismatch");
static_assert(offsetof(PSAccountBindingDialog, IsQRCodeExpired) == 0x186, "PSAccountBindingDialog.IsQRCodeExpired offset mismatch");
static_assert(offsetof(PSAccountBindingDialog, CaptchaCountdownCoroutine) == 0x188, "PSAccountBindingDialog.CaptchaCountdownCoroutine offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PS
