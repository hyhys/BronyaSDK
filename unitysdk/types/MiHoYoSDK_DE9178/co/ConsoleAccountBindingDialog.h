#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/co/ConsoleDialogBase.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/re/ReportType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC305E0)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DC271F0)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DC27350)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_SETINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1DC273F0)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_LOADINGQRCODE_OFFSET UNITYSDK_OFFSET(0x1DC27820)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_SETQRIMAGE_OFFSET UNITYSDK_OFFSET(0x1DC278A0)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_INVALIDATEQRCODE_OFFSET UNITYSDK_OFFSET(0x1DC279B0)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_STARTCAPTCHACOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DC27A60)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_CLEARINPUTACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DC28740)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_CLEARCAPTCHACODE_OFFSET UNITYSDK_OFFSET(0x1DC28B60)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DC28CA0)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1DC2DD20)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_SETHIGHLIGHTEDOBJECT_OFFSET UNITYSDK_OFFSET(0x1DC2E160)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_START_OFFSET UNITYSDK_OFFSET(0x1DC2E3F0)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DC2E600)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DC2F520)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_PHONEINPUTVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x1DC2F540)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_MAILINPUTVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x1DC2F5D0)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_CAPTCHACODEVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x1DC2F640)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_ONGETCAPTCHACODE_OFFSET UNITYSDK_OFFSET(0x1DC2F150)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_UPDATECAPTCHARESENDCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DC2F860)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_CAPTCHARESENDCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DC286D0)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_ONCAPTCHARESENDCOUNTDOWNEND_OFFSET UNITYSDK_OFFSET(0x1DC2F9E0)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_SETSENDCAPTCHABUTTONENABLE_OFFSET UNITYSDK_OFFSET(0x1DC27F60)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_ONRFEFRESHQRIMAGE_OFFSET UNITYSDK_OFFSET(0x1DC2F430)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_SETBOTTOMBUTTONSENABLE_OFFSET UNITYSDK_OFFSET(0x1DC27420)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_ONHIGHLIGHTEDOBJECTCHANGED_OFFSET UNITYSDK_OFFSET(0x1DC2FCE0)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_ONAGREEMENTTOGGLECLICKED_OFFSET UNITYSDK_OFFSET(0x1DC301A0)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_ONBINDBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DC303E0)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_CANCELDIALOG_OFFSET UNITYSDK_OFFSET(0x1DC30580)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_ADJUSTBUTTONSIZEONXCLOUD_OFFSET UNITYSDK_OFFSET(0x1DC2D650)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct ConsoleAccountBindingDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9109u;
    static constexpr ::std::size_t kSize = 0x1C0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENABLED_COLOR = 0xC0u;
    static constexpr ::std::size_t kField_DISABLED_COLOR = 0xD0u;
    static constexpr ::std::size_t kField_OnUserAgreementClicked = 0xE0u;
    static constexpr ::std::size_t kField_OnPrivacyPolicyClicked = 0xE8u;
    static constexpr ::std::size_t kField_OnRefreshQRCodeClicked = 0xF0u;
    static constexpr ::std::size_t kField_OnGetCaptchaClicked = 0xF8u;
    static constexpr ::std::size_t kField_OnBindButtonClicked = 0x100u;
    static constexpr ::std::size_t kField_OnBindingCanceled = 0x108u;
    static constexpr ::std::size_t kField_MailInputObj = 0x110u;
    static constexpr ::std::size_t kField_PhoneInputObj = 0x118u;
    static constexpr ::std::size_t kField_CaptchaInputObj = 0x120u;
    static constexpr ::std::size_t kField_CaptchaCountdownTextObj = 0x128u;
    static constexpr ::std::size_t kField_CaptchaCountdownImageObj = 0x130u;
    static constexpr ::std::size_t kField_AgreementCheckboxObj = 0x138u;
    static constexpr ::std::size_t kField_ProtocolImageObj = 0x140u;
    static constexpr ::std::size_t kField_PrivacyImageObj = 0x148u;
    static constexpr ::std::size_t kField_BindButtonObj = 0x150u;
    static constexpr ::std::size_t kField_BindButtonTipsObj = 0x158u;
    static constexpr ::std::size_t kField_BindButtonOutline = 0x160u;
    static constexpr ::std::size_t kField_BindButtonTextObj = 0x168u;
    static constexpr ::std::size_t kField_QRCodeComponent = 0x170u;
    static constexpr ::std::size_t kField_QRImageObj = 0x178u;
    static constexpr ::std::size_t kField_QRLoadingPanelObj = 0x180u;
    static constexpr ::std::size_t kField_QRExpiredPanelObj = 0x188u;
    static constexpr ::std::size_t kField_QRStatusTipsTextObj = 0x190u;
    static constexpr ::std::size_t kField_SendCaptchaBtnImageObj = 0x198u;
    static constexpr ::std::size_t kField_SendCaptchaBtnTextObj = 0x1A0u;
    static constexpr ::std::size_t kField_ResendCaptchaCountdownSeconds = 0x1A8u;
    static constexpr ::std::size_t kField_SendCaptchaBtnEnabled = 0x1ACu;
    static constexpr ::std::size_t kField_Interactable = 0x1ADu;
    static constexpr ::std::size_t kField_IsQRCodeExpired = 0x1AEu;
    static constexpr ::std::size_t kField_CaptchaCountdownCoroutine = 0x1B0u;
    static constexpr ::std::size_t kField_SDKReportType = 0x1B8u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x3E100u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC305E0u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DC271F0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DC27350u;
    static constexpr ::std::uintptr_t kRva_SetInteractable = 0x1DC273F0u;
    static constexpr ::std::uintptr_t kRva_LoadingQRCode = 0x1DC27820u;
    static constexpr ::std::uintptr_t kRva_SetQRImage = 0x1DC278A0u;
    static constexpr ::std::uintptr_t kRva_InvalidateQRCode = 0x1DC279B0u;
    static constexpr ::std::uintptr_t kRva_StartCaptchaCountdown = 0x1DC27A60u;
    static constexpr ::std::uintptr_t kRva_ClearInputAccount = 0x1DC28740u;
    static constexpr ::std::uintptr_t kRva_ClearCaptchaCode = 0x1DC28B60u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DC28CA0u;
    static constexpr int kSlot_Awake = 8;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1DC2DD20u;
    static constexpr int kSlot_OnEnable = 9;
    static constexpr ::std::uintptr_t kRva_SetHighlightedObject = 0x1DC2E160u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DC2E3F0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DC2E600u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DC2F520u;
    static constexpr ::std::uintptr_t kRva_PhoneInputValueChanged = 0x1DC2F540u;
    static constexpr ::std::uintptr_t kRva_MailInputValueChanged = 0x1DC2F5D0u;
    static constexpr ::std::uintptr_t kRva_CaptchaCodeValueChanged = 0x1DC2F640u;
    static constexpr ::std::uintptr_t kRva_OnGetCaptchaCode = 0x1DC2F150u;
    static constexpr ::std::uintptr_t kRva_UpdateCaptchaResendCountdown = 0x1DC2F860u;
    static constexpr ::std::uintptr_t kRva_CaptchaResendCountdown = 0x1DC286D0u;
    static constexpr ::std::uintptr_t kRva_OnCaptchaResendCountdownEnd = 0x1DC2F9E0u;
    static constexpr ::std::uintptr_t kRva_SetSendCaptchaButtonEnable = 0x1DC27F60u;
    static constexpr ::std::uintptr_t kRva_OnRfefreshQRImage = 0x1DC2F430u;
    static constexpr ::std::uintptr_t kRva_SetBottomButtonsEnable = 0x1DC27420u;
    static constexpr ::std::uintptr_t kRva_OnHighlightedObjectChanged = 0x1DC2FCE0u;
    static constexpr ::std::uintptr_t kRva_OnAgreementToggleClicked = 0x1DC301A0u;
    static constexpr ::std::uintptr_t kRva_OnBindBtnClicked = 0x1DC303E0u;
    static constexpr ::std::uintptr_t kRva_CancelDialog = 0x1DC30580u;
    static constexpr ::std::uintptr_t kRva_AdjustButtonSizeOnXcloud = 0x1DC2D650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleAccountBindingDialog_TypeDefinitionIndex = 9109u;
