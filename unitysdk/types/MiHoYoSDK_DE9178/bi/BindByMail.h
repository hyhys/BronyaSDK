#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_WIN_BINDBYMAIL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC99E80)
#define MIHOYO_SDK_WIN_BINDBYMAIL_SHOW_OFFSET UNITYSDK_OFFSET(0x1DC982A0)
#define MIHOYO_SDK_WIN_BINDBYMAIL_HIDE_OFFSET UNITYSDK_OFFSET(0x1DC98400)
#define MIHOYO_SDK_WIN_BINDBYMAIL_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DC98470)
#define MIHOYO_SDK_WIN_BINDBYMAIL_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DC992B0)
#define MIHOYO_SDK_WIN_BINDBYMAIL_BACK_OFFSET UNITYSDK_OFFSET(0x1DC99A30)
#define MIHOYO_SDK_WIN_BINDBYMAIL_CLOSE_OFFSET UNITYSDK_OFFSET(0x1DC99A50)
#define MIHOYO_SDK_WIN_BINDBYMAIL_RESETCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DC99A70)
#define MIHOYO_SDK_WIN_BINDBYMAIL_STARTCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DC99A80)
#define MIHOYO_SDK_WIN_BINDBYMAIL_VALUECHANGEPHONEINPUT_OFFSET UNITYSDK_OFFSET(0x1DC99B60)
#define MIHOYO_SDK_WIN_BINDBYMAIL_BIND_OFFSET UNITYSDK_OFFSET(0x1DC99B70)
#define MIHOYO_SDK_WIN_BINDBYMAIL_REQUESTVERIFYMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DC99DF0)
#define MIHOYO_SDK_WIN_BINDBYMAIL_COUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DC99B00)
#define MIHOYO_SDK_WIN_BINDBYMAIL_UPDATEREQUESTCODEBUTTONSTATUS_OFFSET UNITYSDK_OFFSET(0x1DC997B0)
#define MIHOYO_SDK_WIN_BINDBYMAIL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DC99E60)
#define MIHOYO_SDK_WIN_BINDBYMAIL_AWAKE_B_35_0_OFFSET UNITYSDK_OFFSET(0x1DC99EC0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct BindByMail_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9626u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_backButton = 0x58u;
    static constexpr ::std::size_t kField_closeButton = 0x60u;
    static constexpr ::std::size_t kField_closeButtonObject = 0x68u;
    static constexpr ::std::size_t kField_bindDescText = 0x70u;
    static constexpr ::std::size_t kField_mailInput = 0x78u;
    static constexpr ::std::size_t kField_codeInput = 0x80u;
    static constexpr ::std::size_t kField_submitButton = 0x88u;
    static constexpr ::std::size_t kField_requestCodeButton = 0x90u;
    static constexpr ::std::size_t kField_requestCodeText = 0x98u;
    static constexpr ::std::size_t kField_submitButtonText = 0xA0u;
    static constexpr ::std::size_t kField_OnBack = 0xA8u;
    static constexpr ::std::size_t kField_OnClose = 0xB0u;
    static constexpr ::std::size_t kField_OnGetCode = 0xB8u;
    static constexpr ::std::size_t kField_OnSubmit = 0xC0u;
    static constexpr ::std::size_t kField_isRequestVerifyCode = 0xC8u;
    static constexpr ::std::size_t kField_countDownTime = 0xCCu;
    static constexpr ::std::size_t kField_retrieveFlag = 0xD0u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x19E40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC99E80u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DC982A0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DC98400u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DC98470u;
    static constexpr ::std::uintptr_t kRva_UpdateText = 0x1DC992B0u;
    static constexpr ::std::uintptr_t kRva_Back = 0x1DC99A30u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1DC99A50u;
    static constexpr ::std::uintptr_t kRva_ResetCountDown = 0x1DC99A70u;
    static constexpr ::std::uintptr_t kRva_StartCountDown = 0x1DC99A80u;
    static constexpr ::std::uintptr_t kRva_ValueChangePhoneInput = 0x1DC99B60u;
    static constexpr ::std::uintptr_t kRva_Bind = 0x1DC99B70u;
    static constexpr ::std::uintptr_t kRva_RequestVerifyMessage = 0x1DC99DF0u;
    static constexpr ::std::uintptr_t kRva_CountDown = 0x1DC99B00u;
    static constexpr ::std::uintptr_t kRva_UpdateRequestCodeButtonStatus = 0x1DC997B0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DC99E60u;
    static constexpr ::std::uintptr_t kRva_m_Awake_b_u_35_0 = 0x1DC99EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindByMail_TypeDefinitionIndex = 9626u;
