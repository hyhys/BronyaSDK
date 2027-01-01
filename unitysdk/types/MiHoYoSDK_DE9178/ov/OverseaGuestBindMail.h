#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_WIN_OVERSEAGUESTBINDMAIL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD5C520)
#define MIHOYO_SDK_WIN_OVERSEAGUESTBINDMAIL_SHOW_OFFSET UNITYSDK_OFFSET(0x1DD5B020)
#define MIHOYO_SDK_WIN_OVERSEAGUESTBINDMAIL_HIDE_OFFSET UNITYSDK_OFFSET(0x1DD5B180)
#define MIHOYO_SDK_WIN_OVERSEAGUESTBINDMAIL_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DD5B1F0)
#define MIHOYO_SDK_WIN_OVERSEAGUESTBINDMAIL_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DD5BDC0)
#define MIHOYO_SDK_WIN_OVERSEAGUESTBINDMAIL_BACK_OFFSET UNITYSDK_OFFSET(0x1DD5C210)
#define MIHOYO_SDK_WIN_OVERSEAGUESTBINDMAIL_CLOSE_OFFSET UNITYSDK_OFFSET(0x1DD5C230)
#define MIHOYO_SDK_WIN_OVERSEAGUESTBINDMAIL_SETMAILINPUTTEXT_OFFSET UNITYSDK_OFFSET(0x1DD5C250)
#define MIHOYO_SDK_WIN_OVERSEAGUESTBINDMAIL_BIND_OFFSET UNITYSDK_OFFSET(0x1DD5C280)
#define MIHOYO_SDK_WIN_OVERSEAGUESTBINDMAIL_FORGETPASSWORD_OFFSET UNITYSDK_OFFSET(0x1DD5C4E0)
#define MIHOYO_SDK_WIN_OVERSEAGUESTBINDMAIL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DD5C500)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct OverseaGuestBindMail_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9616u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_closeButton = 0x58u;
    static constexpr ::std::size_t kField_backButton = 0x60u;
    static constexpr ::std::size_t kField_mailInput = 0x68u;
    static constexpr ::std::size_t kField_passwordInput = 0x70u;
    static constexpr ::std::size_t kField_submitButton = 0x78u;
    static constexpr ::std::size_t kField_forgetPasswordButton = 0x80u;
    static constexpr ::std::size_t kField_submitButtonText = 0x88u;
    static constexpr ::std::size_t kField_forgetPasswordButtonText = 0x90u;
    static constexpr ::std::size_t kField_OnBack = 0x98u;
    static constexpr ::std::size_t kField_OnClose = 0xA0u;
    static constexpr ::std::size_t kField_OnForget = 0xA8u;
    static constexpr ::std::size_t kField_OnBind = 0xB0u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1A260u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD5C520u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DD5B020u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DD5B180u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DD5B1F0u;
    static constexpr ::std::uintptr_t kRva_UpdateText = 0x1DD5BDC0u;
    static constexpr ::std::uintptr_t kRva_Back = 0x1DD5C210u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1DD5C230u;
    static constexpr ::std::uintptr_t kRva_SetMailInputText = 0x1DD5C250u;
    static constexpr ::std::uintptr_t kRva_Bind = 0x1DD5C280u;
    static constexpr ::std::uintptr_t kRva_ForgetPassword = 0x1DD5C4E0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DD5C500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverseaGuestBindMail_TypeDefinitionIndex = 9616u;
