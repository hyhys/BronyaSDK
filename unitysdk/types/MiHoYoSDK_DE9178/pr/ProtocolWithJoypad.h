#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/pr/ProtocolWithJoypad__TipsVisbility.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_PROTOCOLWITHJOYPAD_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF91230)
#define MIHOYO_SDK_PROTOCOLWITHJOYPAD_SHOW_OFFSET UNITYSDK_OFFSET(0x1DF8DDB0)
#define MIHOYO_SDK_PROTOCOLWITHJOYPAD_HIDE_OFFSET UNITYSDK_OFFSET(0x1DF8DF10)
#define MIHOYO_SDK_PROTOCOLWITHJOYPAD_SETTITLE_OFFSET UNITYSDK_OFFSET(0x1DF8DF80)
#define MIHOYO_SDK_PROTOCOLWITHJOYPAD_SETBUTTONTEXT_OFFSET UNITYSDK_OFFSET(0x1DF8E1B0)
#define MIHOYO_SDK_PROTOCOLWITHJOYPAD_SETHIGHLIGHTCOLOR_OFFSET UNITYSDK_OFFSET(0x1DF8E580)
#define MIHOYO_SDK_PROTOCOLWITHJOYPAD_SETCONTENT_OFFSET UNITYSDK_OFFSET(0x1DF8E590)
#define MIHOYO_SDK_PROTOCOLWITHJOYPAD_SETJOYPADREADTIPS_OFFSET UNITYSDK_OFFSET(0x1DF8F070)
#define MIHOYO_SDK_PROTOCOLWITHJOYPAD_SETJOYPADSTATUS_OFFSET UNITYSDK_OFFSET(0x1DF8F4A0)
#define MIHOYO_SDK_PROTOCOLWITHJOYPAD_UPDATECOMPONENTHEIGHT_OFFSET UNITYSDK_OFFSET(0x1DF8EF50)
#define MIHOYO_SDK_PROTOCOLWITHJOYPAD_UPDATEJOYPADICON_OFFSET UNITYSDK_OFFSET(0x1DF8F800)
#define MIHOYO_SDK_PROTOCOLWITHJOYPAD_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DF90140)
#define MIHOYO_SDK_PROTOCOLWITHJOYPAD_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DF90A70)
#define MIHOYO_SDK_PROTOCOLWITHJOYPAD_CLICKREFUSEBUTTON_OFFSET UNITYSDK_OFFSET(0x1DF911B0)
#define MIHOYO_SDK_PROTOCOLWITHJOYPAD_CLICKACCEPTBUTTON_OFFSET UNITYSDK_OFFSET(0x1DF911D0)
#define MIHOYO_SDK_PROTOCOLWITHJOYPAD_ONHREFCLICK_OFFSET UNITYSDK_OFFSET(0x1DF911F0)
#define MIHOYO_SDK_PROTOCOLWITHJOYPAD_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DF91210)

