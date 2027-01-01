#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_WIN_SAFEMOBILEBIND_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD92FE0)
#define MIHOYO_SDK_WIN_SAFEMOBILEBIND_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DD91D00)
#define MIHOYO_SDK_WIN_SAFEMOBILEBIND_SHOW_OFFSET UNITYSDK_OFFSET(0x1DD92A00)
#define MIHOYO_SDK_WIN_SAFEMOBILEBIND_HIDE_OFFSET UNITYSDK_OFFSET(0x1DD92B00)
#define MIHOYO_SDK_WIN_SAFEMOBILEBIND_CLOSE_OFFSET UNITYSDK_OFFSET(0x1DD92B70)
#define MIHOYO_SDK_WIN_SAFEMOBILEBIND_STARTCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DD92B90)
#define MIHOYO_SDK_WIN_SAFEMOBILEBIND_RESETCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DD92C70)
#define MIHOYO_SDK_WIN_SAFEMOBILEBIND_VALUECHANGEPHONEINPUT_OFFSET UNITYSDK_OFFSET(0x1DD92C80)
#define MIHOYO_SDK_WIN_SAFEMOBILEBIND_BIND_OFFSET UNITYSDK_OFFSET(0x1DD92C90)
#define MIHOYO_SDK_WIN_SAFEMOBILEBIND_REQUESTVERIFYMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DD92F50)
#define MIHOYO_SDK_WIN_SAFEMOBILEBIND_COUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DD92C10)
#define MIHOYO_SDK_WIN_SAFEMOBILEBIND_UPDATEREQUESTCODEBUTTONSTATUS_OFFSET UNITYSDK_OFFSET(0x1DD92780)
#define MIHOYO_SDK_WIN_SAFEMOBILEBIND_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DD92FC0)
#define MIHOYO_SDK_WIN_SAFEMOBILEBIND_AWAKE_B_25_0_OFFSET UNITYSDK_OFFSET(0x1DD93020)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct SafeMobileBind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9639u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_backButton = 0x58u;
    static constexpr ::std::size_t kField_phoneInput = 0x60u;
    static constexpr ::std::size_t kField_codeInput = 0x68u;
    static constexpr ::std::size_t kField_submitButton = 0x70u;
    static constexpr ::std::size_t kField_requestCodeButton = 0x78u;
    static constexpr ::std::size_t kField_requestCodeText = 0x80u;
    static constexpr ::std::size_t kField_OnClose = 0x88u;
    static constexpr ::std::size_t kField_OnGetCode = 0x90u;
    static constexpr ::std::size_t kField_OnBind = 0x98u;
    static constexpr ::std::size_t kField_isRequestVerifyCode = 0xA0u;
    static constexpr ::std::size_t kField_countDownTime = 0xA4u;
    static constexpr ::std::size_t kField_retrieveFlag = 0xA8u;
    static constexpr ::std::size_t kField_account = 0xB0u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x27400u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD92FE0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DD91D00u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DD92A00u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DD92B00u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1DD92B70u;
    static constexpr ::std::uintptr_t kRva_StartCountDown = 0x1DD92B90u;
    static constexpr ::std::uintptr_t kRva_ResetCountDown = 0x1DD92C70u;
    static constexpr ::std::uintptr_t kRva_ValueChangePhoneInput = 0x1DD92C80u;
    static constexpr ::std::uintptr_t kRva_Bind = 0x1DD92C90u;
    static constexpr ::std::uintptr_t kRva_RequestVerifyMessage = 0x1DD92F50u;
    static constexpr ::std::uintptr_t kRva_CountDown = 0x1DD92C10u;
    static constexpr ::std::uintptr_t kRva_UpdateRequestCodeButtonStatus = 0x1DD92780u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DD92FC0u;
    static constexpr ::std::uintptr_t kRva_m_Awake_b_u_25_0 = 0x1DD93020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SafeMobileBind_TypeDefinitionIndex = 9639u;
