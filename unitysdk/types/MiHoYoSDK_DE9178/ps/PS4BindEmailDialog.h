#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/co/ConsoleDialogBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDD45B0)
#define MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DDCFF50)
#define MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1DDD2A60)
#define MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_SETHIGHLIGHTEDOBJECT_OFFSET UNITYSDK_OFFSET(0x1DDD2A80)
#define MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_START_OFFSET UNITYSDK_OFFSET(0x1DDD2CF0)
#define MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DDD2E10)
#define MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DDD33C0)
#define MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DDD33E0)
#define MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DDD3540)
#define MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_MAILINPUTVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x1DDD35E0)
#define MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_CAPTCHACODEVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x1DDD3650)
#define MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_SETINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1DDD37E0)
#define MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_LOADINGQRCODE_OFFSET UNITYSDK_OFFSET(0x1DDD2270)
#define MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_SETQRIMAGE_OFFSET UNITYSDK_OFFSET(0x1DDD3810)
#define MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_INVALIDATEQRCODE_OFFSET UNITYSDK_OFFSET(0x1DDD38E0)
#define MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_STARTCAPTCHACOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DDD3960)
#define MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_UPDATESKIPBTN_OFFSET UNITYSDK_OFFSET(0x1DDD3D40)
#define MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_ONGETCAPTCHACODE_OFFSET UNITYSDK_OFFSET(0x1DDD3130)
#define MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_UPDATECAPTCHARESENDCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DDD3D70)
#define MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_CAPTCHARESENDCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DDD3CF0)
#define MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_ONCAPTCHARESENDCOUNTDOWNEND_OFFSET UNITYSDK_OFFSET(0x1DDD3EF0)
#define MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_SETSENDCAPTCHABUTTONENABLE_OFFSET UNITYSDK_OFFSET(0x1DDD22F0)
#define MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_ONRFEFRESHQRIMAGE_OFFSET UNITYSDK_OFFSET(0x1DDD32D0)
#define MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_ONBINDBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DDD4020)
#define MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_CANCELDIALOG_OFFSET UNITYSDK_OFFSET(0x1DDD41C0)
#define MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_ONHIGHLIGHTEDOBJECTCHANGED_OFFSET UNITYSDK_OFFSET(0x1DDD4310)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct PS4BindEmailDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9133u;
    static constexpr ::std::size_t kSize = 0x180u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENABLED_COLOR = 0xC0u;
    static constexpr ::std::size_t kField_DISABLED_COLOR = 0xD0u;
    static constexpr ::std::size_t kField_OnRefreshQRCodeClicked = 0xE0u;
    static constexpr ::std::size_t kField_OnGetCaptchaClicked = 0xE8u;
    static constexpr ::std::size_t kField_OnBindButtonClicked = 0xF0u;
    static constexpr ::std::size_t kField_OnBindingSkip = 0xF8u;
    static constexpr ::std::size_t kField_MailInputObj = 0x100u;
    static constexpr ::std::size_t kField_CaptchaInputObj = 0x108u;
    static constexpr ::std::size_t kField_CaptchaCountdownTextObj = 0x110u;
    static constexpr ::std::size_t kField_CaptchaCountdownImageObj = 0x118u;
    static constexpr ::std::size_t kField_BindButtonObj = 0x120u;
    static constexpr ::std::size_t kField_BindButtonTextObj = 0x128u;
    static constexpr ::std::size_t kField_BindButtonOutline = 0x130u;
    static constexpr ::std::size_t kField_QRCodeComponent = 0x138u;
    static constexpr ::std::size_t kField_QRImageObj = 0x140u;
    static constexpr ::std::size_t kField_QRLoadingPanelObj = 0x148u;
    static constexpr ::std::size_t kField_QRExpiredPanelObj = 0x150u;
    static constexpr ::std::size_t kField_SendCaptchaBtnImageObj = 0x158u;
    static constexpr ::std::size_t kField_SendCaptchaBtnTextObj = 0x160u;
    static constexpr ::std::size_t kField_ResendCaptchaCountdownSeconds = 0x168u;
    static constexpr ::std::size_t kField_SendCaptchaBtnEnabled = 0x16Cu;
    static constexpr ::std::size_t kField_Interactable = 0x16Du;
    static constexpr ::std::size_t kField_IsQRCodeExpired = 0x16Eu;
    static constexpr ::std::size_t kField_CaptchaCountdownCoroutine = 0x170u;
    static constexpr ::std::size_t kField_cachedEmail = 0x178u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x43DE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDD45B0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DDCFF50u;
    static constexpr int kSlot_Awake = 8;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1DDD2A60u;
    static constexpr int kSlot_OnEnable = 9;
    static constexpr ::std::uintptr_t kRva_SetHighlightedObject = 0x1DDD2A80u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DDD2CF0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DDD2E10u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DDD33C0u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DDD33E0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DDD3540u;
    static constexpr ::std::uintptr_t kRva_MailInputValueChanged = 0x1DDD35E0u;
    static constexpr ::std::uintptr_t kRva_CaptchaCodeValueChanged = 0x1DDD3650u;
    static constexpr ::std::uintptr_t kRva_SetInteractable = 0x1DDD37E0u;
    static constexpr ::std::uintptr_t kRva_LoadingQRCode = 0x1DDD2270u;
    static constexpr ::std::uintptr_t kRva_SetQRImage = 0x1DDD3810u;
    static constexpr ::std::uintptr_t kRva_InvalidateQRCode = 0x1DDD38E0u;
    static constexpr ::std::uintptr_t kRva_StartCaptchaCountdown = 0x1DDD3960u;
    static constexpr ::std::uintptr_t kRva_UpdateSkipBtn = 0x1DDD3D40u;
    static constexpr ::std::uintptr_t kRva_OnGetCaptchaCode = 0x1DDD3130u;
    static constexpr ::std::uintptr_t kRva_UpdateCaptchaResendCountdown = 0x1DDD3D70u;
    static constexpr ::std::uintptr_t kRva_CaptchaResendCountdown = 0x1DDD3CF0u;
    static constexpr ::std::uintptr_t kRva_OnCaptchaResendCountdownEnd = 0x1DDD3EF0u;
    static constexpr ::std::uintptr_t kRva_SetSendCaptchaButtonEnable = 0x1DDD22F0u;
    static constexpr ::std::uintptr_t kRva_OnRfefreshQRImage = 0x1DDD32D0u;
    static constexpr ::std::uintptr_t kRva_OnBindBtnClicked = 0x1DDD4020u;
    static constexpr ::std::uintptr_t kRva_CancelDialog = 0x1DDD41C0u;
    static constexpr ::std::uintptr_t kRva_OnHighlightedObjectChanged = 0x1DDD4310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PS4BindEmailDialog_TypeDefinitionIndex = 9133u;
