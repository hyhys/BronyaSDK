#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_WIN_GRANTBINDPHONE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCEBF00)
#define MIHOYO_SDK_WIN_GRANTBINDPHONE_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DCEA960)
#define MIHOYO_SDK_WIN_GRANTBINDPHONE_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DCEB540)
#define MIHOYO_SDK_WIN_GRANTBINDPHONE_START_OFFSET UNITYSDK_OFFSET(0x1DCEB860)
#define MIHOYO_SDK_WIN_GRANTBINDPHONE_SHOW_OFFSET UNITYSDK_OFFSET(0x1DCEB9B0)
#define MIHOYO_SDK_WIN_GRANTBINDPHONE_HIDE_OFFSET UNITYSDK_OFFSET(0x1DCEBAB0)
#define MIHOYO_SDK_WIN_GRANTBINDPHONE_BACK_OFFSET UNITYSDK_OFFSET(0x1DCEBB20)
#define MIHOYO_SDK_WIN_GRANTBINDPHONE_QUESTION_OFFSET UNITYSDK_OFFSET(0x1DCEBB40)
#define MIHOYO_SDK_WIN_GRANTBINDPHONE_RESETCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DCEBC10)
#define MIHOYO_SDK_WIN_GRANTBINDPHONE_REQUESTVERIFYMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DCEBC20)
#define MIHOYO_SDK_WIN_GRANTBINDPHONE_SUBMIT_OFFSET UNITYSDK_OFFSET(0x1DCEBC50)
#define MIHOYO_SDK_WIN_GRANTBINDPHONE_STARTCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DCEBDF0)
#define MIHOYO_SDK_WIN_GRANTBINDPHONE_COUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DCEBE70)
#define MIHOYO_SDK_WIN_GRANTBINDPHONE_UPDATEREQUESTCODEBUTTONSTATUS_OFFSET UNITYSDK_OFFSET(0x1DCEB6E0)
#define MIHOYO_SDK_WIN_GRANTBINDPHONE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DCEBEE0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct GrantBindPhone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9631u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_backButton = 0x58u;
    static constexpr ::std::size_t kField_phoneText = 0x60u;
    static constexpr ::std::size_t kField_verifyPhoneTipsText = 0x68u;
    static constexpr ::std::size_t kField_verifycodeInput = 0x70u;
    static constexpr ::std::size_t kField_requestCodeButton = 0x78u;
    static constexpr ::std::size_t kField_requestCodeText = 0x80u;
    static constexpr ::std::size_t kField_submitButton = 0x88u;
    static constexpr ::std::size_t kField_questionButton = 0x90u;
    static constexpr ::std::size_t kField_OnBack = 0x98u;
    static constexpr ::std::size_t kField_OnGetCode = 0xA0u;
    static constexpr ::std::size_t kField_OnSubmit = 0xA8u;
    static constexpr ::std::size_t kField_isRequestVerifyCode = 0xB0u;
    static constexpr ::std::size_t kField_countDownTime = 0xB4u;
    static constexpr ::std::size_t kField_retrieveFlag = 0xB8u;
    static constexpr ::std::size_t kField_account = 0xC0u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1DF50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCEBF00u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DCEA960u;
    static constexpr ::std::uintptr_t kRva_UpdateText = 0x1DCEB540u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DCEB860u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DCEB9B0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DCEBAB0u;
    static constexpr ::std::uintptr_t kRva_Back = 0x1DCEBB20u;
    static constexpr ::std::uintptr_t kRva_Question = 0x1DCEBB40u;
    static constexpr ::std::uintptr_t kRva_ResetCountDown = 0x1DCEBC10u;
    static constexpr ::std::uintptr_t kRva_RequestVerifyMessage = 0x1DCEBC20u;
    static constexpr ::std::uintptr_t kRva_Submit = 0x1DCEBC50u;
    static constexpr ::std::uintptr_t kRva_StartCountDown = 0x1DCEBDF0u;
    static constexpr ::std::uintptr_t kRva_CountDown = 0x1DCEBE70u;
    static constexpr ::std::uintptr_t kRva_UpdateRequestCodeButtonStatus = 0x1DCEB6E0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DCEBEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GrantBindPhone_TypeDefinitionIndex = 9631u;
