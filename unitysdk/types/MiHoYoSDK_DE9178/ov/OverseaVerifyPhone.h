#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD73690)
#define MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DD71CB0)
#define MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_START_OFFSET UNITYSDK_OFFSET(0x1DD73000)
#define MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_SHOW_OFFSET UNITYSDK_OFFSET(0x1DD731E0)
#define MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_HIDE_OFFSET UNITYSDK_OFFSET(0x1DD732E0)
#define MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_CLOSE_OFFSET UNITYSDK_OFFSET(0x1DD73350)
#define MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_BACK_OFFSET UNITYSDK_OFFSET(0x1DD73370)
#define MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_STARTCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DD73390)
#define MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_RESETCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DD73470)
#define MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_VALUECHANGEPHONEINPUT_OFFSET UNITYSDK_OFFSET(0x1DD73480)
#define MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_SUBMIT_OFFSET UNITYSDK_OFFSET(0x1DD73490)
#define MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_REQUESTVERIFYMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DD73630)
#define MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_COUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DD73410)
#define MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_UPDATEREQUESTCODEBUTTONSTATUS_OFFSET UNITYSDK_OFFSET(0x1DD72E70)
#define MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DD73670)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct OverseaVerifyPhone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9634u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_backButton = 0x58u;
    static constexpr ::std::size_t kField_closeButtonObject = 0x60u;
    static constexpr ::std::size_t kField_closeButton = 0x68u;
    static constexpr ::std::size_t kField_contentTitle = 0x70u;
    static constexpr ::std::size_t kField_contentText = 0x78u;
    static constexpr ::std::size_t kField_verifycodeInput = 0x80u;
    static constexpr ::std::size_t kField_requestCodeButton = 0x88u;
    static constexpr ::std::size_t kField_requestCodeText = 0x90u;
    static constexpr ::std::size_t kField_nextButton = 0x98u;
    static constexpr ::std::size_t kField_nextButtonText = 0xA0u;
    static constexpr ::std::size_t kField_OnClose = 0xA8u;
    static constexpr ::std::size_t kField_OnBack = 0xB0u;
    static constexpr ::std::size_t kField_OnGetCode = 0xB8u;
    static constexpr ::std::size_t kField_OnVerify = 0xC0u;
    static constexpr ::std::size_t kField_isRequestVerifyCode = 0xC8u;
    static constexpr ::std::size_t kField_countDownTime = 0xCCu;
    static constexpr ::std::size_t kField_retrieveFlag = 0xD0u;
    static constexpr ::std::size_t kField_account = 0xD8u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x19F10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD73690u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DD71CB0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DD73000u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DD731E0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DD732E0u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1DD73350u;
    static constexpr ::std::uintptr_t kRva_Back = 0x1DD73370u;
    static constexpr ::std::uintptr_t kRva_StartCountDown = 0x1DD73390u;
    static constexpr ::std::uintptr_t kRva_ResetCountDown = 0x1DD73470u;
    static constexpr ::std::uintptr_t kRva_ValueChangePhoneInput = 0x1DD73480u;
    static constexpr ::std::uintptr_t kRva_Submit = 0x1DD73490u;
    static constexpr ::std::uintptr_t kRva_RequestVerifyMessage = 0x1DD73630u;
    static constexpr ::std::uintptr_t kRva_CountDown = 0x1DD73410u;
    static constexpr ::std::uintptr_t kRva_UpdateRequestCodeButtonStatus = 0x1DD72E70u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DD73670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverseaVerifyPhone_TypeDefinitionIndex = 9634u;