#pragma pack(push, 1)
class OverseaGuestBindMail : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c = ::MiHoYo::SDK::Win::OverseaGuestBindMail__u_u_c;
    ::UnityEngine::UI::Button* closeButton; // 0x58
    ::UnityEngine::UI::Button* backButton; // 0x60
    ::UnityEngine::UI::InputField* mailInput; // 0x68
    ::UnityEngine::UI::InputField* passwordInput; // 0x70
    ::UnityEngine::UI::Button* submitButton; // 0x78
    ::UnityEngine::UI::Button* forgetPasswordButton; // 0x80
    ::UnityEngine::UI::Text* submitButtonText; // 0x88
    ::UnityEngine::UI::Text* forgetPasswordButtonText; // 0x90
    ::System::Action* OnBack; // 0x98
    ::System::Action* OnClose; // 0xA0
    ::System::Action* OnForget; // 0xA8
    ::Il2CppObject* OnBind; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::OverseaGuestBindMail** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::OverseaGuestBindMail**>(::Il2CppClass::GetStaticFieldFromIndex(OverseaGuestBindMail_TypeDefinitionIndex, 0x1A260u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD5C520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAGUESTBINDMAIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAGUESTBINDMAIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DD5B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAGUESTBINDMAIL_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAGUESTBINDMAIL_SHOW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DD5B180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAGUESTBINDMAIL_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAGUESTBINDMAIL_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DD5B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAGUESTBINDMAIL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAGUESTBINDMAIL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateText { static constexpr ::std::uintptr_t rva = 0x1DD5BDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateText"; using Fn = Fn_UpdateText; };
    ::System::Void UpdateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAGUESTBINDMAIL_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAGUESTBINDMAIL_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Back = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Back { static constexpr ::std::uintptr_t rva = 0x1DD5C210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Back"; using Fn = Fn_Back; };
    ::System::Void Back(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAGUESTBINDMAIL_BACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAGUESTBINDMAIL_BACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1DD5C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAGUESTBINDMAIL_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAGUESTBINDMAIL_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMailInputText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetMailInputText { static constexpr ::std::uintptr_t rva = 0x1DD5C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMailInputText"; using Fn = Fn_SetMailInputText; };
    ::System::Void SetMailInputText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAGUESTBINDMAIL_SETMAILINPUTTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAGUESTBINDMAIL_SETMAILINPUTTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Bind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Bind { static constexpr ::std::uintptr_t rva = 0x1DD5C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bind"; using Fn = Fn_Bind; };
    ::System::Void Bind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAGUESTBINDMAIL_BIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAGUESTBINDMAIL_BIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ForgetPassword = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForgetPassword { static constexpr ::std::uintptr_t rva = 0x1DD5C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForgetPassword"; using Fn = Fn_ForgetPassword; };
    ::System::Void ForgetPassword(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAGUESTBINDMAIL_FORGETPASSWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAGUESTBINDMAIL_FORGETPASSWORD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DD5C500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAGUESTBINDMAIL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAGUESTBINDMAIL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverseaGuestBindMail) == 0xB8, "OverseaGuestBindMail size mismatch");
static_assert(offsetof(OverseaGuestBindMail, closeButton) == 0x58, "OverseaGuestBindMail.closeButton offset mismatch");
static_assert(offsetof(OverseaGuestBindMail, backButton) == 0x60, "OverseaGuestBindMail.backButton offset mismatch");
static_assert(offsetof(OverseaGuestBindMail, mailInput) == 0x68, "OverseaGuestBindMail.mailInput offset mismatch");
static_assert(offsetof(OverseaGuestBindMail, passwordInput) == 0x70, "OverseaGuestBindMail.passwordInput offset mismatch");
static_assert(offsetof(OverseaGuestBindMail, submitButton) == 0x78, "OverseaGuestBindMail.submitButton offset mismatch");
static_assert(offsetof(OverseaGuestBindMail, forgetPasswordButton) == 0x80, "OverseaGuestBindMail.forgetPasswordButton offset mismatch");
static_assert(offsetof(OverseaGuestBindMail, submitButtonText) == 0x88, "OverseaGuestBindMail.submitButtonText offset mismatch");
static_assert(offsetof(OverseaGuestBindMail, forgetPasswordButtonText) == 0x90, "OverseaGuestBindMail.forgetPasswordButtonText offset mismatch");
static_assert(offsetof(OverseaGuestBindMail, OnBack) == 0x98, "OverseaGuestBindMail.OnBack offset mismatch");
static_assert(offsetof(OverseaGuestBindMail, OnClose) == 0xA0, "OverseaGuestBindMail.OnClose offset mismatch");
static_assert(offsetof(OverseaGuestBindMail, OnForget) == 0xA8, "OverseaGuestBindMail.OnForget offset mismatch");
static_assert(offsetof(OverseaGuestBindMail, OnBind) == 0xB0, "OverseaGuestBindMail.OnBind offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
