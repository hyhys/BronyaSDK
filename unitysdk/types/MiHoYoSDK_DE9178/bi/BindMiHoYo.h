#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_WIN_BINDMIHOYO_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCA9D80)
#define MIHOYO_SDK_WIN_BINDMIHOYO_SHOW_OFFSET UNITYSDK_OFFSET(0x1DCA8480)
#define MIHOYO_SDK_WIN_BINDMIHOYO_HIDE_OFFSET UNITYSDK_OFFSET(0x1DCA85E0)
#define MIHOYO_SDK_WIN_BINDMIHOYO_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DCA8650)
#define MIHOYO_SDK_WIN_BINDMIHOYO_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DCA92E0)
#define MIHOYO_SDK_WIN_BINDMIHOYO_BACK_OFFSET UNITYSDK_OFFSET(0x1DCA9A00)
#define MIHOYO_SDK_WIN_BINDMIHOYO_RESETCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DCA9A20)
#define MIHOYO_SDK_WIN_BINDMIHOYO_STARTCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DCA9A30)
#define MIHOYO_SDK_WIN_BINDMIHOYO_VALUECHANGEPHONEINPUT_OFFSET UNITYSDK_OFFSET(0x1DCA9B00)
#define MIHOYO_SDK_WIN_BINDMIHOYO_BIND_OFFSET UNITYSDK_OFFSET(0x1DCA9B10)
#define MIHOYO_SDK_WIN_BINDMIHOYO_REQUESTVERIFYMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DCA9C90)
#define MIHOYO_SDK_WIN_BINDMIHOYO_COUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DCA9AA0)
#define MIHOYO_SDK_WIN_BINDMIHOYO_UPDATEREQUESTCODEBUTTONSTATUS_OFFSET UNITYSDK_OFFSET(0x1DCA9730)
#define MIHOYO_SDK_WIN_BINDMIHOYO_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DCA9D60)
#define MIHOYO_SDK_WIN_BINDMIHOYO_AWAKE_B_31_0_OFFSET UNITYSDK_OFFSET(0x1DCA9DC0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct BindMiHoYo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9623u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_backButton = 0x58u;
    static constexpr ::std::size_t kField_bindDescText = 0x60u;
    static constexpr ::std::size_t kField_phoneInput = 0x68u;
    static constexpr ::std::size_t kField_codeInput = 0x70u;
    static constexpr ::std::size_t kField_requestCodeButton = 0x78u;
    static constexpr ::std::size_t kField_requestCodeText = 0x80u;
    static constexpr ::std::size_t kField_bindButton = 0x88u;
    static constexpr ::std::size_t kField_bindButtonText = 0x90u;
    static constexpr ::std::size_t kField_OnBack = 0x98u;
    static constexpr ::std::size_t kField_OnGetCode = 0xA0u;
    static constexpr ::std::size_t kField_OnBind = 0xA8u;
    static constexpr ::std::size_t kField_isRequestVerifyCode = 0xB0u;
    static constexpr ::std::size_t kField_countDownTime = 0xB4u;
    static constexpr ::std::size_t kField_retrieveFlag = 0xB8u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1A010u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCA9D80u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DCA8480u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DCA85E0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DCA8650u;
    static constexpr ::std::uintptr_t kRva_UpdateText = 0x1DCA92E0u;
    static constexpr ::std::uintptr_t kRva_Back = 0x1DCA9A00u;
    static constexpr ::std::uintptr_t kRva_ResetCountDown = 0x1DCA9A20u;
    static constexpr ::std::uintptr_t kRva_StartCountDown = 0x1DCA9A30u;
    static constexpr ::std::uintptr_t kRva_ValueChangePhoneInput = 0x1DCA9B00u;
    static constexpr ::std::uintptr_t kRva_Bind = 0x1DCA9B10u;
    static constexpr ::std::uintptr_t kRva_RequestVerifyMessage = 0x1DCA9C90u;
    static constexpr ::std::uintptr_t kRva_CountDown = 0x1DCA9AA0u;
    static constexpr ::std::uintptr_t kRva_UpdateRequestCodeButtonStatus = 0x1DCA9730u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DCA9D60u;
    static constexpr ::std::uintptr_t kRva_m_Awake_b_u_31_0 = 0x1DCA9DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindMiHoYo_TypeDefinitionIndex = 9623u;