#pragma pack(push, 1)
class BindByMail : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c = ::MiHoYo::SDK::Win::BindByMail__u_u_c;
    using m_CountDown_d_u_44 = ::MiHoYo::SDK::Win::BindByMail__m_CountDown_d_u_44;
    ::UnityEngine::UI::Button* backButton; // 0x58
    ::UnityEngine::UI::Button* closeButton; // 0x60
    ::UnityEngine::GameObject* closeButtonObject; // 0x68
    ::UnityEngine::UI::Text* bindDescText; // 0x70
    ::UnityEngine::UI::InputField* mailInput; // 0x78
    ::UnityEngine::UI::InputField* codeInput; // 0x80
    ::UnityEngine::UI::Button* submitButton; // 0x88
    ::UnityEngine::UI::Button* requestCodeButton; // 0x90
    ::UnityEngine::UI::Text* requestCodeText; // 0x98
    ::UnityEngine::UI::Text* submitButtonText; // 0xA0
    ::System::Action* OnBack; // 0xA8
    ::System::Action* OnClose; // 0xB0
    ::Il2CppObject* OnGetCode; // 0xB8
    ::Il2CppObject* OnSubmit; // 0xC0
    ::System::Boolean isRequestVerifyCode; // 0xC8
    ::std::uint8_t _pad_0xC9[0x3];
    ::System::Single countDownTime; // 0xCC
    ::System::Boolean retrieveFlag; // 0xD0
    ::std::uint8_t _tail_pad_0xD1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::BindByMail** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::BindByMail**>(::Il2CppClass::GetStaticFieldFromIndex(BindByMail_TypeDefinitionIndex, 0x19E40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC99E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDBYMAIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDBYMAIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DC982A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDBYMAIL_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDBYMAIL_SHOW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DC98400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDBYMAIL_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDBYMAIL_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DC98470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDBYMAIL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDBYMAIL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateText { static constexpr ::std::uintptr_t rva = 0x1DC992B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateText"; using Fn = Fn_UpdateText; };
    ::System::Void UpdateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDBYMAIL_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDBYMAIL_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Back = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Back { static constexpr ::std::uintptr_t rva = 0x1DC99A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Back"; using Fn = Fn_Back; };
    ::System::Void Back(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDBYMAIL_BACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDBYMAIL_BACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1DC99A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDBYMAIL_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDBYMAIL_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetCountDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetCountDown { static constexpr ::std::uintptr_t rva = 0x1DC99A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCountDown"; using Fn = Fn_ResetCountDown; };
    ::System::Void ResetCountDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDBYMAIL_RESETCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDBYMAIL_RESETCOUNTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartCountDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartCountDown { static constexpr ::std::uintptr_t rva = 0x1DC99A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCountDown"; using Fn = Fn_StartCountDown; };
    ::System::Void StartCountDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDBYMAIL_STARTCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDBYMAIL_STARTCOUNTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ValueChangePhoneInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ValueChangePhoneInput { static constexpr ::std::uintptr_t rva = 0x1DC99B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValueChangePhoneInput"; using Fn = Fn_ValueChangePhoneInput; };
    ::System::Void ValueChangePhoneInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDBYMAIL_VALUECHANGEPHONEINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDBYMAIL_VALUECHANGEPHONEINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Bind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Bind { static constexpr ::std::uintptr_t rva = 0x1DC99B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bind"; using Fn = Fn_Bind; };
    ::System::Void Bind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDBYMAIL_BIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDBYMAIL_BIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestVerifyMessage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestVerifyMessage { static constexpr ::std::uintptr_t rva = 0x1DC99DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestVerifyMessage"; using Fn = Fn_RequestVerifyMessage; };
    ::System::Void RequestVerifyMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDBYMAIL_REQUESTVERIFYMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDBYMAIL_REQUESTVERIFYMESSAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CountDown = ::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CountDown { static constexpr ::std::uintptr_t rva = 0x1DC99B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CountDown"; using Fn = Fn_CountDown; };
    ::System::Collections::IEnumerator* CountDown(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDBYMAIL_COUNTDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDBYMAIL_COUNTDOWN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateRequestCodeButtonStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateRequestCodeButtonStatus { static constexpr ::std::uintptr_t rva = 0x1DC997B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRequestCodeButtonStatus"; using Fn = Fn_UpdateRequestCodeButtonStatus; };
    ::System::Void UpdateRequestCodeButtonStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDBYMAIL_UPDATEREQUESTCODEBUTTONSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDBYMAIL_UPDATEREQUESTCODEBUTTONSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DC99E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDBYMAIL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDBYMAIL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Awake_b_u_35_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_Awake_b_u_35_0 { static constexpr ::std::uintptr_t rva = 0x1DC99EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Awake>b__35_0"; using Fn = Fn_m_Awake_b_u_35_0; };
    ::System::Void m_Awake_b_u_35_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDBYMAIL_AWAKE_B_35_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDBYMAIL_AWAKE_B_35_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindByMail) == 0xD8, "BindByMail size mismatch");
static_assert(offsetof(BindByMail, backButton) == 0x58, "BindByMail.backButton offset mismatch");
static_assert(offsetof(BindByMail, closeButton) == 0x60, "BindByMail.closeButton offset mismatch");
static_assert(offsetof(BindByMail, closeButtonObject) == 0x68, "BindByMail.closeButtonObject offset mismatch");
static_assert(offsetof(BindByMail, bindDescText) == 0x70, "BindByMail.bindDescText offset mismatch");
static_assert(offsetof(BindByMail, mailInput) == 0x78, "BindByMail.mailInput offset mismatch");
static_assert(offsetof(BindByMail, codeInput) == 0x80, "BindByMail.codeInput offset mismatch");
static_assert(offsetof(BindByMail, submitButton) == 0x88, "BindByMail.submitButton offset mismatch");
static_assert(offsetof(BindByMail, requestCodeButton) == 0x90, "BindByMail.requestCodeButton offset mismatch");
static_assert(offsetof(BindByMail, requestCodeText) == 0x98, "BindByMail.requestCodeText offset mismatch");
static_assert(offsetof(BindByMail, submitButtonText) == 0xA0, "BindByMail.submitButtonText offset mismatch");
static_assert(offsetof(BindByMail, OnBack) == 0xA8, "BindByMail.OnBack offset mismatch");
static_assert(offsetof(BindByMail, OnClose) == 0xB0, "BindByMail.OnClose offset mismatch");
static_assert(offsetof(BindByMail, OnGetCode) == 0xB8, "BindByMail.OnGetCode offset mismatch");
static_assert(offsetof(BindByMail, OnSubmit) == 0xC0, "BindByMail.OnSubmit offset mismatch");
static_assert(offsetof(BindByMail, isRequestVerifyCode) == 0xC8, "BindByMail.isRequestVerifyCode offset mismatch");
static_assert(offsetof(BindByMail, countDownTime) == 0xCC, "BindByMail.countDownTime offset mismatch");
static_assert(offsetof(BindByMail, retrieveFlag) == 0xD0, "BindByMail.retrieveFlag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