#pragma pack(push, 1)
class ConsoleAccountBindingDialog : public ::MiHoYo::SDK::Console::ConsoleDialogBase {
public:
    using HighlightableObject = ::MiHoYo::SDK::Console::ConsoleAccountBindingDialog__HighlightableObject;
    using u_u_c = ::MiHoYo::SDK::Console::ConsoleAccountBindingDialog__u_u_c;
    using m_CaptchaResendCountdown_d_u_86 = ::MiHoYo::SDK::Console::ConsoleAccountBindingDialog__m_CaptchaResendCountdown_d_u_86;
    ::UnityEngine::Color ENABLED_COLOR; // 0xC0
    ::UnityEngine::Color DISABLED_COLOR; // 0xD0
    ::System::Action* OnUserAgreementClicked; // 0xE0
    ::System::Action* OnPrivacyPolicyClicked; // 0xE8
    ::System::Action* OnRefreshQRCodeClicked; // 0xF0
    ::Il2CppObject* OnGetCaptchaClicked; // 0xF8
    ::Il2CppObject* OnBindButtonClicked; // 0x100
    ::System::Action* OnBindingCanceled; // 0x108
    ::UnityEngine::GameObject* MailInputObj; // 0x110
    ::UnityEngine::GameObject* PhoneInputObj; // 0x118
    ::UnityEngine::GameObject* CaptchaInputObj; // 0x120
    ::UnityEngine::GameObject* CaptchaCountdownTextObj; // 0x128
    ::UnityEngine::GameObject* CaptchaCountdownImageObj; // 0x130
    ::UnityEngine::GameObject* AgreementCheckboxObj; // 0x138
    ::UnityEngine::GameObject* ProtocolImageObj; // 0x140
    ::UnityEngine::GameObject* PrivacyImageObj; // 0x148
    ::UnityEngine::GameObject* BindButtonObj; // 0x150
    ::UnityEngine::GameObject* BindButtonTipsObj; // 0x158
    ::UnityEngine::GameObject* BindButtonOutline; // 0x160
    ::UnityEngine::GameObject* BindButtonTextObj; // 0x168
    ::MiHoYo::SDK::Win::QRCode* QRCodeComponent; // 0x170
    ::UnityEngine::GameObject* QRImageObj; // 0x178
    ::UnityEngine::GameObject* QRLoadingPanelObj; // 0x180
    ::UnityEngine::GameObject* QRExpiredPanelObj; // 0x188
    ::UnityEngine::GameObject* QRStatusTipsTextObj; // 0x190
    ::UnityEngine::GameObject* SendCaptchaBtnImageObj; // 0x198
    ::UnityEngine::GameObject* SendCaptchaBtnTextObj; // 0x1A0
    ::System::Single ResendCaptchaCountdownSeconds; // 0x1A8
    ::System::Boolean SendCaptchaBtnEnabled; // 0x1AC
    ::System::Boolean Interactable; // 0x1AD
    ::System::Boolean IsQRCodeExpired; // 0x1AE
    ::std::uint8_t _pad_0x1AF[0x1];
    ::UnityEngine::Coroutine* CaptchaCountdownCoroutine; // 0x1B0
    ::MiHoYo::SDK::ReportType SDKReportType; // 0x1B8
    ::std::uint8_t _tail_pad_0x1BC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Console::ConsoleAccountBindingDialog** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Console::ConsoleAccountBindingDialog**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleAccountBindingDialog_TypeDefinitionIndex, 0x3E100u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC305E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DC271F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_SHOW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DC27350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetInteractable = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInteractable { static constexpr ::std::uintptr_t rva = 0x1DC273F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInteractable"; using Fn = Fn_SetInteractable; };
    static ::System::Void SetInteractable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_SETINTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_SETINTERACTABLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadingQRCode = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LoadingQRCode { static constexpr ::std::uintptr_t rva = 0x1DC27820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadingQRCode"; using Fn = Fn_LoadingQRCode; };
    static ::System::Void LoadingQRCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_LOADINGQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_LOADINGQRCODE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetQRImage = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SetQRImage { static constexpr ::std::uintptr_t rva = 0x1DC278A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetQRImage"; using Fn = Fn_SetQRImage; };
    static ::System::Void SetQRImage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_SETQRIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_SETQRIMAGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InvalidateQRCode = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InvalidateQRCode { static constexpr ::std::uintptr_t rva = 0x1DC279B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvalidateQRCode"; using Fn = Fn_InvalidateQRCode; };
    static ::System::Void InvalidateQRCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_INVALIDATEQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_INVALIDATEQRCODE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_StartCaptchaCountdown = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_StartCaptchaCountdown { static constexpr ::std::uintptr_t rva = 0x1DC27A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCaptchaCountdown"; using Fn = Fn_StartCaptchaCountdown; };
    static ::System::Void StartCaptchaCountdown(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_STARTCAPTCHACOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_STARTCAPTCHACOUNTDOWN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClearInputAccount = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearInputAccount { static constexpr ::std::uintptr_t rva = 0x1DC28740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearInputAccount"; using Fn = Fn_ClearInputAccount; };
    static ::System::Void ClearInputAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_CLEARINPUTACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_CLEARINPUTACCOUNT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ClearCaptchaCode = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearCaptchaCode { static constexpr ::std::uintptr_t rva = 0x1DC28B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCaptchaCode"; using Fn = Fn_ClearCaptchaCode; };
    static ::System::Void ClearCaptchaCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_CLEARCAPTCHACODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_CLEARCAPTCHACODE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DC28CA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1DC2DD20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_SetHighlightedObject = ::System::Void (*)(void*, ::MiHoYo::SDK::Console::ConsoleAccountBindingDialog__HighlightableObject, const ::MethodInfo*);
    struct Hook_SetHighlightedObject { static constexpr ::std::uintptr_t rva = 0x1DC2E160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHighlightedObject"; using Fn = Fn_SetHighlightedObject; };
    ::System::Void SetHighlightedObject(::MiHoYo::SDK::Console::ConsoleAccountBindingDialog__HighlightableObject a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_SETHIGHLIGHTEDOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Console::ConsoleAccountBindingDialog__HighlightableObject, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_SETHIGHLIGHTEDOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DC2E3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DC2E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DC2F520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PhoneInputValueChanged = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PhoneInputValueChanged { static constexpr ::std::uintptr_t rva = 0x1DC2F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PhoneInputValueChanged"; using Fn = Fn_PhoneInputValueChanged; };
    ::System::Void PhoneInputValueChanged(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_PHONEINPUTVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_PHONEINPUTVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MailInputValueChanged = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MailInputValueChanged { static constexpr ::std::uintptr_t rva = 0x1DC2F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MailInputValueChanged"; using Fn = Fn_MailInputValueChanged; };
    ::System::Void MailInputValueChanged(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_MAILINPUTVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_MAILINPUTVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CaptchaCodeValueChanged = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CaptchaCodeValueChanged { static constexpr ::std::uintptr_t rva = 0x1DC2F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CaptchaCodeValueChanged"; using Fn = Fn_CaptchaCodeValueChanged; };
    ::System::Void CaptchaCodeValueChanged(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_CAPTCHACODEVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_CAPTCHACODEVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetCaptchaCode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGetCaptchaCode { static constexpr ::std::uintptr_t rva = 0x1DC2F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetCaptchaCode"; using Fn = Fn_OnGetCaptchaCode; };
    ::System::Void OnGetCaptchaCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_ONGETCAPTCHACODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_ONGETCAPTCHACODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateCaptchaResendCountdown = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateCaptchaResendCountdown { static constexpr ::std::uintptr_t rva = 0x1DC2F860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCaptchaResendCountdown"; using Fn = Fn_UpdateCaptchaResendCountdown; };
    ::System::Void UpdateCaptchaResendCountdown(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_UPDATECAPTCHARESENDCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_UPDATECAPTCHARESENDCOUNTDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CaptchaResendCountdown = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_CaptchaResendCountdown { static constexpr ::std::uintptr_t rva = 0x1DC286D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CaptchaResendCountdown"; using Fn = Fn_CaptchaResendCountdown; };
    ::System::Collections::IEnumerator* CaptchaResendCountdown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_CAPTCHARESENDCOUNTDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_CAPTCHARESENDCOUNTDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCaptchaResendCountdownEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCaptchaResendCountdownEnd { static constexpr ::std::uintptr_t rva = 0x1DC2F9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCaptchaResendCountdownEnd"; using Fn = Fn_OnCaptchaResendCountdownEnd; };
    ::System::Void OnCaptchaResendCountdownEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_ONCAPTCHARESENDCOUNTDOWNEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_ONCAPTCHARESENDCOUNTDOWNEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSendCaptchaButtonEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSendCaptchaButtonEnable { static constexpr ::std::uintptr_t rva = 0x1DC27F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSendCaptchaButtonEnable"; using Fn = Fn_SetSendCaptchaButtonEnable; };
    ::System::Void SetSendCaptchaButtonEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_SETSENDCAPTCHABUTTONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_SETSENDCAPTCHABUTTONENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnRfefreshQRImage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRfefreshQRImage { static constexpr ::std::uintptr_t rva = 0x1DC2F430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRfefreshQRImage"; using Fn = Fn_OnRfefreshQRImage; };
    ::System::Void OnRfefreshQRImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_ONRFEFRESHQRIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_ONRFEFRESHQRIMAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetBottomButtonsEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBottomButtonsEnable { static constexpr ::std::uintptr_t rva = 0x1DC27420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBottomButtonsEnable"; using Fn = Fn_SetBottomButtonsEnable; };
    ::System::Void SetBottomButtonsEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_SETBOTTOMBUTTONSENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_SETBOTTOMBUTTONSENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnHighlightedObjectChanged = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnHighlightedObjectChanged { static constexpr ::std::uintptr_t rva = 0x1DC2FCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHighlightedObjectChanged"; using Fn = Fn_OnHighlightedObjectChanged; };
    ::System::Void OnHighlightedObjectChanged(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_ONHIGHLIGHTEDOBJECTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_ONHIGHLIGHTEDOBJECTCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAgreementToggleClicked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnAgreementToggleClicked { static constexpr ::std::uintptr_t rva = 0x1DC301A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAgreementToggleClicked"; using Fn = Fn_OnAgreementToggleClicked; };
    ::System::Void OnAgreementToggleClicked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_ONAGREEMENTTOGGLECLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_ONAGREEMENTTOGGLECLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBindBtnClicked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBindBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DC303E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBindBtnClicked"; using Fn = Fn_OnBindBtnClicked; };
    ::System::Void OnBindBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_ONBINDBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_ONBINDBTNCLICKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelDialog { static constexpr ::std::uintptr_t rva = 0x1DC30580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelDialog"; using Fn = Fn_CancelDialog; };
    ::System::Void CancelDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_CANCELDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_CANCELDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AdjustButtonSizeOnXcloud = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AdjustButtonSizeOnXcloud { static constexpr ::std::uintptr_t rva = 0x1DC2D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdjustButtonSizeOnXcloud"; using Fn = Fn_AdjustButtonSizeOnXcloud; };
    ::System::Void AdjustButtonSizeOnXcloud(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_ADJUSTBUTTONSIZEONXCLOUD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTBINDINGDIALOG_ADJUSTBUTTONSIZEONXCLOUD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleAccountBindingDialog) == 0x1C0, "ConsoleAccountBindingDialog size mismatch");
static_assert(offsetof(ConsoleAccountBindingDialog, ENABLED_COLOR) == 0xC0, "ConsoleAccountBindingDialog.ENABLED_COLOR offset mismatch");
static_assert(offsetof(ConsoleAccountBindingDialog, DISABLED_COLOR) == 0xD0, "ConsoleAccountBindingDialog.DISABLED_COLOR offset mismatch");
static_assert(offsetof(ConsoleAccountBindingDialog, OnUserAgreementClicked) == 0xE0, "ConsoleAccountBindingDialog.OnUserAgreementClicked offset mismatch");
static_assert(offsetof(ConsoleAccountBindingDialog, OnPrivacyPolicyClicked) == 0xE8, "ConsoleAccountBindingDialog.OnPrivacyPolicyClicked offset mismatch");
static_assert(offsetof(ConsoleAccountBindingDialog, OnRefreshQRCodeClicked) == 0xF0, "ConsoleAccountBindingDialog.OnRefreshQRCodeClicked offset mismatch");
static_assert(offsetof(ConsoleAccountBindingDialog, OnGetCaptchaClicked) == 0xF8, "ConsoleAccountBindingDialog.OnGetCaptchaClicked offset mismatch");
static_assert(offsetof(ConsoleAccountBindingDialog, OnBindButtonClicked) == 0x100, "ConsoleAccountBindingDialog.OnBindButtonClicked offset mismatch");
static_assert(offsetof(ConsoleAccountBindingDialog, OnBindingCanceled) == 0x108, "ConsoleAccountBindingDialog.OnBindingCanceled offset mismatch");
static_assert(offsetof(ConsoleAccountBindingDialog, MailInputObj) == 0x110, "ConsoleAccountBindingDialog.MailInputObj offset mismatch");
static_assert(offsetof(ConsoleAccountBindingDialog, PhoneInputObj) == 0x118, "ConsoleAccountBindingDialog.PhoneInputObj offset mismatch");
static_assert(offsetof(ConsoleAccountBindingDialog, CaptchaInputObj) == 0x120, "ConsoleAccountBindingDialog.CaptchaInputObj offset mismatch");
static_assert(offsetof(ConsoleAccountBindingDialog, CaptchaCountdownTextObj) == 0x128, "ConsoleAccountBindingDialog.CaptchaCountdownTextObj offset mismatch");
static_assert(offsetof(ConsoleAccountBindingDialog, CaptchaCountdownImageObj) == 0x130, "ConsoleAccountBindingDialog.CaptchaCountdownImageObj offset mismatch");
static_assert(offsetof(ConsoleAccountBindingDialog, AgreementCheckboxObj) == 0x138, "ConsoleAccountBindingDialog.AgreementCheckboxObj offset mismatch");
static_assert(offsetof(ConsoleAccountBindingDialog, ProtocolImageObj) == 0x140, "ConsoleAccountBindingDialog.ProtocolImageObj offset mismatch");
static_assert(offsetof(ConsoleAccountBindingDialog, PrivacyImageObj) == 0x148, "ConsoleAccountBindingDialog.PrivacyImageObj offset mismatch");
static_assert(offsetof(ConsoleAccountBindingDialog, BindButtonObj) == 0x150, "ConsoleAccountBindingDialog.BindButtonObj offset mismatch");
static_assert(offsetof(ConsoleAccountBindingDialog, BindButtonTipsObj) == 0x158, "ConsoleAccountBindingDialog.BindButtonTipsObj offset mismatch");
static_assert(offsetof(ConsoleAccountBindingDialog, BindButtonOutline) == 0x160, "ConsoleAccountBindingDialog.BindButtonOutline offset mismatch");
static_assert(offsetof(ConsoleAccountBindingDialog, BindButtonTextObj) == 0x168, "ConsoleAccountBindingDialog.BindButtonTextObj offset mismatch");
static_assert(offsetof(ConsoleAccountBindingDialog, QRCodeComponent) == 0x170, "ConsoleAccountBindingDialog.QRCodeComponent offset mismatch");
static_assert(offsetof(ConsoleAccountBindingDialog, QRImageObj) == 0x178, "ConsoleAccountBindingDialog.QRImageObj offset mismatch");
static_assert(offsetof(ConsoleAccountBindingDialog, QRLoadingPanelObj) == 0x180, "ConsoleAccountBindingDialog.QRLoadingPanelObj offset mismatch");
static_assert(offsetof(ConsoleAccountBindingDialog, QRExpiredPanelObj) == 0x188, "ConsoleAccountBindingDialog.QRExpiredPanelObj offset mismatch");
static_assert(offsetof(ConsoleAccountBindingDialog, QRStatusTipsTextObj) == 0x190, "ConsoleAccountBindingDialog.QRStatusTipsTextObj offset mismatch");
static_assert(offsetof(ConsoleAccountBindingDialog, SendCaptchaBtnImageObj) == 0x198, "ConsoleAccountBindingDialog.SendCaptchaBtnImageObj offset mismatch");
static_assert(offsetof(ConsoleAccountBindingDialog, SendCaptchaBtnTextObj) == 0x1A0, "ConsoleAccountBindingDialog.SendCaptchaBtnTextObj offset mismatch");
static_assert(offsetof(ConsoleAccountBindingDialog, ResendCaptchaCountdownSeconds) == 0x1A8, "ConsoleAccountBindingDialog.ResendCaptchaCountdownSeconds offset mismatch");
static_assert(offsetof(ConsoleAccountBindingDialog, SendCaptchaBtnEnabled) == 0x1AC, "ConsoleAccountBindingDialog.SendCaptchaBtnEnabled offset mismatch");
static_assert(offsetof(ConsoleAccountBindingDialog, Interactable) == 0x1AD, "ConsoleAccountBindingDialog.Interactable offset mismatch");
static_assert(offsetof(ConsoleAccountBindingDialog, IsQRCodeExpired) == 0x1AE, "ConsoleAccountBindingDialog.IsQRCodeExpired offset mismatch");
static_assert(offsetof(ConsoleAccountBindingDialog, CaptchaCountdownCoroutine) == 0x1B0, "ConsoleAccountBindingDialog.CaptchaCountdownCoroutine offset mismatch");
static_assert(offsetof(ConsoleAccountBindingDialog, SDKReportType) == 0x1B8, "ConsoleAccountBindingDialog.SDKReportType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console
