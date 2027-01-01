#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD5AD00)
#define MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DD58B40)
#define MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DD59BA0)
#define MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_START_OFFSET UNITYSDK_OFFSET(0x1DD5A2F0)
#define MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_SHOW_OFFSET UNITYSDK_OFFSET(0x1DD5A6E0)
#define MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_HIDE_OFFSET UNITYSDK_OFFSET(0x1DD5A7E0)
#define MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_BACK_OFFSET UNITYSDK_OFFSET(0x1DD5A850)
#define MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_QUESTION_OFFSET UNITYSDK_OFFSET(0x1DD5A870)
#define MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_RESETCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DD5A9F0)
#define MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_REQUESTVERIFYMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DD5AA00)
#define MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_SUBMIT_OFFSET UNITYSDK_OFFSET(0x1DD5AA30)
#define MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_CLICTOTHERBUTTON_OFFSET UNITYSDK_OFFSET(0x1DD5ABD0)
#define MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_STARTCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DD5ABF0)
#define MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_COUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DD5AC70)
#define MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_UPDATEREQUESTCODEBUTTONSTATUS_OFFSET UNITYSDK_OFFSET(0x1DD5A160)
#define MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DD5ACE0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct OverseaGrantPhone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9648u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dialog = 0x58u;
    static constexpr ::std::size_t kField_backButton = 0x60u;
    static constexpr ::std::size_t kField_questionButton = 0x68u;
    static constexpr ::std::size_t kField_contentTitle = 0x70u;
    static constexpr ::std::size_t kField_contentText = 0x78u;
    static constexpr ::std::size_t kField_verifycodeInput = 0x80u;
    static constexpr ::std::size_t kField_requestCodeButton = 0x88u;
    static constexpr ::std::size_t kField_requestCodeText = 0x90u;
    static constexpr ::std::size_t kField_nextButton = 0x98u;
    static constexpr ::std::size_t kField_nextButtonText = 0xA0u;
    static constexpr ::std::size_t kField_otherButton = 0xA8u;
    static constexpr ::std::size_t kField_otherButtonText = 0xB0u;
    static constexpr ::std::size_t kField_OnBack = 0xB8u;
    static constexpr ::std::size_t kField_OnGetCode = 0xC0u;
    static constexpr ::std::size_t kField_OnSubmit = 0xC8u;
    static constexpr ::std::size_t kField_OnOtherButton = 0xD0u;
    static constexpr ::std::size_t kField_isRequestVerifyCode = 0xD8u;
    static constexpr ::std::size_t kField_countDownTime = 0xDCu;
    static constexpr ::std::size_t kField_retrieveFlag = 0xE0u;
    static constexpr ::std::size_t kField_account = 0xE8u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1E170u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD5AD00u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DD58B40u;
    static constexpr ::std::uintptr_t kRva_UpdateText = 0x1DD59BA0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DD5A2F0u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DD5A6E0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DD5A7E0u;
    static constexpr ::std::uintptr_t kRva_Back = 0x1DD5A850u;
    static constexpr ::std::uintptr_t kRva_Question = 0x1DD5A870u;
    static constexpr ::std::uintptr_t kRva_ResetCountDown = 0x1DD5A9F0u;
    static constexpr ::std::uintptr_t kRva_RequestVerifyMessage = 0x1DD5AA00u;
    static constexpr ::std::uintptr_t kRva_Submit = 0x1DD5AA30u;
    static constexpr ::std::uintptr_t kRva_ClictOtherButton = 0x1DD5ABD0u;
    static constexpr ::std::uintptr_t kRva_StartCountDown = 0x1DD5ABF0u;
    static constexpr ::std::uintptr_t kRva_CountDown = 0x1DD5AC70u;
    static constexpr ::std::uintptr_t kRva_UpdateRequestCodeButtonStatus = 0x1DD5A160u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DD5ACE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverseaGrantPhone_TypeDefinitionIndex = 9648u;