#pragma pack(push, 1)
class OverseaVerifyPhone : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c_u_DisplayClass33_0 = ::MiHoYo::SDK::Win::OverseaVerifyPhone__u_u_c_u_DisplayClass33_0;
    using m_CountDown_d_u_42 = ::MiHoYo::SDK::Win::OverseaVerifyPhone__m_CountDown_d_u_42;
    ::UnityEngine::UI::Button* backButton; // 0x58
    ::UnityEngine::GameObject* closeButtonObject; // 0x60
    ::UnityEngine::UI::Button* closeButton; // 0x68
    ::UnityEngine::UI::Text* contentTitle; // 0x70
    ::UnityEngine::UI::Text* contentText; // 0x78
    ::UnityEngine::UI::InputField* verifycodeInput; // 0x80
    ::UnityEngine::UI::Button* requestCodeButton; // 0x88
    ::UnityEngine::UI::Text* requestCodeText; // 0x90
    ::UnityEngine::UI::Button* nextButton; // 0x98
    ::UnityEngine::UI::Text* nextButtonText; // 0xA0
    ::System::Action* OnClose; // 0xA8
    ::System::Action* OnBack; // 0xB0
    ::System::Action* OnGetCode; // 0xB8
    ::Il2CppObject* OnVerify; // 0xC0
    ::System::Boolean isRequestVerifyCode; // 0xC8
    ::std::uint8_t _pad_0xC9[0x3];
    ::System::Single countDownTime; // 0xCC
    ::System::Boolean retrieveFlag; // 0xD0
    ::std::uint8_t _pad_0xD1[0x7];
    ::MiHoYo::SDK::AccountModel* account; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::OverseaVerifyPhone** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::OverseaVerifyPhone**>(::Il2CppClass::GetStaticFieldFromIndex(OverseaVerifyPhone_TypeDefinitionIndex, 0x19F10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD73690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DD71CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DD73000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DD731E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_SHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DD732E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1DD73350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Back = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Back { static constexpr ::std::uintptr_t rva = 0x1DD73370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Back"; using Fn = Fn_Back; };
    ::System::Void Back(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_BACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_BACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartCountDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartCountDown { static constexpr ::std::uintptr_t rva = 0x1DD73390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCountDown"; using Fn = Fn_StartCountDown; };
    ::System::Void StartCountDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_STARTCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_STARTCOUNTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetCountDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetCountDown { static constexpr ::std::uintptr_t rva = 0x1DD73470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCountDown"; using Fn = Fn_ResetCountDown; };
    ::System::Void ResetCountDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_RESETCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_RESETCOUNTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ValueChangePhoneInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ValueChangePhoneInput { static constexpr ::std::uintptr_t rva = 0x1DD73480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValueChangePhoneInput"; using Fn = Fn_ValueChangePhoneInput; };
    ::System::Void ValueChangePhoneInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_VALUECHANGEPHONEINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_VALUECHANGEPHONEINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Submit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Submit { static constexpr ::std::uintptr_t rva = 0x1DD73490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Submit"; using Fn = Fn_Submit; };
    ::System::Void Submit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_SUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_SUBMIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestVerifyMessage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestVerifyMessage { static constexpr ::std::uintptr_t rva = 0x1DD73630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestVerifyMessage"; using Fn = Fn_RequestVerifyMessage; };
    ::System::Void RequestVerifyMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_REQUESTVERIFYMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_REQUESTVERIFYMESSAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CountDown = ::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CountDown { static constexpr ::std::uintptr_t rva = 0x1DD73410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CountDown"; using Fn = Fn_CountDown; };
    ::System::Collections::IEnumerator* CountDown(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_COUNTDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_COUNTDOWN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateRequestCodeButtonStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateRequestCodeButtonStatus { static constexpr ::std::uintptr_t rva = 0x1DD72E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRequestCodeButtonStatus"; using Fn = Fn_UpdateRequestCodeButtonStatus; };
    ::System::Void UpdateRequestCodeButtonStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_UPDATEREQUESTCODEBUTTONSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_UPDATEREQUESTCODEBUTTONSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DD73670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAVERIFYPHONE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverseaVerifyPhone) == 0xE0, "OverseaVerifyPhone size mismatch");
static_assert(offsetof(OverseaVerifyPhone, backButton) == 0x58, "OverseaVerifyPhone.backButton offset mismatch");
static_assert(offsetof(OverseaVerifyPhone, closeButtonObject) == 0x60, "OverseaVerifyPhone.closeButtonObject offset mismatch");
static_assert(offsetof(OverseaVerifyPhone, closeButton) == 0x68, "OverseaVerifyPhone.closeButton offset mismatch");
static_assert(offsetof(OverseaVerifyPhone, contentTitle) == 0x70, "OverseaVerifyPhone.contentTitle offset mismatch");
static_assert(offsetof(OverseaVerifyPhone, contentText) == 0x78, "OverseaVerifyPhone.contentText offset mismatch");
static_assert(offsetof(OverseaVerifyPhone, verifycodeInput) == 0x80, "OverseaVerifyPhone.verifycodeInput offset mismatch");
static_assert(offsetof(OverseaVerifyPhone, requestCodeButton) == 0x88, "OverseaVerifyPhone.requestCodeButton offset mismatch");
static_assert(offsetof(OverseaVerifyPhone, requestCodeText) == 0x90, "OverseaVerifyPhone.requestCodeText offset mismatch");
static_assert(offsetof(OverseaVerifyPhone, nextButton) == 0x98, "OverseaVerifyPhone.nextButton offset mismatch");
static_assert(offsetof(OverseaVerifyPhone, nextButtonText) == 0xA0, "OverseaVerifyPhone.nextButtonText offset mismatch");
static_assert(offsetof(OverseaVerifyPhone, OnClose) == 0xA8, "OverseaVerifyPhone.OnClose offset mismatch");
static_assert(offsetof(OverseaVerifyPhone, OnBack) == 0xB0, "OverseaVerifyPhone.OnBack offset mismatch");
static_assert(offsetof(OverseaVerifyPhone, OnGetCode) == 0xB8, "OverseaVerifyPhone.OnGetCode offset mismatch");
static_assert(offsetof(OverseaVerifyPhone, OnVerify) == 0xC0, "OverseaVerifyPhone.OnVerify offset mismatch");
static_assert(offsetof(OverseaVerifyPhone, isRequestVerifyCode) == 0xC8, "OverseaVerifyPhone.isRequestVerifyCode offset mismatch");
static_assert(offsetof(OverseaVerifyPhone, countDownTime) == 0xCC, "OverseaVerifyPhone.countDownTime offset mismatch");
static_assert(offsetof(OverseaVerifyPhone, retrieveFlag) == 0xD0, "OverseaVerifyPhone.retrieveFlag offset mismatch");
static_assert(offsetof(OverseaVerifyPhone, account) == 0xD8, "OverseaVerifyPhone.account offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
