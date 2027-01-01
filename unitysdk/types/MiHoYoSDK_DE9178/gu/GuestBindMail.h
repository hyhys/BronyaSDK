#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_WIN_GUESTBINDMAIL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCF2370)
#define MIHOYO_SDK_WIN_GUESTBINDMAIL_SHOW_OFFSET UNITYSDK_OFFSET(0x1DCF1000)
#define MIHOYO_SDK_WIN_GUESTBINDMAIL_HIDE_OFFSET UNITYSDK_OFFSET(0x1DCF1160)
#define MIHOYO_SDK_WIN_GUESTBINDMAIL_SETMAILINPUTTEXT_OFFSET UNITYSDK_OFFSET(0x1DCF11D0)
#define MIHOYO_SDK_WIN_GUESTBINDMAIL_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DCF1200)
#define MIHOYO_SDK_WIN_GUESTBINDMAIL_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DCF2060)
#define MIHOYO_SDK_WIN_GUESTBINDMAIL_BACK_OFFSET UNITYSDK_OFFSET(0x1DCF2070)
#define MIHOYO_SDK_WIN_GUESTBINDMAIL_CLOSE_OFFSET UNITYSDK_OFFSET(0x1DCF2090)
#define MIHOYO_SDK_WIN_GUESTBINDMAIL_BIND_OFFSET UNITYSDK_OFFSET(0x1DCF20B0)
#define MIHOYO_SDK_WIN_GUESTBINDMAIL_FORGETPASSWORD_OFFSET UNITYSDK_OFFSET(0x1DCF2310)
#define MIHOYO_SDK_WIN_GUESTBINDMAIL_REGISTER_OFFSET UNITYSDK_OFFSET(0x1DCF2330)
#define MIHOYO_SDK_WIN_GUESTBINDMAIL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DCF2350)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct GuestBindMail_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9618u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_closeButton = 0x58u;
    static constexpr ::std::size_t kField_backButton = 0x60u;
    static constexpr ::std::size_t kField_mailInput = 0x68u;
    static constexpr ::std::size_t kField_passwordInput = 0x70u;
    static constexpr ::std::size_t kField_submitButton = 0x78u;
    static constexpr ::std::size_t kField_registerButton = 0x80u;
    static constexpr ::std::size_t kField_forgetPasswordButton = 0x88u;
    static constexpr ::std::size_t kField_submitButtonText = 0x90u;
    static constexpr ::std::size_t kField_registerButtonText = 0x98u;
    static constexpr ::std::size_t kField_forgetPasswordButtonText = 0xA0u;
    static constexpr ::std::size_t kField_OnBack = 0xA8u;
    static constexpr ::std::size_t kField_OnClose = 0xB0u;
    static constexpr ::std::size_t kField_OnRegister = 0xB8u;
    static constexpr ::std::size_t kField_OnForget = 0xC0u;
    static constexpr ::std::size_t kField_OnBind = 0xC8u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1A200u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCF2370u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DCF1000u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DCF1160u;
    static constexpr ::std::uintptr_t kRva_SetMailInputText = 0x1DCF11D0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DCF1200u;
    static constexpr ::std::uintptr_t kRva_UpdateText = 0x1DCF2060u;
    static constexpr ::std::uintptr_t kRva_Back = 0x1DCF2070u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1DCF2090u;
    static constexpr ::std::uintptr_t kRva_Bind = 0x1DCF20B0u;
    static constexpr ::std::uintptr_t kRva_ForgetPassword = 0x1DCF2310u;
    static constexpr ::std::uintptr_t kRva_Register = 0x1DCF2330u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DCF2350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GuestBindMail_TypeDefinitionIndex = 9618u;