#pragma pack(push, 1)
class OverseaGrantPhone : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c_u_DisplayClass39_0 = ::MiHoYo::SDK::Win::OverseaGrantPhone__u_u_c_u_DisplayClass39_0;
    using m_CountDown_d_u_48 = ::MiHoYo::SDK::Win::OverseaGrantPhone__m_CountDown_d_u_48;
    ::UnityEngine::GameObject* dialog; // 0x58
    ::UnityEngine::UI::Button* backButton; // 0x60
    ::UnityEngine::UI::Button* questionButton; // 0x68
    ::UnityEngine::UI::Text* contentTitle; // 0x70
    ::UnityEngine::UI::Text* contentText; // 0x78
    ::UnityEngine::UI::InputField* verifycodeInput; // 0x80
    ::UnityEngine::UI::Button* requestCodeButton; // 0x88
    ::UnityEngine::UI::Text* requestCodeText; // 0x90
    ::UnityEngine::UI::Button* nextButton; // 0x98
    ::UnityEngine::UI::Text* nextButtonText; // 0xA0
    ::UnityEngine::UI::Button* otherButton; // 0xA8
    ::UnityEngine::UI::Text* otherButtonText; // 0xB0
    ::System::Action* OnBack; // 0xB8
    ::Il2CppObject* OnGetCode; // 0xC0
    ::Il2CppObject* OnSubmit; // 0xC8
    ::System::Action* OnOtherButton; // 0xD0
    ::System::Boolean isRequestVerifyCode; // 0xD8
    ::std::uint8_t _pad_0xD9[0x3];
    ::System::Single countDownTime; // 0xDC
    ::System::Boolean retrieveFlag; // 0xE0
    ::std::uint8_t _pad_0xE1[0x7];
    ::MiHoYo::SDK::AccountModel* account; // 0xE8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::OverseaGrantPhone** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::OverseaGrantPhone**>(::Il2CppClass::GetStaticFieldFromIndex(OverseaGrantPhone_TypeDefinitionIndex, 0x1E170u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD5AD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DD58B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateText { static constexpr ::std::uintptr_t rva = 0x1DD59BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateText"; using Fn = Fn_UpdateText; };
    ::System::Void UpdateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DD5A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DD5A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_SHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DD5A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Back = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Back { static constexpr ::std::uintptr_t rva = 0x1DD5A850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Back"; using Fn = Fn_Back; };
    ::System::Void Back(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_BACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_BACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Question = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Question { static constexpr ::std::uintptr_t rva = 0x1DD5A870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Question"; using Fn = Fn_Question; };
    ::System::Void Question(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_QUESTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_QUESTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetCountDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetCountDown { static constexpr ::std::uintptr_t rva = 0x1DD5A9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCountDown"; using Fn = Fn_ResetCountDown; };
    ::System::Void ResetCountDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_RESETCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_RESETCOUNTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestVerifyMessage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestVerifyMessage { static constexpr ::std::uintptr_t rva = 0x1DD5AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestVerifyMessage"; using Fn = Fn_RequestVerifyMessage; };
    ::System::Void RequestVerifyMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_REQUESTVERIFYMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_REQUESTVERIFYMESSAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Submit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Submit { static constexpr ::std::uintptr_t rva = 0x1DD5AA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Submit"; using Fn = Fn_Submit; };
    ::System::Void Submit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_SUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_SUBMIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClictOtherButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClictOtherButton { static constexpr ::std::uintptr_t rva = 0x1DD5ABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClictOtherButton"; using Fn = Fn_ClictOtherButton; };
    ::System::Void ClictOtherButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_CLICTOTHERBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_CLICTOTHERBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartCountDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartCountDown { static constexpr ::std::uintptr_t rva = 0x1DD5ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCountDown"; using Fn = Fn_StartCountDown; };
    ::System::Void StartCountDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_STARTCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_STARTCOUNTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CountDown = ::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CountDown { static constexpr ::std::uintptr_t rva = 0x1DD5AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CountDown"; using Fn = Fn_CountDown; };
    ::System::Collections::IEnumerator* CountDown(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_COUNTDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_COUNTDOWN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateRequestCodeButtonStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateRequestCodeButtonStatus { static constexpr ::std::uintptr_t rva = 0x1DD5A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRequestCodeButtonStatus"; using Fn = Fn_UpdateRequestCodeButtonStatus; };
    ::System::Void UpdateRequestCodeButtonStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_UPDATEREQUESTCODEBUTTONSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_UPDATEREQUESTCODEBUTTONSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DD5ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAGRANTPHONE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverseaGrantPhone) == 0xF0, "OverseaGrantPhone size mismatch");
static_assert(offsetof(OverseaGrantPhone, dialog) == 0x58, "OverseaGrantPhone.dialog offset mismatch");
static_assert(offsetof(OverseaGrantPhone, backButton) == 0x60, "OverseaGrantPhone.backButton offset mismatch");
static_assert(offsetof(OverseaGrantPhone, questionButton) == 0x68, "OverseaGrantPhone.questionButton offset mismatch");
static_assert(offsetof(OverseaGrantPhone, contentTitle) == 0x70, "OverseaGrantPhone.contentTitle offset mismatch");
static_assert(offsetof(OverseaGrantPhone, contentText) == 0x78, "OverseaGrantPhone.contentText offset mismatch");
static_assert(offsetof(OverseaGrantPhone, verifycodeInput) == 0x80, "OverseaGrantPhone.verifycodeInput offset mismatch");
static_assert(offsetof(OverseaGrantPhone, requestCodeButton) == 0x88, "OverseaGrantPhone.requestCodeButton offset mismatch");
static_assert(offsetof(OverseaGrantPhone, requestCodeText) == 0x90, "OverseaGrantPhone.requestCodeText offset mismatch");
static_assert(offsetof(OverseaGrantPhone, nextButton) == 0x98, "OverseaGrantPhone.nextButton offset mismatch");
static_assert(offsetof(OverseaGrantPhone, nextButtonText) == 0xA0, "OverseaGrantPhone.nextButtonText offset mismatch");
static_assert(offsetof(OverseaGrantPhone, otherButton) == 0xA8, "OverseaGrantPhone.otherButton offset mismatch");
static_assert(offsetof(OverseaGrantPhone, otherButtonText) == 0xB0, "OverseaGrantPhone.otherButtonText offset mismatch");
static_assert(offsetof(OverseaGrantPhone, OnBack) == 0xB8, "OverseaGrantPhone.OnBack offset mismatch");
static_assert(offsetof(OverseaGrantPhone, OnGetCode) == 0xC0, "OverseaGrantPhone.OnGetCode offset mismatch");
static_assert(offsetof(OverseaGrantPhone, OnSubmit) == 0xC8, "OverseaGrantPhone.OnSubmit offset mismatch");
static_assert(offsetof(OverseaGrantPhone, OnOtherButton) == 0xD0, "OverseaGrantPhone.OnOtherButton offset mismatch");
static_assert(offsetof(OverseaGrantPhone, isRequestVerifyCode) == 0xD8, "OverseaGrantPhone.isRequestVerifyCode offset mismatch");
static_assert(offsetof(OverseaGrantPhone, countDownTime) == 0xDC, "OverseaGrantPhone.countDownTime offset mismatch");
static_assert(offsetof(OverseaGrantPhone, retrieveFlag) == 0xE0, "OverseaGrantPhone.retrieveFlag offset mismatch");
static_assert(offsetof(OverseaGrantPhone, account) == 0xE8, "OverseaGrantPhone.account offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