#pragma pack(push, 1)
class BindMiHoYo : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c = ::MiHoYo::SDK::Win::BindMiHoYo__u_u_c;
    using m_CountDown_d_u_39 = ::MiHoYo::SDK::Win::BindMiHoYo__m_CountDown_d_u_39;
    ::UnityEngine::UI::Button* backButton; // 0x58
    ::UnityEngine::UI::Text* bindDescText; // 0x60
    ::UnityEngine::UI::InputField* phoneInput; // 0x68
    ::UnityEngine::UI::InputField* codeInput; // 0x70
    ::UnityEngine::UI::Button* requestCodeButton; // 0x78
    ::UnityEngine::UI::Text* requestCodeText; // 0x80
    ::UnityEngine::UI::Button* bindButton; // 0x88
    ::UnityEngine::UI::Text* bindButtonText; // 0x90
    ::System::Action* OnBack; // 0x98
    ::Il2CppObject* OnGetCode; // 0xA0
    ::Il2CppObject* OnBind; // 0xA8
    ::System::Boolean isRequestVerifyCode; // 0xB0
    ::std::uint8_t _pad_0xB1[0x3];
    ::System::Single countDownTime; // 0xB4
    ::System::Boolean retrieveFlag; // 0xB8
    ::std::uint8_t _tail_pad_0xB9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::BindMiHoYo** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::BindMiHoYo**>(::Il2CppClass::GetStaticFieldFromIndex(BindMiHoYo_TypeDefinitionIndex, 0x1A010u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCA9D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMIHOYO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMIHOYO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DCA8480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMIHOYO_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMIHOYO_SHOW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DCA85E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMIHOYO_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMIHOYO_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DCA8650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMIHOYO_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMIHOYO_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateText { static constexpr ::std::uintptr_t rva = 0x1DCA92E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateText"; using Fn = Fn_UpdateText; };
    ::System::Void UpdateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMIHOYO_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMIHOYO_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Back = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Back { static constexpr ::std::uintptr_t rva = 0x1DCA9A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Back"; using Fn = Fn_Back; };
    ::System::Void Back(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMIHOYO_BACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMIHOYO_BACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetCountDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetCountDown { static constexpr ::std::uintptr_t rva = 0x1DCA9A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCountDown"; using Fn = Fn_ResetCountDown; };
    ::System::Void ResetCountDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMIHOYO_RESETCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMIHOYO_RESETCOUNTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartCountDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartCountDown { static constexpr ::std::uintptr_t rva = 0x1DCA9A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCountDown"; using Fn = Fn_StartCountDown; };
    ::System::Void StartCountDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMIHOYO_STARTCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMIHOYO_STARTCOUNTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ValueChangePhoneInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ValueChangePhoneInput { static constexpr ::std::uintptr_t rva = 0x1DCA9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValueChangePhoneInput"; using Fn = Fn_ValueChangePhoneInput; };
    ::System::Void ValueChangePhoneInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMIHOYO_VALUECHANGEPHONEINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMIHOYO_VALUECHANGEPHONEINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Bind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Bind { static constexpr ::std::uintptr_t rva = 0x1DCA9B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bind"; using Fn = Fn_Bind; };
    ::System::Void Bind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMIHOYO_BIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMIHOYO_BIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestVerifyMessage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestVerifyMessage { static constexpr ::std::uintptr_t rva = 0x1DCA9C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestVerifyMessage"; using Fn = Fn_RequestVerifyMessage; };
    ::System::Void RequestVerifyMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMIHOYO_REQUESTVERIFYMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMIHOYO_REQUESTVERIFYMESSAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CountDown = ::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CountDown { static constexpr ::std::uintptr_t rva = 0x1DCA9AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CountDown"; using Fn = Fn_CountDown; };
    ::System::Collections::IEnumerator* CountDown(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMIHOYO_COUNTDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMIHOYO_COUNTDOWN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateRequestCodeButtonStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateRequestCodeButtonStatus { static constexpr ::std::uintptr_t rva = 0x1DCA9730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRequestCodeButtonStatus"; using Fn = Fn_UpdateRequestCodeButtonStatus; };
    ::System::Void UpdateRequestCodeButtonStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMIHOYO_UPDATEREQUESTCODEBUTTONSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMIHOYO_UPDATEREQUESTCODEBUTTONSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DCA9D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMIHOYO_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMIHOYO_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Awake_b_u_31_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_Awake_b_u_31_0 { static constexpr ::std::uintptr_t rva = 0x1DCA9DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Awake>b__31_0"; using Fn = Fn_m_Awake_b_u_31_0; };
    ::System::Void m_Awake_b_u_31_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDMIHOYO_AWAKE_B_31_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDMIHOYO_AWAKE_B_31_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindMiHoYo) == 0xC0, "BindMiHoYo size mismatch");
static_assert(offsetof(BindMiHoYo, backButton) == 0x58, "BindMiHoYo.backButton offset mismatch");
static_assert(offsetof(BindMiHoYo, bindDescText) == 0x60, "BindMiHoYo.bindDescText offset mismatch");
static_assert(offsetof(BindMiHoYo, phoneInput) == 0x68, "BindMiHoYo.phoneInput offset mismatch");
static_assert(offsetof(BindMiHoYo, codeInput) == 0x70, "BindMiHoYo.codeInput offset mismatch");
static_assert(offsetof(BindMiHoYo, requestCodeButton) == 0x78, "BindMiHoYo.requestCodeButton offset mismatch");
static_assert(offsetof(BindMiHoYo, requestCodeText) == 0x80, "BindMiHoYo.requestCodeText offset mismatch");
static_assert(offsetof(BindMiHoYo, bindButton) == 0x88, "BindMiHoYo.bindButton offset mismatch");
static_assert(offsetof(BindMiHoYo, bindButtonText) == 0x90, "BindMiHoYo.bindButtonText offset mismatch");
static_assert(offsetof(BindMiHoYo, OnBack) == 0x98, "BindMiHoYo.OnBack offset mismatch");
static_assert(offsetof(BindMiHoYo, OnGetCode) == 0xA0, "BindMiHoYo.OnGetCode offset mismatch");
static_assert(offsetof(BindMiHoYo, OnBind) == 0xA8, "BindMiHoYo.OnBind offset mismatch");
static_assert(offsetof(BindMiHoYo, isRequestVerifyCode) == 0xB0, "BindMiHoYo.isRequestVerifyCode offset mismatch");
static_assert(offsetof(BindMiHoYo, countDownTime) == 0xB4, "BindMiHoYo.countDownTime offset mismatch");
static_assert(offsetof(BindMiHoYo, retrieveFlag) == 0xB8, "BindMiHoYo.retrieveFlag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