#pragma pack(push, 1)
class PS4BindEmailDialog : public ::MiHoYo::SDK::Console::ConsoleDialogBase {
public:
    using HighlightableObject = ::MiHoYo::SDK::Console::PS4BindEmailDialog__HighlightableObject;
    using u_u_c = ::MiHoYo::SDK::Console::PS4BindEmailDialog__u_u_c;
    using m_CaptchaResendCountdown_d_u_65 = ::MiHoYo::SDK::Console::PS4BindEmailDialog__m_CaptchaResendCountdown_d_u_65;
    ::UnityEngine::Color ENABLED_COLOR; // 0xC0
    ::UnityEngine::Color DISABLED_COLOR; // 0xD0
    ::System::Action* OnRefreshQRCodeClicked; // 0xE0
    ::Il2CppObject* OnGetCaptchaClicked; // 0xE8
    ::Il2CppObject* OnBindButtonClicked; // 0xF0
    ::System::Action* OnBindingSkip; // 0xF8
    ::UnityEngine::GameObject* MailInputObj; // 0x100
    ::UnityEngine::GameObject* CaptchaInputObj; // 0x108
    ::UnityEngine::GameObject* CaptchaCountdownTextObj; // 0x110
    ::UnityEngine::GameObject* CaptchaCountdownImageObj; // 0x118
    ::UnityEngine::GameObject* BindButtonObj; // 0x120
    ::UnityEngine::GameObject* BindButtonTextObj; // 0x128
    ::UnityEngine::GameObject* BindButtonOutline; // 0x130
    ::MiHoYo::SDK::Win::QRCode* QRCodeComponent; // 0x138
    ::UnityEngine::GameObject* QRImageObj; // 0x140
    ::UnityEngine::GameObject* QRLoadingPanelObj; // 0x148
    ::UnityEngine::GameObject* QRExpiredPanelObj; // 0x150
    ::UnityEngine::GameObject* SendCaptchaBtnImageObj; // 0x158
    ::UnityEngine::GameObject* SendCaptchaBtnTextObj; // 0x160
    ::System::Single ResendCaptchaCountdownSeconds; // 0x168
    ::System::Boolean SendCaptchaBtnEnabled; // 0x16C
    ::System::Boolean Interactable; // 0x16D
    ::System::Boolean IsQRCodeExpired; // 0x16E
    ::std::uint8_t _pad_0x16F[0x1];
    ::UnityEngine::Coroutine* CaptchaCountdownCoroutine; // 0x170
    ::System::String* cachedEmail; // 0x178
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Console::PS4BindEmailDialog** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Console::PS4BindEmailDialog**>(::Il2CppClass::GetStaticFieldFromIndex(PS4BindEmailDialog_TypeDefinitionIndex, 0x43DE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDD45B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DDCFF50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1DDD2A60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_SetHighlightedObject = ::System::Void (*)(void*, ::MiHoYo::SDK::Console::PS4BindEmailDialog__HighlightableObject, const ::MethodInfo*);
    struct Hook_SetHighlightedObject { static constexpr ::std::uintptr_t rva = 0x1DDD2A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHighlightedObject"; using Fn = Fn_SetHighlightedObject; };
    ::System::Void SetHighlightedObject(::MiHoYo::SDK::Console::PS4BindEmailDialog__HighlightableObject a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_SETHIGHLIGHTEDOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Console::PS4BindEmailDialog__HighlightableObject, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_SETHIGHLIGHTEDOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DDD2CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DDD2E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DDD33C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DDD33E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_SHOW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DDD3540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MailInputValueChanged = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MailInputValueChanged { static constexpr ::std::uintptr_t rva = 0x1DDD35E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MailInputValueChanged"; using Fn = Fn_MailInputValueChanged; };
    ::System::Void MailInputValueChanged(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_MAILINPUTVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_MAILINPUTVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CaptchaCodeValueChanged = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CaptchaCodeValueChanged { static constexpr ::std::uintptr_t rva = 0x1DDD3650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CaptchaCodeValueChanged"; using Fn = Fn_CaptchaCodeValueChanged; };
    ::System::Void CaptchaCodeValueChanged(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_CAPTCHACODEVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_CAPTCHACODEVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetInteractable = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInteractable { static constexpr ::std::uintptr_t rva = 0x1DDD37E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInteractable"; using Fn = Fn_SetInteractable; };
    static ::System::Void SetInteractable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_SETINTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_SETINTERACTABLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadingQRCode = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LoadingQRCode { static constexpr ::std::uintptr_t rva = 0x1DDD2270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadingQRCode"; using Fn = Fn_LoadingQRCode; };
    static ::System::Void LoadingQRCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_LOADINGQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_LOADINGQRCODE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetQRImage = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SetQRImage { static constexpr ::std::uintptr_t rva = 0x1DDD3810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetQRImage"; using Fn = Fn_SetQRImage; };
    static ::System::Void SetQRImage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_SETQRIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_SETQRIMAGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InvalidateQRCode = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InvalidateQRCode { static constexpr ::std::uintptr_t rva = 0x1DDD38E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvalidateQRCode"; using Fn = Fn_InvalidateQRCode; };
    static ::System::Void InvalidateQRCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_INVALIDATEQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_INVALIDATEQRCODE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_StartCaptchaCountdown = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_StartCaptchaCountdown { static constexpr ::std::uintptr_t rva = 0x1DDD3960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCaptchaCountdown"; using Fn = Fn_StartCaptchaCountdown; };
    static ::System::Void StartCaptchaCountdown(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_STARTCAPTCHACOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_STARTCAPTCHACOUNTDOWN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateSkipBtn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateSkipBtn { static constexpr ::std::uintptr_t rva = 0x1DDD3D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSkipBtn"; using Fn = Fn_UpdateSkipBtn; };
    ::System::Void UpdateSkipBtn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_UPDATESKIPBTN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_UPDATESKIPBTN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetCaptchaCode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGetCaptchaCode { static constexpr ::std::uintptr_t rva = 0x1DDD3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetCaptchaCode"; using Fn = Fn_OnGetCaptchaCode; };
    ::System::Void OnGetCaptchaCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_ONGETCAPTCHACODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_ONGETCAPTCHACODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateCaptchaResendCountdown = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateCaptchaResendCountdown { static constexpr ::std::uintptr_t rva = 0x1DDD3D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCaptchaResendCountdown"; using Fn = Fn_UpdateCaptchaResendCountdown; };
    ::System::Void UpdateCaptchaResendCountdown(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_UPDATECAPTCHARESENDCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_UPDATECAPTCHARESENDCOUNTDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CaptchaResendCountdown = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_CaptchaResendCountdown { static constexpr ::std::uintptr_t rva = 0x1DDD3CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CaptchaResendCountdown"; using Fn = Fn_CaptchaResendCountdown; };
    ::System::Collections::IEnumerator* CaptchaResendCountdown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_CAPTCHARESENDCOUNTDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_CAPTCHARESENDCOUNTDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCaptchaResendCountdownEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCaptchaResendCountdownEnd { static constexpr ::std::uintptr_t rva = 0x1DDD3EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCaptchaResendCountdownEnd"; using Fn = Fn_OnCaptchaResendCountdownEnd; };
    ::System::Void OnCaptchaResendCountdownEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_ONCAPTCHARESENDCOUNTDOWNEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_ONCAPTCHARESENDCOUNTDOWNEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSendCaptchaButtonEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSendCaptchaButtonEnable { static constexpr ::std::uintptr_t rva = 0x1DDD22F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSendCaptchaButtonEnable"; using Fn = Fn_SetSendCaptchaButtonEnable; };
    ::System::Void SetSendCaptchaButtonEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_SETSENDCAPTCHABUTTONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_SETSENDCAPTCHABUTTONENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnRfefreshQRImage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRfefreshQRImage { static constexpr ::std::uintptr_t rva = 0x1DDD32D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRfefreshQRImage"; using Fn = Fn_OnRfefreshQRImage; };
    ::System::Void OnRfefreshQRImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_ONRFEFRESHQRIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_ONRFEFRESHQRIMAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBindBtnClicked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBindBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DDD4020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBindBtnClicked"; using Fn = Fn_OnBindBtnClicked; };
    ::System::Void OnBindBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_ONBINDBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_ONBINDBTNCLICKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelDialog { static constexpr ::std::uintptr_t rva = 0x1DDD41C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelDialog"; using Fn = Fn_CancelDialog; };
    ::System::Void CancelDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_CANCELDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_CANCELDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnHighlightedObjectChanged = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnHighlightedObjectChanged { static constexpr ::std::uintptr_t rva = 0x1DDD4310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHighlightedObjectChanged"; using Fn = Fn_OnHighlightedObjectChanged; };
    ::System::Void OnHighlightedObjectChanged(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_ONHIGHLIGHTEDOBJECTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_PS4BINDEMAILDIALOG_ONHIGHLIGHTEDOBJECTCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PS4BindEmailDialog) == 0x180, "PS4BindEmailDialog size mismatch");
static_assert(offsetof(PS4BindEmailDialog, ENABLED_COLOR) == 0xC0, "PS4BindEmailDialog.ENABLED_COLOR offset mismatch");
static_assert(offsetof(PS4BindEmailDialog, DISABLED_COLOR) == 0xD0, "PS4BindEmailDialog.DISABLED_COLOR offset mismatch");
static_assert(offsetof(PS4BindEmailDialog, OnRefreshQRCodeClicked) == 0xE0, "PS4BindEmailDialog.OnRefreshQRCodeClicked offset mismatch");
static_assert(offsetof(PS4BindEmailDialog, OnGetCaptchaClicked) == 0xE8, "PS4BindEmailDialog.OnGetCaptchaClicked offset mismatch");
static_assert(offsetof(PS4BindEmailDialog, OnBindButtonClicked) == 0xF0, "PS4BindEmailDialog.OnBindButtonClicked offset mismatch");
static_assert(offsetof(PS4BindEmailDialog, OnBindingSkip) == 0xF8, "PS4BindEmailDialog.OnBindingSkip offset mismatch");
static_assert(offsetof(PS4BindEmailDialog, MailInputObj) == 0x100, "PS4BindEmailDialog.MailInputObj offset mismatch");
static_assert(offsetof(PS4BindEmailDialog, CaptchaInputObj) == 0x108, "PS4BindEmailDialog.CaptchaInputObj offset mismatch");
static_assert(offsetof(PS4BindEmailDialog, CaptchaCountdownTextObj) == 0x110, "PS4BindEmailDialog.CaptchaCountdownTextObj offset mismatch");
static_assert(offsetof(PS4BindEmailDialog, CaptchaCountdownImageObj) == 0x118, "PS4BindEmailDialog.CaptchaCountdownImageObj offset mismatch");
static_assert(offsetof(PS4BindEmailDialog, BindButtonObj) == 0x120, "PS4BindEmailDialog.BindButtonObj offset mismatch");
static_assert(offsetof(PS4BindEmailDialog, BindButtonTextObj) == 0x128, "PS4BindEmailDialog.BindButtonTextObj offset mismatch");
static_assert(offsetof(PS4BindEmailDialog, BindButtonOutline) == 0x130, "PS4BindEmailDialog.BindButtonOutline offset mismatch");
static_assert(offsetof(PS4BindEmailDialog, QRCodeComponent) == 0x138, "PS4BindEmailDialog.QRCodeComponent offset mismatch");
static_assert(offsetof(PS4BindEmailDialog, QRImageObj) == 0x140, "PS4BindEmailDialog.QRImageObj offset mismatch");
static_assert(offsetof(PS4BindEmailDialog, QRLoadingPanelObj) == 0x148, "PS4BindEmailDialog.QRLoadingPanelObj offset mismatch");
static_assert(offsetof(PS4BindEmailDialog, QRExpiredPanelObj) == 0x150, "PS4BindEmailDialog.QRExpiredPanelObj offset mismatch");
static_assert(offsetof(PS4BindEmailDialog, SendCaptchaBtnImageObj) == 0x158, "PS4BindEmailDialog.SendCaptchaBtnImageObj offset mismatch");
static_assert(offsetof(PS4BindEmailDialog, SendCaptchaBtnTextObj) == 0x160, "PS4BindEmailDialog.SendCaptchaBtnTextObj offset mismatch");
static_assert(offsetof(PS4BindEmailDialog, ResendCaptchaCountdownSeconds) == 0x168, "PS4BindEmailDialog.ResendCaptchaCountdownSeconds offset mismatch");
static_assert(offsetof(PS4BindEmailDialog, SendCaptchaBtnEnabled) == 0x16C, "PS4BindEmailDialog.SendCaptchaBtnEnabled offset mismatch");
static_assert(offsetof(PS4BindEmailDialog, Interactable) == 0x16D, "PS4BindEmailDialog.Interactable offset mismatch");
static_assert(offsetof(PS4BindEmailDialog, IsQRCodeExpired) == 0x16E, "PS4BindEmailDialog.IsQRCodeExpired offset mismatch");
static_assert(offsetof(PS4BindEmailDialog, CaptchaCountdownCoroutine) == 0x170, "PS4BindEmailDialog.CaptchaCountdownCoroutine offset mismatch");
static_assert(offsetof(PS4BindEmailDialog, cachedEmail) == 0x178, "PS4BindEmailDialog.cachedEmail offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console
