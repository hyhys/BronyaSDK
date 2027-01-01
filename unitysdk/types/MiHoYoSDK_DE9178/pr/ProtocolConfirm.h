#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_PROTOCOLCONFIRM_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF7F0E0)
#define MIHOYO_SDK_PROTOCOLCONFIRM_SHOW_OFFSET UNITYSDK_OFFSET(0x1DF7E330)
#define MIHOYO_SDK_PROTOCOLCONFIRM_HIDE_OFFSET UNITYSDK_OFFSET(0x1DF7E490)
#define MIHOYO_SDK_PROTOCOLCONFIRM_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DF7E4C0)
#define MIHOYO_SDK_PROTOCOLCONFIRM_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DF7E9E0)
#define MIHOYO_SDK_PROTOCOLCONFIRM_ONHREFCLICK_OFFSET UNITYSDK_OFFSET(0x1DF7F080)
#define MIHOYO_SDK_PROTOCOLCONFIRM_CLICKREFUSEBUTTON_OFFSET UNITYSDK_OFFSET(0x1DF7F0A0)
#define MIHOYO_SDK_PROTOCOLCONFIRM_CLICKACCEPTBUTTON_OFFSET UNITYSDK_OFFSET(0x1DF7F0C0)

namespace MiHoYo::SDK {
namespace offsets {
struct ProtocolConfirm_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8077u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_refuseButton = 0x58u;
    static constexpr ::std::size_t kField_acceptButton = 0x60u;
    static constexpr ::std::size_t kField_descTextObject = 0x68u;
    static constexpr ::std::size_t kField_descText = 0x70u;
    static constexpr ::std::size_t kField_OnAccept = 0x78u;
    static constexpr ::std::size_t kField_OnRefuse = 0x80u;
    static constexpr ::std::size_t kField_OnHrefButtonClicked = 0x88u;
    static constexpr ::std::size_t kField_noticeContent = 0x90u;
    static constexpr ::std::uint32_t kStatic_manager = 0x7DB0u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x7DB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF7F0E0u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DF7E330u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DF7E490u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DF7E4C0u;
    static constexpr ::std::uintptr_t kRva_UpdateText = 0x1DF7E9E0u;
    static constexpr ::std::uintptr_t kRva_OnHrefClick = 0x1DF7F080u;
    static constexpr ::std::uintptr_t kRva_ClickRefuseButton = 0x1DF7F0A0u;
    static constexpr ::std::uintptr_t kRva_ClickAcceptButton = 0x1DF7F0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProtocolConfirm_TypeDefinitionIndex = 8077u;
#pragma pack(push, 1)
class ProtocolConfirm : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c_u_DisplayClass20_0 = ::MiHoYo::SDK::ProtocolConfirm__u_u_c_u_DisplayClass20_0;
    ::UnityEngine::UI::Button* refuseButton; // 0x58
    ::UnityEngine::UI::Button* acceptButton; // 0x60
    ::UnityEngine::GameObject* descTextObject; // 0x68
    ::MiHoYo::SDK::ILinkImageText* descText; // 0x70
    ::System::Action* OnAccept; // 0x78
    ::System::Action* OnRefuse; // 0x80
    ::Il2CppObject* OnHrefButtonClicked; // 0x88
    ::System::String* noticeContent; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::UIManager** StaticGet_manager() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UIManager**>(::Il2CppClass::GetStaticFieldFromIndex(ProtocolConfirm_TypeDefinitionIndex, 0x7DB0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ProtocolConfirm** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ProtocolConfirm**>(::Il2CppClass::GetStaticFieldFromIndex(ProtocolConfirm_TypeDefinitionIndex, 0x7DB8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF7F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLCONFIRM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLCONFIRM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DF7E330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLCONFIRM_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLCONFIRM_SHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DF7E490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLCONFIRM_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLCONFIRM_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DF7E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLCONFIRM_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLCONFIRM_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateText { static constexpr ::std::uintptr_t rva = 0x1DF7E9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateText"; using Fn = Fn_UpdateText; };
    ::System::Void UpdateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLCONFIRM_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLCONFIRM_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnHrefClick = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnHrefClick { static constexpr ::std::uintptr_t rva = 0x1DF7F080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHrefClick"; using Fn = Fn_OnHrefClick; };
    ::System::Void OnHrefClick(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLCONFIRM_ONHREFCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLCONFIRM_ONHREFCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClickRefuseButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickRefuseButton { static constexpr ::std::uintptr_t rva = 0x1DF7F0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickRefuseButton"; using Fn = Fn_ClickRefuseButton; };
    ::System::Void ClickRefuseButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLCONFIRM_CLICKREFUSEBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLCONFIRM_CLICKREFUSEBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickAcceptButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickAcceptButton { static constexpr ::std::uintptr_t rva = 0x1DF7F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickAcceptButton"; using Fn = Fn_ClickAcceptButton; };
    ::System::Void ClickAcceptButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLCONFIRM_CLICKACCEPTBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLCONFIRM_CLICKACCEPTBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProtocolConfirm) == 0x98, "ProtocolConfirm size mismatch");
static_assert(offsetof(ProtocolConfirm, refuseButton) == 0x58, "ProtocolConfirm.refuseButton offset mismatch");
static_assert(offsetof(ProtocolConfirm, acceptButton) == 0x60, "ProtocolConfirm.acceptButton offset mismatch");
static_assert(offsetof(ProtocolConfirm, descTextObject) == 0x68, "ProtocolConfirm.descTextObject offset mismatch");
static_assert(offsetof(ProtocolConfirm, descText) == 0x70, "ProtocolConfirm.descText offset mismatch");
static_assert(offsetof(ProtocolConfirm, OnAccept) == 0x78, "ProtocolConfirm.OnAccept offset mismatch");
static_assert(offsetof(ProtocolConfirm, OnRefuse) == 0x80, "ProtocolConfirm.OnRefuse offset mismatch");
static_assert(offsetof(ProtocolConfirm, OnHrefButtonClicked) == 0x88, "ProtocolConfirm.OnHrefButtonClicked offset mismatch");
static_assert(offsetof(ProtocolConfirm, noticeContent) == 0x90, "ProtocolConfirm.noticeContent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