#pragma pack(push, 1)
class GrantBindPhone : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c_u_DisplayClass30_0 = ::MiHoYo::SDK::Win::GrantBindPhone__u_u_c_u_DisplayClass30_0;
    using m_CountDown_d_u_38 = ::MiHoYo::SDK::Win::GrantBindPhone__m_CountDown_d_u_38;
    ::UnityEngine::UI::Button* backButton; // 0x58
    ::UnityEngine::UI::Text* phoneText; // 0x60
    ::UnityEngine::UI::Text* verifyPhoneTipsText; // 0x68
    ::UnityEngine::UI::InputField* verifycodeInput; // 0x70
    ::UnityEngine::UI::Button* requestCodeButton; // 0x78
    ::UnityEngine::UI::Text* requestCodeText; // 0x80
    ::UnityEngine::UI::Button* submitButton; // 0x88
    ::UnityEngine::UI::Button* questionButton; // 0x90
    ::System::Action* OnBack; // 0x98
    ::Il2CppObject* OnGetCode; // 0xA0
    ::Il2CppObject* OnSubmit; // 0xA8
    ::System::Boolean isRequestVerifyCode; // 0xB0
    ::std::uint8_t _pad_0xB1[0x3];
    ::System::Single countDownTime; // 0xB4
    ::System::Boolean retrieveFlag; // 0xB8
    ::std::uint8_t _pad_0xB9[0x7];
    ::MiHoYo::SDK::AccountModel* account; // 0xC0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::GrantBindPhone** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::GrantBindPhone**>(::Il2CppClass::GetStaticFieldFromIndex(GrantBindPhone_TypeDefinitionIndex, 0x1DF50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCEBF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTBINDPHONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTBINDPHONE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DCEA960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTBINDPHONE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTBINDPHONE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateText { static constexpr ::std::uintptr_t rva = 0x1DCEB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateText"; using Fn = Fn_UpdateText; };
    ::System::Void UpdateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTBINDPHONE_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTBINDPHONE_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DCEB860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTBINDPHONE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTBINDPHONE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DCEB9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTBINDPHONE_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTBINDPHONE_SHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DCEBAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTBINDPHONE_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTBINDPHONE_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Back = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Back { static constexpr ::std::uintptr_t rva = 0x1DCEBB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Back"; using Fn = Fn_Back; };
    ::System::Void Back(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTBINDPHONE_BACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTBINDPHONE_BACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Question = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Question { static constexpr ::std::uintptr_t rva = 0x1DCEBB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Question"; using Fn = Fn_Question; };
    ::System::Void Question(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTBINDPHONE_QUESTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTBINDPHONE_QUESTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetCountDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetCountDown { static constexpr ::std::uintptr_t rva = 0x1DCEBC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCountDown"; using Fn = Fn_ResetCountDown; };
    ::System::Void ResetCountDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTBINDPHONE_RESETCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTBINDPHONE_RESETCOUNTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestVerifyMessage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestVerifyMessage { static constexpr ::std::uintptr_t rva = 0x1DCEBC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestVerifyMessage"; using Fn = Fn_RequestVerifyMessage; };
    ::System::Void RequestVerifyMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTBINDPHONE_REQUESTVERIFYMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTBINDPHONE_REQUESTVERIFYMESSAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Submit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Submit { static constexpr ::std::uintptr_t rva = 0x1DCEBC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Submit"; using Fn = Fn_Submit; };
    ::System::Void Submit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTBINDPHONE_SUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTBINDPHONE_SUBMIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartCountDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartCountDown { static constexpr ::std::uintptr_t rva = 0x1DCEBDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCountDown"; using Fn = Fn_StartCountDown; };
    ::System::Void StartCountDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTBINDPHONE_STARTCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTBINDPHONE_STARTCOUNTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CountDown = ::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CountDown { static constexpr ::std::uintptr_t rva = 0x1DCEBE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CountDown"; using Fn = Fn_CountDown; };
    ::System::Collections::IEnumerator* CountDown(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTBINDPHONE_COUNTDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTBINDPHONE_COUNTDOWN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateRequestCodeButtonStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateRequestCodeButtonStatus { static constexpr ::std::uintptr_t rva = 0x1DCEB6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRequestCodeButtonStatus"; using Fn = Fn_UpdateRequestCodeButtonStatus; };
    ::System::Void UpdateRequestCodeButtonStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTBINDPHONE_UPDATEREQUESTCODEBUTTONSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTBINDPHONE_UPDATEREQUESTCODEBUTTONSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DCEBEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTBINDPHONE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTBINDPHONE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GrantBindPhone) == 0xC8, "GrantBindPhone size mismatch");
static_assert(offsetof(GrantBindPhone, backButton) == 0x58, "GrantBindPhone.backButton offset mismatch");
static_assert(offsetof(GrantBindPhone, phoneText) == 0x60, "GrantBindPhone.phoneText offset mismatch");
static_assert(offsetof(GrantBindPhone, verifyPhoneTipsText) == 0x68, "GrantBindPhone.verifyPhoneTipsText offset mismatch");
static_assert(offsetof(GrantBindPhone, verifycodeInput) == 0x70, "GrantBindPhone.verifycodeInput offset mismatch");
static_assert(offsetof(GrantBindPhone, requestCodeButton) == 0x78, "GrantBindPhone.requestCodeButton offset mismatch");
static_assert(offsetof(GrantBindPhone, requestCodeText) == 0x80, "GrantBindPhone.requestCodeText offset mismatch");
static_assert(offsetof(GrantBindPhone, submitButton) == 0x88, "GrantBindPhone.submitButton offset mismatch");
static_assert(offsetof(GrantBindPhone, questionButton) == 0x90, "GrantBindPhone.questionButton offset mismatch");
static_assert(offsetof(GrantBindPhone, OnBack) == 0x98, "GrantBindPhone.OnBack offset mismatch");
static_assert(offsetof(GrantBindPhone, OnGetCode) == 0xA0, "GrantBindPhone.OnGetCode offset mismatch");
static_assert(offsetof(GrantBindPhone, OnSubmit) == 0xA8, "GrantBindPhone.OnSubmit offset mismatch");
static_assert(offsetof(GrantBindPhone, isRequestVerifyCode) == 0xB0, "GrantBindPhone.isRequestVerifyCode offset mismatch");
static_assert(offsetof(GrantBindPhone, countDownTime) == 0xB4, "GrantBindPhone.countDownTime offset mismatch");
static_assert(offsetof(GrantBindPhone, retrieveFlag) == 0xB8, "GrantBindPhone.retrieveFlag offset mismatch");
static_assert(offsetof(GrantBindPhone, account) == 0xC0, "GrantBindPhone.account offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