namespace MiHoYo::SDK {
namespace offsets {
struct ProtocolWithJoypad_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8079u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_tipsVisbility = 0x58u;
    static constexpr ::std::size_t kField_titleText = 0x60u;
    static constexpr ::std::size_t kField_descText = 0x68u;
    static constexpr ::std::size_t kField_layoutController = 0x70u;
    static constexpr ::std::size_t kField_joypadL1Tips = 0x78u;
    static constexpr ::std::size_t kField_joypadR1Tips = 0x80u;
    static constexpr ::std::size_t kField_refuseButton = 0x88u;
    static constexpr ::std::size_t kField_acceptButton = 0x90u;
    static constexpr ::std::size_t kField_refuseButtonJoypadIcon = 0x98u;
    static constexpr ::std::size_t kField_acceptButtonJoypadIcon = 0xA0u;
    static constexpr ::std::size_t kField_OnAccept = 0xA8u;
    static constexpr ::std::size_t kField_OnRefuse = 0xB0u;
    static constexpr ::std::size_t kField_OnHrefButtonClicked = 0xB8u;
    static constexpr ::std::size_t kField_highlightColor = 0xC0u;
    static constexpr ::std::size_t kField_m_joypadType = 0xC8u;
    static constexpr ::std::size_t kField_m_bJoypadExchange = 0xD0u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x7DF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF91230u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DF8DDB0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DF8DF10u;
    static constexpr ::std::uintptr_t kRva_SetTitle = 0x1DF8DF80u;
    static constexpr ::std::uintptr_t kRva_SetButtonText = 0x1DF8E1B0u;
    static constexpr ::std::uintptr_t kRva_SetHighlightColor = 0x1DF8E580u;
    static constexpr ::std::uintptr_t kRva_SetContent = 0x1DF8E590u;
    static constexpr ::std::uintptr_t kRva_SetJoyPadReadTips = 0x1DF8F070u;
    static constexpr ::std::uintptr_t kRva_SetJoypadStatus = 0x1DF8F4A0u;
    static constexpr ::std::uintptr_t kRva_UpdateComponentHeight = 0x1DF8EF50u;
    static constexpr ::std::uintptr_t kRva_UpdateJoyPadIcon = 0x1DF8F800u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DF90140u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DF90A70u;
    static constexpr ::std::uintptr_t kRva_ClickRefuseButton = 0x1DF911B0u;
    static constexpr ::std::uintptr_t kRva_ClickAcceptButton = 0x1DF911D0u;
    static constexpr ::std::uintptr_t kRva_OnHrefClick = 0x1DF911F0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DF91210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProtocolWithJoypad_TypeDefinitionIndex = 8079u;
#pragma pack(push, 1)
class ProtocolWithJoypad : public ::MiHoYo::SDK::UIElement {
public:
    using TipsVisbility = ::MiHoYo::SDK::ProtocolWithJoypad__TipsVisbility;
    using u_u_c = ::MiHoYo::SDK::ProtocolWithJoypad__u_u_c;
    ::MiHoYo::SDK::ProtocolWithJoypad__TipsVisbility tipsVisbility; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::UnityEngine::UI::Text* titleText; // 0x60
    ::MiHoYo::SDK::ILinkImageText* descText; // 0x68
    ::MiHoYo::SDK::IMaxHeightLayoutController* layoutController; // 0x70
    ::UnityEngine::GameObject* joypadL1Tips; // 0x78
    ::UnityEngine::GameObject* joypadR1Tips; // 0x80
    ::UnityEngine::UI::Button* refuseButton; // 0x88
    ::UnityEngine::UI::Button* acceptButton; // 0x90
    ::UnityEngine::GameObject* refuseButtonJoypadIcon; // 0x98
    ::UnityEngine::GameObject* acceptButtonJoypadIcon; // 0xA0
    ::Il2CppObject* OnAccept; // 0xA8
    ::Il2CppObject* OnRefuse; // 0xB0
    ::Il2CppObject* OnHrefButtonClicked; // 0xB8
    ::System::String* highlightColor; // 0xC0
    ::System::String* m_joypadType; // 0xC8
    ::System::Boolean m_bJoypadExchange; // 0xD0
    ::std::uint8_t _tail_pad_0xD1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::ProtocolWithJoypad** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ProtocolWithJoypad**>(::Il2CppClass::GetStaticFieldFromIndex(ProtocolWithJoypad_TypeDefinitionIndex, 0x7DF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF91230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLWITHJOYPAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLWITHJOYPAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DF8DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLWITHJOYPAD_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLWITHJOYPAD_SHOW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DF8DF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLWITHJOYPAD_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLWITHJOYPAD_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetTitle = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetTitle { static constexpr ::std::uintptr_t rva = 0x1DF8DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTitle"; using Fn = Fn_SetTitle; };
    ::System::Void SetTitle(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLWITHJOYPAD_SETTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLWITHJOYPAD_SETTITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetButtonText = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetButtonText { static constexpr ::std::uintptr_t rva = 0x1DF8E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetButtonText"; using Fn = Fn_SetButtonText; };
    ::System::Void SetButtonText(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLWITHJOYPAD_SETBUTTONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLWITHJOYPAD_SETBUTTONTEXT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetHighlightColor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetHighlightColor { static constexpr ::std::uintptr_t rva = 0x1DF8E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHighlightColor"; using Fn = Fn_SetHighlightColor; };
    ::System::Void SetHighlightColor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLWITHJOYPAD_SETHIGHLIGHTCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLWITHJOYPAD_SETHIGHLIGHTCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetContent = ::System::Void (*)(void*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_SetContent { static constexpr ::std::uintptr_t rva = 0x1DF8E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetContent"; using Fn = Fn_SetContent; };
    ::System::Void SetContent(::System::String* a1, ::Il2CppDictionary<::System::String*, ::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLWITHJOYPAD_SETCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLWITHJOYPAD_SETCONTENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetJoyPadReadTips = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetJoyPadReadTips { static constexpr ::std::uintptr_t rva = 0x1DF8F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetJoyPadReadTips"; using Fn = Fn_SetJoyPadReadTips; };
    ::System::Void SetJoyPadReadTips(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLWITHJOYPAD_SETJOYPADREADTIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLWITHJOYPAD_SETJOYPADREADTIPS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetJoypadStatus = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_SetJoypadStatus { static constexpr ::std::uintptr_t rva = 0x1DF8F4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetJoypadStatus"; using Fn = Fn_SetJoypadStatus; };
    ::System::Void SetJoypadStatus(::System::Boolean a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLWITHJOYPAD_SETJOYPADSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLWITHJOYPAD_SETJOYPADSTATUS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_UpdateComponentHeight = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateComponentHeight { static constexpr ::std::uintptr_t rva = 0x1DF8EF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateComponentHeight"; using Fn = Fn_UpdateComponentHeight; };
    ::System::Void UpdateComponentHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLWITHJOYPAD_UPDATECOMPONENTHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLWITHJOYPAD_UPDATECOMPONENTHEIGHT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateJoyPadIcon = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateJoyPadIcon { static constexpr ::std::uintptr_t rva = 0x1DF8F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateJoyPadIcon"; using Fn = Fn_UpdateJoyPadIcon; };
    ::System::Void UpdateJoyPadIcon(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLWITHJOYPAD_UPDATEJOYPADICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLWITHJOYPAD_UPDATEJOYPADICON_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DF90140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLWITHJOYPAD_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLWITHJOYPAD_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DF90A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLWITHJOYPAD_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLWITHJOYPAD_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickRefuseButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickRefuseButton { static constexpr ::std::uintptr_t rva = 0x1DF911B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickRefuseButton"; using Fn = Fn_ClickRefuseButton; };
    ::System::Void ClickRefuseButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLWITHJOYPAD_CLICKREFUSEBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLWITHJOYPAD_CLICKREFUSEBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickAcceptButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickAcceptButton { static constexpr ::std::uintptr_t rva = 0x1DF911D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickAcceptButton"; using Fn = Fn_ClickAcceptButton; };
    ::System::Void ClickAcceptButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLWITHJOYPAD_CLICKACCEPTBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLWITHJOYPAD_CLICKACCEPTBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnHrefClick = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnHrefClick { static constexpr ::std::uintptr_t rva = 0x1DF911F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHrefClick"; using Fn = Fn_OnHrefClick; };
    ::System::Void OnHrefClick(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLWITHJOYPAD_ONHREFCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLWITHJOYPAD_ONHREFCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DF91210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLWITHJOYPAD_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLWITHJOYPAD_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProtocolWithJoypad) == 0xD8, "ProtocolWithJoypad size mismatch");
static_assert(offsetof(ProtocolWithJoypad, tipsVisbility) == 0x58, "ProtocolWithJoypad.tipsVisbility offset mismatch");
static_assert(offsetof(ProtocolWithJoypad, titleText) == 0x60, "ProtocolWithJoypad.titleText offset mismatch");
static_assert(offsetof(ProtocolWithJoypad, descText) == 0x68, "ProtocolWithJoypad.descText offset mismatch");
static_assert(offsetof(ProtocolWithJoypad, layoutController) == 0x70, "ProtocolWithJoypad.layoutController offset mismatch");
static_assert(offsetof(ProtocolWithJoypad, joypadL1Tips) == 0x78, "ProtocolWithJoypad.joypadL1Tips offset mismatch");
static_assert(offsetof(ProtocolWithJoypad, joypadR1Tips) == 0x80, "ProtocolWithJoypad.joypadR1Tips offset mismatch");
static_assert(offsetof(ProtocolWithJoypad, refuseButton) == 0x88, "ProtocolWithJoypad.refuseButton offset mismatch");
static_assert(offsetof(ProtocolWithJoypad, acceptButton) == 0x90, "ProtocolWithJoypad.acceptButton offset mismatch");
static_assert(offsetof(ProtocolWithJoypad, refuseButtonJoypadIcon) == 0x98, "ProtocolWithJoypad.refuseButtonJoypadIcon offset mismatch");
static_assert(offsetof(ProtocolWithJoypad, acceptButtonJoypadIcon) == 0xA0, "ProtocolWithJoypad.acceptButtonJoypadIcon offset mismatch");
static_assert(offsetof(ProtocolWithJoypad, OnAccept) == 0xA8, "ProtocolWithJoypad.OnAccept offset mismatch");
static_assert(offsetof(ProtocolWithJoypad, OnRefuse) == 0xB0, "ProtocolWithJoypad.OnRefuse offset mismatch");
static_assert(offsetof(ProtocolWithJoypad, OnHrefButtonClicked) == 0xB8, "ProtocolWithJoypad.OnHrefButtonClicked offset mismatch");
static_assert(offsetof(ProtocolWithJoypad, highlightColor) == 0xC0, "ProtocolWithJoypad.highlightColor offset mismatch");
static_assert(offsetof(ProtocolWithJoypad, m_joypadType) == 0xC8, "ProtocolWithJoypad.m_joypadType offset mismatch");
static_assert(offsetof(ProtocolWithJoypad, m_bJoypadExchange) == 0xD0, "ProtocolWithJoypad.m_bJoypadExchange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