#pragma pack(push, 1)
class GuestBindMail : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c = ::MiHoYo::SDK::Win::GuestBindMail__u_u_c;
    ::UnityEngine::UI::Button* closeButton; // 0x58
    ::UnityEngine::UI::Button* backButton; // 0x60
    ::UnityEngine::UI::InputField* mailInput; // 0x68
    ::UnityEngine::UI::InputField* passwordInput; // 0x70
    ::UnityEngine::UI::Button* submitButton; // 0x78
    ::UnityEngine::UI::Button* registerButton; // 0x80
    ::UnityEngine::UI::Button* forgetPasswordButton; // 0x88
    ::UnityEngine::UI::Text* submitButtonText; // 0x90
    ::UnityEngine::UI::Text* registerButtonText; // 0x98
    ::UnityEngine::UI::Text* forgetPasswordButtonText; // 0xA0
    ::System::Action* OnBack; // 0xA8
    ::System::Action* OnClose; // 0xB0
    ::System::Action* OnRegister; // 0xB8
    ::System::Action* OnForget; // 0xC0
    ::Il2CppObject* OnBind; // 0xC8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::GuestBindMail** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::GuestBindMail**>(::Il2CppClass::GetStaticFieldFromIndex(GuestBindMail_TypeDefinitionIndex, 0x1A200u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCF2370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GUESTBINDMAIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GUESTBINDMAIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DCF1000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GUESTBINDMAIL_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GUESTBINDMAIL_SHOW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DCF1160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GUESTBINDMAIL_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GUESTBINDMAIL_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetMailInputText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetMailInputText { static constexpr ::std::uintptr_t rva = 0x1DCF11D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMailInputText"; using Fn = Fn_SetMailInputText; };
    ::System::Void SetMailInputText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GUESTBINDMAIL_SETMAILINPUTTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GUESTBINDMAIL_SETMAILINPUTTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DCF1200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GUESTBINDMAIL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GUESTBINDMAIL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateText { static constexpr ::std::uintptr_t rva = 0x1DCF2060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateText"; using Fn = Fn_UpdateText; };
    ::System::Void UpdateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GUESTBINDMAIL_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GUESTBINDMAIL_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Back = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Back { static constexpr ::std::uintptr_t rva = 0x1DCF2070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Back"; using Fn = Fn_Back; };
    ::System::Void Back(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GUESTBINDMAIL_BACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GUESTBINDMAIL_BACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1DCF2090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GUESTBINDMAIL_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GUESTBINDMAIL_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Bind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Bind { static constexpr ::std::uintptr_t rva = 0x1DCF20B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bind"; using Fn = Fn_Bind; };
    ::System::Void Bind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GUESTBINDMAIL_BIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GUESTBINDMAIL_BIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ForgetPassword = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForgetPassword { static constexpr ::std::uintptr_t rva = 0x1DCF2310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForgetPassword"; using Fn = Fn_ForgetPassword; };
    ::System::Void ForgetPassword(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GUESTBINDMAIL_FORGETPASSWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GUESTBINDMAIL_FORGETPASSWORD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Register = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Register { static constexpr ::std::uintptr_t rva = 0x1DCF2330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Register"; using Fn = Fn_Register; };
    ::System::Void Register(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GUESTBINDMAIL_REGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GUESTBINDMAIL_REGISTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DCF2350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GUESTBINDMAIL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GUESTBINDMAIL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GuestBindMail) == 0xD0, "GuestBindMail size mismatch");
static_assert(offsetof(GuestBindMail, closeButton) == 0x58, "GuestBindMail.closeButton offset mismatch");
static_assert(offsetof(GuestBindMail, backButton) == 0x60, "GuestBindMail.backButton offset mismatch");
static_assert(offsetof(GuestBindMail, mailInput) == 0x68, "GuestBindMail.mailInput offset mismatch");
static_assert(offsetof(GuestBindMail, passwordInput) == 0x70, "GuestBindMail.passwordInput offset mismatch");
static_assert(offsetof(GuestBindMail, submitButton) == 0x78, "GuestBindMail.submitButton offset mismatch");
static_assert(offsetof(GuestBindMail, registerButton) == 0x80, "GuestBindMail.registerButton offset mismatch");
static_assert(offsetof(GuestBindMail, forgetPasswordButton) == 0x88, "GuestBindMail.forgetPasswordButton offset mismatch");
static_assert(offsetof(GuestBindMail, submitButtonText) == 0x90, "GuestBindMail.submitButtonText offset mismatch");
static_assert(offsetof(GuestBindMail, registerButtonText) == 0x98, "GuestBindMail.registerButtonText offset mismatch");
static_assert(offsetof(GuestBindMail, forgetPasswordButtonText) == 0xA0, "GuestBindMail.forgetPasswordButtonText offset mismatch");
static_assert(offsetof(GuestBindMail, OnBack) == 0xA8, "GuestBindMail.OnBack offset mismatch");
static_assert(offsetof(GuestBindMail, OnClose) == 0xB0, "GuestBindMail.OnClose offset mismatch");
static_assert(offsetof(GuestBindMail, OnRegister) == 0xB8, "GuestBindMail.OnRegister offset mismatch");
static_assert(offsetof(GuestBindMail, OnForget) == 0xC0, "GuestBindMail.OnForget offset mismatch");
static_assert(offsetof(GuestBindMail, OnBind) == 0xC8, "GuestBindMail.OnBind offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