#pragma pack(push, 1)
class SafeMobileBind : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c_u_DisplayClass26_0 = ::MiHoYo::SDK::Win::SafeMobileBind__u_u_c_u_DisplayClass26_0;
    using m_CountDown_d_u_34 = ::MiHoYo::SDK::Win::SafeMobileBind__m_CountDown_d_u_34;
    ::UnityEngine::UI::Button* backButton; // 0x58
    ::UnityEngine::UI::InputField* phoneInput; // 0x60
    ::UnityEngine::UI::InputField* codeInput; // 0x68
    ::UnityEngine::UI::Button* submitButton; // 0x70
    ::UnityEngine::UI::Button* requestCodeButton; // 0x78
    ::UnityEngine::UI::Text* requestCodeText; // 0x80
    ::System::Action* OnClose; // 0x88
    ::Il2CppObject* OnGetCode; // 0x90
    ::Il2CppObject* OnBind; // 0x98
    ::System::Boolean isRequestVerifyCode; // 0xA0
    ::std::uint8_t _pad_0xA1[0x3];
    ::System::Single countDownTime; // 0xA4
    ::System::Boolean retrieveFlag; // 0xA8
    ::std::uint8_t _pad_0xA9[0x7];
    ::MiHoYo::SDK::AccountModel* account; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::SafeMobileBind** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::SafeMobileBind**>(::Il2CppClass::GetStaticFieldFromIndex(SafeMobileBind_TypeDefinitionIndex, 0x27400u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD92FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEMOBILEBIND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEMOBILEBIND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DD91D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEMOBILEBIND_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEMOBILEBIND_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DD92A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEMOBILEBIND_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEMOBILEBIND_SHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DD92B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEMOBILEBIND_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEMOBILEBIND_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1DD92B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEMOBILEBIND_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEMOBILEBIND_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartCountDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartCountDown { static constexpr ::std::uintptr_t rva = 0x1DD92B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCountDown"; using Fn = Fn_StartCountDown; };
    ::System::Void StartCountDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEMOBILEBIND_STARTCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEMOBILEBIND_STARTCOUNTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetCountDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetCountDown { static constexpr ::std::uintptr_t rva = 0x1DD92C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCountDown"; using Fn = Fn_ResetCountDown; };
    ::System::Void ResetCountDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEMOBILEBIND_RESETCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEMOBILEBIND_RESETCOUNTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ValueChangePhoneInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ValueChangePhoneInput { static constexpr ::std::uintptr_t rva = 0x1DD92C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValueChangePhoneInput"; using Fn = Fn_ValueChangePhoneInput; };
    ::System::Void ValueChangePhoneInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEMOBILEBIND_VALUECHANGEPHONEINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEMOBILEBIND_VALUECHANGEPHONEINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Bind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Bind { static constexpr ::std::uintptr_t rva = 0x1DD92C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bind"; using Fn = Fn_Bind; };
    ::System::Void Bind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEMOBILEBIND_BIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEMOBILEBIND_BIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestVerifyMessage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestVerifyMessage { static constexpr ::std::uintptr_t rva = 0x1DD92F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestVerifyMessage"; using Fn = Fn_RequestVerifyMessage; };
    ::System::Void RequestVerifyMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEMOBILEBIND_REQUESTVERIFYMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEMOBILEBIND_REQUESTVERIFYMESSAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CountDown = ::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CountDown { static constexpr ::std::uintptr_t rva = 0x1DD92C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CountDown"; using Fn = Fn_CountDown; };
    ::System::Collections::IEnumerator* CountDown(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEMOBILEBIND_COUNTDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEMOBILEBIND_COUNTDOWN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateRequestCodeButtonStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateRequestCodeButtonStatus { static constexpr ::std::uintptr_t rva = 0x1DD92780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRequestCodeButtonStatus"; using Fn = Fn_UpdateRequestCodeButtonStatus; };
    ::System::Void UpdateRequestCodeButtonStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEMOBILEBIND_UPDATEREQUESTCODEBUTTONSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEMOBILEBIND_UPDATEREQUESTCODEBUTTONSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DD92FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEMOBILEBIND_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEMOBILEBIND_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Awake_b_u_25_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_Awake_b_u_25_0 { static constexpr ::std::uintptr_t rva = 0x1DD93020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Awake>b__25_0"; using Fn = Fn_m_Awake_b_u_25_0; };
    ::System::Void m_Awake_b_u_25_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SAFEMOBILEBIND_AWAKE_B_25_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SAFEMOBILEBIND_AWAKE_B_25_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SafeMobileBind) == 0xB8, "SafeMobileBind size mismatch");
static_assert(offsetof(SafeMobileBind, backButton) == 0x58, "SafeMobileBind.backButton offset mismatch");
static_assert(offsetof(SafeMobileBind, phoneInput) == 0x60, "SafeMobileBind.phoneInput offset mismatch");
static_assert(offsetof(SafeMobileBind, codeInput) == 0x68, "SafeMobileBind.codeInput offset mismatch");
static_assert(offsetof(SafeMobileBind, submitButton) == 0x70, "SafeMobileBind.submitButton offset mismatch");
static_assert(offsetof(SafeMobileBind, requestCodeButton) == 0x78, "SafeMobileBind.requestCodeButton offset mismatch");
static_assert(offsetof(SafeMobileBind, requestCodeText) == 0x80, "SafeMobileBind.requestCodeText offset mismatch");
static_assert(offsetof(SafeMobileBind, OnClose) == 0x88, "SafeMobileBind.OnClose offset mismatch");
static_assert(offsetof(SafeMobileBind, OnGetCode) == 0x90, "SafeMobileBind.OnGetCode offset mismatch");
static_assert(offsetof(SafeMobileBind, OnBind) == 0x98, "SafeMobileBind.OnBind offset mismatch");
static_assert(offsetof(SafeMobileBind, isRequestVerifyCode) == 0xA0, "SafeMobileBind.isRequestVerifyCode offset mismatch");
static_assert(offsetof(SafeMobileBind, countDownTime) == 0xA4, "SafeMobileBind.countDownTime offset mismatch");
static_assert(offsetof(SafeMobileBind, retrieveFlag) == 0xA8, "SafeMobileBind.retrieveFlag offset mismatch");
static_assert(offsetof(SafeMobileBind, account) == 0xB0, "SafeMobileBind.account offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
