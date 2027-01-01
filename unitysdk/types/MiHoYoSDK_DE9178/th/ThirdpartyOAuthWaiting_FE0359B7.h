#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDA8060)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DDA7580)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DDA8030)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_SHOW_OFFSET UNITYSDK_OFFSET(0x1DDA3D20)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_HIDE_OFFSET UNITYSDK_OFFSET(0x1DDA3CB0)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_SHOWWAITINGSTAGE_OFFSET UNITYSDK_OFFSET(0x1DDA4760)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_SHOWTIMEOUTSTAGE_OFFSET UNITYSDK_OFFSET(0x1DDA56A0)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_SHOWFAILEDSTAGE_OFFSET UNITYSDK_OFFSET(0x1DDA5EE0)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_SHOWWAITINGSTAGE_B_27_0_OFFSET UNITYSDK_OFFSET(0x1DDA80A0)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_SHOWWAITINGSTAGE_B_27_1_OFFSET UNITYSDK_OFFSET(0x1DDA80C0)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_SHOWTIMEOUTSTAGE_B_28_0_OFFSET UNITYSDK_OFFSET(0x1DDA80E0)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_SHOWTIMEOUTSTAGE_B_28_1_OFFSET UNITYSDK_OFFSET(0x1DDA8100)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_SHOWFAILEDSTAGE_B_29_0_OFFSET UNITYSDK_OFFSET(0x1DDA8120)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_SHOWFAILEDSTAGE_B_29_1_OFFSET UNITYSDK_OFFSET(0x1DDA8140)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct ThirdpartyOAuthWaiting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9439u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_iconWarning = 0x58u;
    static constexpr ::std::size_t kField_iconGoogle = 0x60u;
    static constexpr ::std::size_t kField_iconApple = 0x68u;
    static constexpr ::std::size_t kField_titleText = 0x70u;
    static constexpr ::std::size_t kField_descText = 0x78u;
    static constexpr ::std::size_t kField_primaryButtonText = 0x80u;
    static constexpr ::std::size_t kField_primaryButton = 0x88u;
    static constexpr ::std::size_t kField_secondaryButtonText = 0x90u;
    static constexpr ::std::size_t kField_secondaryButton = 0x98u;
    static constexpr ::std::size_t kField_OnBack = 0xA0u;
    static constexpr ::std::size_t kField_OnRetry = 0xA8u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x281A0u;
    static constexpr ::std::uint32_t kStatic_AuthType = 0x86D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDA8060u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DDA7580u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DDA8030u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DDA3D20u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DDA3CB0u;
    static constexpr ::std::uintptr_t kRva_ShowWaitingStage = 0x1DDA4760u;
    static constexpr ::std::uintptr_t kRva_ShowTimeoutStage = 0x1DDA56A0u;
    static constexpr ::std::uintptr_t kRva_ShowFailedStage = 0x1DDA5EE0u;
    static constexpr ::std::uintptr_t kRva_m_ShowWaitingStage_b_u_27_0 = 0x1DDA80A0u;
    static constexpr ::std::uintptr_t kRva_m_ShowWaitingStage_b_u_27_1 = 0x1DDA80C0u;
    static constexpr ::std::uintptr_t kRva_m_ShowTimeoutStage_b_u_28_0 = 0x1DDA80E0u;
    static constexpr ::std::uintptr_t kRva_m_ShowTimeoutStage_b_u_28_1 = 0x1DDA8100u;
    static constexpr ::std::uintptr_t kRva_m_ShowFailedStage_b_u_29_0 = 0x1DDA8120u;
    static constexpr ::std::uintptr_t kRva_m_ShowFailedStage_b_u_29_1 = 0x1DDA8140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThirdpartyOAuthWaiting_TypeDefinitionIndex = 9439u;
