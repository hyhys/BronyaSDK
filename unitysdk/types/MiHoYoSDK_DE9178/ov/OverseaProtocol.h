#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/pr/ProtocolType.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_OVERSEAPROTOCOL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE7EC30)
#define MIHOYO_SDK_OVERSEAPROTOCOL_SHOW_OFFSET UNITYSDK_OFFSET(0x1DE7C500)
#define MIHOYO_SDK_OVERSEAPROTOCOL_HIDE_OFFSET UNITYSDK_OFFSET(0x1DE7C600)
#define MIHOYO_SDK_OVERSEAPROTOCOL_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DE7C670)
#define MIHOYO_SDK_OVERSEAPROTOCOL_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DE7D150)
#define MIHOYO_SDK_OVERSEAPROTOCOL_UPDATEACCEPTBUTTONSTATUS_OFFSET UNITYSDK_OFFSET(0x1DE7E8B0)
#define MIHOYO_SDK_OVERSEAPROTOCOL_UPDATEAGREEALLTOGGLESTATUS_OFFSET UNITYSDK_OFFSET(0x1DE7E920)
#define MIHOYO_SDK_OVERSEAPROTOCOL_CLICKREFUSEBUTTON_OFFSET UNITYSDK_OFFSET(0x1DE7E990)
#define MIHOYO_SDK_OVERSEAPROTOCOL_CLICKACCEPTBUTTON_OFFSET UNITYSDK_OFFSET(0x1DE7EAD0)
#define MIHOYO_SDK_OVERSEAPROTOCOL_CLICKAGREEALLTOGGLE_OFFSET UNITYSDK_OFFSET(0x1DE7EAF0)
#define MIHOYO_SDK_OVERSEAPROTOCOL_CLICKUSERAGREETOGGLE_OFFSET UNITYSDK_OFFSET(0x1DE7EB90)
#define MIHOYO_SDK_OVERSEAPROTOCOL_CLICKPRIVACYTOGGLE_OFFSET UNITYSDK_OFFSET(0x1DE7EBB0)
#define MIHOYO_SDK_OVERSEAPROTOCOL_CLICKUSERAGREEMENTBUTTON_OFFSET UNITYSDK_OFFSET(0x1DE7EBD0)
#define MIHOYO_SDK_OVERSEAPROTOCOL_CLICKUSERPRIVACYBUTTON_OFFSET UNITYSDK_OFFSET(0x1DE7EBF0)
#define MIHOYO_SDK_OVERSEAPROTOCOL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DE7EC10)
#define MIHOYO_SDK_OVERSEAPROTOCOL_CLICKREFUSEBUTTON_B_33_0_OFFSET UNITYSDK_OFFSET(0x1DE7EC70)

