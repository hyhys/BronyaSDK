#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_PROTOCOL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF7E230)
#define MIHOYO_SDK_PROTOCOL_SHOW_OFFSET UNITYSDK_OFFSET(0x1DF7CB40)
#define MIHOYO_SDK_PROTOCOL_SHOW_OFFSET_2 UNITYSDK_OFFSET(0x1DF7CC40)
#define MIHOYO_SDK_PROTOCOL_HIDE_OFFSET UNITYSDK_OFFSET(0x1DF7CD40)
#define MIHOYO_SDK_PROTOCOL_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DF7CDB0)
#define MIHOYO_SDK_PROTOCOL_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DF7D3F0)
#define MIHOYO_SDK_PROTOCOL_CLICKREFUSEBUTTON_OFFSET UNITYSDK_OFFSET(0x1DF7DF60)
#define MIHOYO_SDK_PROTOCOL_CLICKACCEPTBUTTON_OFFSET UNITYSDK_OFFSET(0x1DF7E0A0)
#define MIHOYO_SDK_PROTOCOL_ONHREFCLICK_OFFSET UNITYSDK_OFFSET(0x1DF7E0C0)
#define MIHOYO_SDK_PROTOCOL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DF7E210)
#define MIHOYO_SDK_PROTOCOL_CLICKREFUSEBUTTON_B_33_0_OFFSET UNITYSDK_OFFSET(0x1DF7E280)