#pragma pack(push, 1)
class ThirdpartyOAuthWaiting : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c_u_DisplayClass25_0 = ::MiHoYo::SDK::Win::ThirdpartyOAuthWaiting__u_u_c_u_DisplayClass25_0;
    ::UnityEngine::GameObject* iconWarning; // 0x58
    ::UnityEngine::GameObject* iconGoogle; // 0x60
    ::UnityEngine::GameObject* iconApple; // 0x68
    ::UnityEngine::UI::Text* titleText; // 0x70
    ::UnityEngine::UI::Text* descText; // 0x78
    ::UnityEngine::UI::Text* primaryButtonText; // 0x80
    ::UnityEngine::UI::Button* primaryButton; // 0x88
    ::UnityEngine::UI::Text* secondaryButtonText; // 0x90
    ::UnityEngine::UI::Button* secondaryButton; // 0x98
    ::System::Action* OnBack; // 0xA0
    ::System::Action* OnRetry; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::ThirdpartyOAuthWaiting** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::ThirdpartyOAuthWaiting**>(::Il2CppClass::GetStaticFieldFromIndex(ThirdpartyOAuthWaiting_TypeDefinitionIndex, 0x281A0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::Win::OAuthType* StaticGet_AuthType() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::OAuthType*>(::Il2CppClass::GetStaticFieldFromIndex(ThirdpartyOAuthWaiting_TypeDefinitionIndex, 0x86D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDA8060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DDA7580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DDA8030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::MiHoYo::SDK::Win::OAuthType, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DDA3D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::MiHoYo::SDK::Win::OAuthType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::Win::OAuthType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_SHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DDA3CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ShowWaitingStage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowWaitingStage { static constexpr ::std::uintptr_t rva = 0x1DDA4760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowWaitingStage"; using Fn = Fn_ShowWaitingStage; };
    ::System::Void ShowWaitingStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_SHOWWAITINGSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_SHOWWAITINGSTAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowTimeoutStage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowTimeoutStage { static constexpr ::std::uintptr_t rva = 0x1DDA56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowTimeoutStage"; using Fn = Fn_ShowTimeoutStage; };
    ::System::Void ShowTimeoutStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_SHOWTIMEOUTSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_SHOWTIMEOUTSTAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowFailedStage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowFailedStage { static constexpr ::std::uintptr_t rva = 0x1DDA5EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowFailedStage"; using Fn = Fn_ShowFailedStage; };
    ::System::Void ShowFailedStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_SHOWFAILEDSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_SHOWFAILEDSTAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowWaitingStage_b_u_27_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowWaitingStage_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0x1DDA80A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowWaitingStage>b__27_0"; using Fn = Fn_m_ShowWaitingStage_b_u_27_0; };
    ::System::Void m_ShowWaitingStage_b_u_27_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_SHOWWAITINGSTAGE_B_27_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_SHOWWAITINGSTAGE_B_27_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowWaitingStage_b_u_27_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowWaitingStage_b_u_27_1 { static constexpr ::std::uintptr_t rva = 0x1DDA80C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowWaitingStage>b__27_1"; using Fn = Fn_m_ShowWaitingStage_b_u_27_1; };
    ::System::Void m_ShowWaitingStage_b_u_27_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_SHOWWAITINGSTAGE_B_27_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_SHOWWAITINGSTAGE_B_27_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowTimeoutStage_b_u_28_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowTimeoutStage_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0x1DDA80E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowTimeoutStage>b__28_0"; using Fn = Fn_m_ShowTimeoutStage_b_u_28_0; };
    ::System::Void m_ShowTimeoutStage_b_u_28_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_SHOWTIMEOUTSTAGE_B_28_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_SHOWTIMEOUTSTAGE_B_28_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowTimeoutStage_b_u_28_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowTimeoutStage_b_u_28_1 { static constexpr ::std::uintptr_t rva = 0x1DDA8100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowTimeoutStage>b__28_1"; using Fn = Fn_m_ShowTimeoutStage_b_u_28_1; };
    ::System::Void m_ShowTimeoutStage_b_u_28_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_SHOWTIMEOUTSTAGE_B_28_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_SHOWTIMEOUTSTAGE_B_28_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowFailedStage_b_u_29_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowFailedStage_b_u_29_0 { static constexpr ::std::uintptr_t rva = 0x1DDA8120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowFailedStage>b__29_0"; using Fn = Fn_m_ShowFailedStage_b_u_29_0; };
    ::System::Void m_ShowFailedStage_b_u_29_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_SHOWFAILEDSTAGE_B_29_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_SHOWFAILEDSTAGE_B_29_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowFailedStage_b_u_29_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowFailedStage_b_u_29_1 { static constexpr ::std::uintptr_t rva = 0x1DDA8140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowFailedStage>b__29_1"; using Fn = Fn_m_ShowFailedStage_b_u_29_1; };
    ::System::Void m_ShowFailedStage_b_u_29_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_SHOWFAILEDSTAGE_B_29_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHWAITING_SHOWFAILEDSTAGE_B_29_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThirdpartyOAuthWaiting) == 0xB0, "ThirdpartyOAuthWaiting size mismatch");
static_assert(offsetof(ThirdpartyOAuthWaiting, iconWarning) == 0x58, "ThirdpartyOAuthWaiting.iconWarning offset mismatch");
static_assert(offsetof(ThirdpartyOAuthWaiting, iconGoogle) == 0x60, "ThirdpartyOAuthWaiting.iconGoogle offset mismatch");
static_assert(offsetof(ThirdpartyOAuthWaiting, iconApple) == 0x68, "ThirdpartyOAuthWaiting.iconApple offset mismatch");
static_assert(offsetof(ThirdpartyOAuthWaiting, titleText) == 0x70, "ThirdpartyOAuthWaiting.titleText offset mismatch");
static_assert(offsetof(ThirdpartyOAuthWaiting, descText) == 0x78, "ThirdpartyOAuthWaiting.descText offset mismatch");
static_assert(offsetof(ThirdpartyOAuthWaiting, primaryButtonText) == 0x80, "ThirdpartyOAuthWaiting.primaryButtonText offset mismatch");
static_assert(offsetof(ThirdpartyOAuthWaiting, primaryButton) == 0x88, "ThirdpartyOAuthWaiting.primaryButton offset mismatch");
static_assert(offsetof(ThirdpartyOAuthWaiting, secondaryButtonText) == 0x90, "ThirdpartyOAuthWaiting.secondaryButtonText offset mismatch");
static_assert(offsetof(ThirdpartyOAuthWaiting, secondaryButton) == 0x98, "ThirdpartyOAuthWaiting.secondaryButton offset mismatch");
static_assert(offsetof(ThirdpartyOAuthWaiting, OnBack) == 0xA0, "ThirdpartyOAuthWaiting.OnBack offset mismatch");
static_assert(offsetof(ThirdpartyOAuthWaiting, OnRetry) == 0xA8, "ThirdpartyOAuthWaiting.OnRetry offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