namespace MiHoYo::SDK {
namespace offsets {
struct OverseaProtocol_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8307u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_agreeAllToggle = 0x58u;
    static constexpr ::std::size_t kField_userAgreeToggle = 0x60u;
    static constexpr ::std::size_t kField_privacyToggle = 0x68u;
    static constexpr ::std::size_t kField_userAgreementButton = 0x70u;
    static constexpr ::std::size_t kField_privacyButton = 0x78u;
    static constexpr ::std::size_t kField_refuseButton = 0x80u;
    static constexpr ::std::size_t kField_acceptButton = 0x88u;
    static constexpr ::std::size_t kField_OnAccept = 0x90u;
    static constexpr ::std::size_t kField_OnRefuse = 0x98u;
    static constexpr ::std::size_t kField_OnUserAgreement = 0xA0u;
    static constexpr ::std::size_t kField_OnUserPrivacy = 0xA8u;
    static constexpr ::std::size_t kField_protocolType = 0xB0u;
    static constexpr ::std::uint32_t kStatic_Instance = 0xDBB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE7EC30u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DE7C500u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DE7C600u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DE7C670u;
    static constexpr ::std::uintptr_t kRva_UpdateText = 0x1DE7D150u;
    static constexpr ::std::uintptr_t kRva_UpdateAcceptButtonStatus = 0x1DE7E8B0u;
    static constexpr ::std::uintptr_t kRva_UpdateAgreeAllToggleStatus = 0x1DE7E920u;
    static constexpr ::std::uintptr_t kRva_ClickRefuseButton = 0x1DE7E990u;
    static constexpr ::std::uintptr_t kRva_ClickAcceptButton = 0x1DE7EAD0u;
    static constexpr ::std::uintptr_t kRva_ClickAgreeAllToggle = 0x1DE7EAF0u;
    static constexpr ::std::uintptr_t kRva_ClickUserAgreeToggle = 0x1DE7EB90u;
    static constexpr ::std::uintptr_t kRva_ClickPrivacyToggle = 0x1DE7EBB0u;
    static constexpr ::std::uintptr_t kRva_ClickUserAgreementButton = 0x1DE7EBD0u;
    static constexpr ::std::uintptr_t kRva_ClickUserPrivacyButton = 0x1DE7EBF0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DE7EC10u;
    static constexpr ::std::uintptr_t kRva_m_ClickRefuseButton_b_u_33_0 = 0x1DE7EC70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverseaProtocol_TypeDefinitionIndex = 8307u;
#pragma pack(push, 1)
class OverseaProtocol : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c_u_DisplayClass27_0 = ::MiHoYo::SDK::OverseaProtocol__u_u_c_u_DisplayClass27_0;
    ::UnityEngine::UI::Toggle* agreeAllToggle; // 0x58
    ::UnityEngine::UI::Toggle* userAgreeToggle; // 0x60
    ::UnityEngine::UI::Toggle* privacyToggle; // 0x68
    ::UnityEngine::UI::Button* userAgreementButton; // 0x70
    ::UnityEngine::UI::Button* privacyButton; // 0x78
    ::UnityEngine::UI::Button* refuseButton; // 0x80
    ::UnityEngine::UI::Button* acceptButton; // 0x88
    ::System::Action* OnAccept; // 0x90
    ::System::Action* OnRefuse; // 0x98
    ::System::Action* OnUserAgreement; // 0xA0
    ::System::Action* OnUserPrivacy; // 0xA8
    ::MiHoYo::SDK::ProtocolType protocolType; // 0xB0
    ::std::uint8_t _tail_pad_0xB4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::OverseaProtocol** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::OverseaProtocol**>(::Il2CppClass::GetStaticFieldFromIndex(OverseaProtocol_TypeDefinitionIndex, 0xDBB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE7EC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_OVERSEAPROTOCOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_OVERSEAPROTOCOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::MiHoYo::SDK::ProtocolType, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DE7C500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::MiHoYo::SDK::ProtocolType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_OVERSEAPROTOCOL_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::ProtocolType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_OVERSEAPROTOCOL_SHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DE7C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_OVERSEAPROTOCOL_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_OVERSEAPROTOCOL_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DE7C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_OVERSEAPROTOCOL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_OVERSEAPROTOCOL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateText { static constexpr ::std::uintptr_t rva = 0x1DE7D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateText"; using Fn = Fn_UpdateText; };
    ::System::Void UpdateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_OVERSEAPROTOCOL_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_OVERSEAPROTOCOL_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateAcceptButtonStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateAcceptButtonStatus { static constexpr ::std::uintptr_t rva = 0x1DE7E8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAcceptButtonStatus"; using Fn = Fn_UpdateAcceptButtonStatus; };
    ::System::Void UpdateAcceptButtonStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_OVERSEAPROTOCOL_UPDATEACCEPTBUTTONSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_OVERSEAPROTOCOL_UPDATEACCEPTBUTTONSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateAgreeAllToggleStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateAgreeAllToggleStatus { static constexpr ::std::uintptr_t rva = 0x1DE7E920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAgreeAllToggleStatus"; using Fn = Fn_UpdateAgreeAllToggleStatus; };
    ::System::Void UpdateAgreeAllToggleStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_OVERSEAPROTOCOL_UPDATEAGREEALLTOGGLESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_OVERSEAPROTOCOL_UPDATEAGREEALLTOGGLESTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickRefuseButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickRefuseButton { static constexpr ::std::uintptr_t rva = 0x1DE7E990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickRefuseButton"; using Fn = Fn_ClickRefuseButton; };
    ::System::Void ClickRefuseButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_OVERSEAPROTOCOL_CLICKREFUSEBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_OVERSEAPROTOCOL_CLICKREFUSEBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickAcceptButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickAcceptButton { static constexpr ::std::uintptr_t rva = 0x1DE7EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickAcceptButton"; using Fn = Fn_ClickAcceptButton; };
    ::System::Void ClickAcceptButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_OVERSEAPROTOCOL_CLICKACCEPTBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_OVERSEAPROTOCOL_CLICKACCEPTBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickAgreeAllToggle = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClickAgreeAllToggle { static constexpr ::std::uintptr_t rva = 0x1DE7EAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickAgreeAllToggle"; using Fn = Fn_ClickAgreeAllToggle; };
    ::System::Void ClickAgreeAllToggle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_OVERSEAPROTOCOL_CLICKAGREEALLTOGGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_OVERSEAPROTOCOL_CLICKAGREEALLTOGGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClickUserAgreeToggle = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClickUserAgreeToggle { static constexpr ::std::uintptr_t rva = 0x1DE7EB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickUserAgreeToggle"; using Fn = Fn_ClickUserAgreeToggle; };
    ::System::Void ClickUserAgreeToggle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_OVERSEAPROTOCOL_CLICKUSERAGREETOGGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_OVERSEAPROTOCOL_CLICKUSERAGREETOGGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClickPrivacyToggle = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClickPrivacyToggle { static constexpr ::std::uintptr_t rva = 0x1DE7EBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickPrivacyToggle"; using Fn = Fn_ClickPrivacyToggle; };
    ::System::Void ClickPrivacyToggle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_OVERSEAPROTOCOL_CLICKPRIVACYTOGGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_OVERSEAPROTOCOL_CLICKPRIVACYTOGGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClickUserAgreementButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickUserAgreementButton { static constexpr ::std::uintptr_t rva = 0x1DE7EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickUserAgreementButton"; using Fn = Fn_ClickUserAgreementButton; };
    ::System::Void ClickUserAgreementButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_OVERSEAPROTOCOL_CLICKUSERAGREEMENTBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_OVERSEAPROTOCOL_CLICKUSERAGREEMENTBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickUserPrivacyButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickUserPrivacyButton { static constexpr ::std::uintptr_t rva = 0x1DE7EBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickUserPrivacyButton"; using Fn = Fn_ClickUserPrivacyButton; };
    ::System::Void ClickUserPrivacyButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_OVERSEAPROTOCOL_CLICKUSERPRIVACYBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_OVERSEAPROTOCOL_CLICKUSERPRIVACYBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DE7EC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_OVERSEAPROTOCOL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_OVERSEAPROTOCOL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClickRefuseButton_b_u_33_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Confirm__ConfirmResult, const ::MethodInfo*);
    struct Hook_m_ClickRefuseButton_b_u_33_0 { static constexpr ::std::uintptr_t rva = 0x1DE7EC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ClickRefuseButton>b__33_0"; using Fn = Fn_m_ClickRefuseButton_b_u_33_0; };
    ::System::Void m_ClickRefuseButton_b_u_33_0(::MiHoYo::SDK::Confirm__ConfirmResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_OVERSEAPROTOCOL_CLICKREFUSEBUTTON_B_33_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Confirm__ConfirmResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_OVERSEAPROTOCOL_CLICKREFUSEBUTTON_B_33_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverseaProtocol) == 0xB8, "OverseaProtocol size mismatch");
static_assert(offsetof(OverseaProtocol, agreeAllToggle) == 0x58, "OverseaProtocol.agreeAllToggle offset mismatch");
static_assert(offsetof(OverseaProtocol, userAgreeToggle) == 0x60, "OverseaProtocol.userAgreeToggle offset mismatch");
static_assert(offsetof(OverseaProtocol, privacyToggle) == 0x68, "OverseaProtocol.privacyToggle offset mismatch");
static_assert(offsetof(OverseaProtocol, userAgreementButton) == 0x70, "OverseaProtocol.userAgreementButton offset mismatch");
static_assert(offsetof(OverseaProtocol, privacyButton) == 0x78, "OverseaProtocol.privacyButton offset mismatch");
static_assert(offsetof(OverseaProtocol, refuseButton) == 0x80, "OverseaProtocol.refuseButton offset mismatch");
static_assert(offsetof(OverseaProtocol, acceptButton) == 0x88, "OverseaProtocol.acceptButton offset mismatch");
static_assert(offsetof(OverseaProtocol, OnAccept) == 0x90, "OverseaProtocol.OnAccept offset mismatch");
static_assert(offsetof(OverseaProtocol, OnRefuse) == 0x98, "OverseaProtocol.OnRefuse offset mismatch");
static_assert(offsetof(OverseaProtocol, OnUserAgreement) == 0xA0, "OverseaProtocol.OnUserAgreement offset mismatch");
static_assert(offsetof(OverseaProtocol, OnUserPrivacy) == 0xA8, "OverseaProtocol.OnUserPrivacy offset mismatch");
static_assert(offsetof(OverseaProtocol, protocolType) == 0xB0, "OverseaProtocol.protocolType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