namespace MiHoYo::SDK {
namespace offsets {
struct Protocol_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8304u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_refuseButton = 0x58u;
    static constexpr ::std::size_t kField_acceptButton = 0x60u;
    static constexpr ::std::size_t kField_descTextObject = 0x68u;
    static constexpr ::std::size_t kField_titleText = 0x70u;
    static constexpr ::std::size_t kField_descText = 0x78u;
    static constexpr ::std::size_t kField_OnAccept = 0x80u;
    static constexpr ::std::size_t kField_OnRefuse = 0x88u;
    static constexpr ::std::size_t kField_OnRefuseCompleted = 0x90u;
    static constexpr ::std::size_t kField_OnUserAgreement = 0x98u;
    static constexpr ::std::size_t kField_OnUserPrivacy = 0xA0u;
    static constexpr ::std::size_t kField_OnTeenagerUserAgreement = 0xA8u;
    static constexpr ::std::size_t kField_OnThirdPrivacy = 0xB0u;
    static constexpr ::std::size_t kField_isUpdate = 0xB8u;
    static constexpr ::std::size_t kField_m_strTitle = 0xC0u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x7D80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF7E230u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DF7CB40u;
    static constexpr ::std::uintptr_t kRva_Show_2 = 0x1DF7CC40u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DF7CD40u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DF7CDB0u;
    static constexpr ::std::uintptr_t kRva_UpdateText = 0x1DF7D3F0u;
    static constexpr ::std::uintptr_t kRva_ClickRefuseButton = 0x1DF7DF60u;
    static constexpr ::std::uintptr_t kRva_ClickAcceptButton = 0x1DF7E0A0u;
    static constexpr ::std::uintptr_t kRva_OnHrefClick = 0x1DF7E0C0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DF7E210u;
    static constexpr ::std::uintptr_t kRva_m_ClickRefuseButton_b_u_33_0 = 0x1DF7E280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Protocol_TypeDefinitionIndex = 8304u;
#pragma pack(push, 1)
class Protocol : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c_u_DisplayClass28_0 = ::MiHoYo::SDK::Protocol__u_u_c_u_DisplayClass28_0;
    using u_u_c_u_DisplayClass29_0 = ::MiHoYo::SDK::Protocol__u_u_c_u_DisplayClass29_0;
    ::UnityEngine::UI::Button* refuseButton; // 0x58
    ::UnityEngine::UI::Button* acceptButton; // 0x60
    ::UnityEngine::GameObject* descTextObject; // 0x68
    ::UnityEngine::UI::Text* titleText; // 0x70
    ::MiHoYo::SDK::ILinkImageText* descText; // 0x78
    ::System::Action* OnAccept; // 0x80
    ::System::Action* OnRefuse; // 0x88
    ::System::Action* OnRefuseCompleted; // 0x90
    ::System::Action* OnUserAgreement; // 0x98
    ::System::Action* OnUserPrivacy; // 0xA0
    ::System::Action* OnTeenagerUserAgreement; // 0xA8
    ::System::Action* OnThirdPrivacy; // 0xB0
    ::System::Boolean isUpdate; // 0xB8
    ::std::uint8_t _pad_0xB9[0x7];
    ::System::String* m_strTitle; // 0xC0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Protocol** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Protocol**>(::Il2CppClass::GetStaticFieldFromIndex(Protocol_TypeDefinitionIndex, 0x7D80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF7E230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DF7CB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOL_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOL_SHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Show_2 = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Show_2 { static constexpr ::std::uintptr_t rva = 0x1DF7CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show_2; };
    static ::System::Void Show_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOL_SHOW_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOL_SHOW_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DF7CD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOL_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOL_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DF7CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateText { static constexpr ::std::uintptr_t rva = 0x1DF7D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateText"; using Fn = Fn_UpdateText; };
    ::System::Void UpdateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOL_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOL_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickRefuseButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickRefuseButton { static constexpr ::std::uintptr_t rva = 0x1DF7DF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickRefuseButton"; using Fn = Fn_ClickRefuseButton; };
    ::System::Void ClickRefuseButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOL_CLICKREFUSEBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOL_CLICKREFUSEBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickAcceptButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickAcceptButton { static constexpr ::std::uintptr_t rva = 0x1DF7E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickAcceptButton"; using Fn = Fn_ClickAcceptButton; };
    ::System::Void ClickAcceptButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOL_CLICKACCEPTBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOL_CLICKACCEPTBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnHrefClick = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnHrefClick { static constexpr ::std::uintptr_t rva = 0x1DF7E0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHrefClick"; using Fn = Fn_OnHrefClick; };
    ::System::Void OnHrefClick(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOL_ONHREFCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOL_ONHREFCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DF7E210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClickRefuseButton_b_u_33_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Confirm__ConfirmResult, const ::MethodInfo*);
    struct Hook_m_ClickRefuseButton_b_u_33_0 { static constexpr ::std::uintptr_t rva = 0x1DF7E280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ClickRefuseButton>b__33_0"; using Fn = Fn_m_ClickRefuseButton_b_u_33_0; };
    ::System::Void m_ClickRefuseButton_b_u_33_0(::MiHoYo::SDK::Confirm__ConfirmResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOL_CLICKREFUSEBUTTON_B_33_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Confirm__ConfirmResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOL_CLICKREFUSEBUTTON_B_33_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Protocol) == 0xC8, "Protocol size mismatch");
static_assert(offsetof(Protocol, refuseButton) == 0x58, "Protocol.refuseButton offset mismatch");
static_assert(offsetof(Protocol, acceptButton) == 0x60, "Protocol.acceptButton offset mismatch");
static_assert(offsetof(Protocol, descTextObject) == 0x68, "Protocol.descTextObject offset mismatch");
static_assert(offsetof(Protocol, titleText) == 0x70, "Protocol.titleText offset mismatch");
static_assert(offsetof(Protocol, descText) == 0x78, "Protocol.descText offset mismatch");
static_assert(offsetof(Protocol, OnAccept) == 0x80, "Protocol.OnAccept offset mismatch");
static_assert(offsetof(Protocol, OnRefuse) == 0x88, "Protocol.OnRefuse offset mismatch");
static_assert(offsetof(Protocol, OnRefuseCompleted) == 0x90, "Protocol.OnRefuseCompleted offset mismatch");
static_assert(offsetof(Protocol, OnUserAgreement) == 0x98, "Protocol.OnUserAgreement offset mismatch");
static_assert(offsetof(Protocol, OnUserPrivacy) == 0xA0, "Protocol.OnUserPrivacy offset mismatch");
static_assert(offsetof(Protocol, OnTeenagerUserAgreement) == 0xA8, "Protocol.OnTeenagerUserAgreement offset mismatch");
static_assert(offsetof(Protocol, OnThirdPrivacy) == 0xB0, "Protocol.OnThirdPrivacy offset mismatch");
static_assert(offsetof(Protocol, isUpdate) == 0xB8, "Protocol.isUpdate offset mismatch");
static_assert(offsetof(Protocol, m_strTitle) == 0xC0, "Protocol.m_strTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
