#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ch/ChannelProtocolDisplayType.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFC9090)
#define MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DFC6F20)
#define MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_CLOSE_OFFSET UNITYSDK_OFFSET(0x1DFC8A10)
#define MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_VIEWUSERAGREEMENT_OFFSET UNITYSDK_OFFSET(0x1DFC8A30)
#define MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_VIEWPRIVACYPROTOCOL_OFFSET UNITYSDK_OFFSET(0x1DFC8A50)
#define MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_ONAGREEMENTCHECKBOXTOGGLECLICKED_OFFSET UNITYSDK_OFFSET(0x1DFC8A70)
#define MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_CANCEL_OFFSET UNITYSDK_OFFSET(0x1DFC8A90)
#define MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_ACCEPT_OFFSET UNITYSDK_OFFSET(0x1DFC8AB0)
#define MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFC8AD0)
#define MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DFC8BD0)
#define MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DFC9020)

namespace MiHoYo::SDK::UI {
namespace offsets {
struct ChannelProtocolDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8462u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_titleText = 0x58u;
    static constexpr ::std::size_t kField_contentText = 0x60u;
    static constexpr ::std::size_t kField_viewUserAgreementLabelText = 0x68u;
    static constexpr ::std::size_t kField_viewPrivacyProtocolLabelText = 0x70u;
    static constexpr ::std::size_t kField_agreementCheckboxText = 0x78u;
    static constexpr ::std::size_t kField_cancelBtnText = 0x80u;
    static constexpr ::std::size_t kField_acceptBtnText = 0x88u;
    static constexpr ::std::size_t kField_closeBtn = 0x90u;
    static constexpr ::std::size_t kField_viewUserAgreementBtn = 0x98u;
    static constexpr ::std::size_t kField_viewPrivacyProtocolBtn = 0xA0u;
    static constexpr ::std::size_t kField_cancelBtn = 0xA8u;
    static constexpr ::std::size_t kField_acceptBtn = 0xB0u;
    static constexpr ::std::size_t kField_agreementCheckboxObj = 0xB8u;
    static constexpr ::std::size_t kField_OnCloseBtnClicked = 0xC0u;
    static constexpr ::std::size_t kField_OnCancelBtnClicked = 0xC8u;
    static constexpr ::std::size_t kField_OnAcceptBtnClicked = 0xD0u;
    static constexpr ::std::size_t kField_OnViewUserAgreementBtnClicked = 0xD8u;
    static constexpr ::std::size_t kField_OnViewPrivacyProtocolBtnClicked = 0xE0u;
    static constexpr ::std::size_t kField_channelProtocolDisplayType = 0xE8u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x129C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFC9090u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DFC6F20u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1DFC8A10u;
    static constexpr ::std::uintptr_t kRva_ViewUserAgreement = 0x1DFC8A30u;
    static constexpr ::std::uintptr_t kRva_ViewPrivacyProtocol = 0x1DFC8A50u;
    static constexpr ::std::uintptr_t kRva_OnAgreementCheckboxToggleClicked = 0x1DFC8A70u;
    static constexpr ::std::uintptr_t kRva_Cancel = 0x1DFC8A90u;
    static constexpr ::std::uintptr_t kRva_Accept = 0x1DFC8AB0u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DFC8AD0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DFC8BD0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DFC9020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChannelProtocolDialog_TypeDefinitionIndex = 8462u;
#pragma pack(push, 1)
class ChannelProtocolDialog : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c_u_DisplayClass41_0 = ::MiHoYo::SDK::UI::ChannelProtocolDialog__u_u_c_u_DisplayClass41_0;
    ::UnityEngine::UI::Text* titleText; // 0x58
    ::UnityEngine::UI::Text* contentText; // 0x60
    ::UnityEngine::UI::Text* viewUserAgreementLabelText; // 0x68
    ::UnityEngine::UI::Text* viewPrivacyProtocolLabelText; // 0x70
    ::UnityEngine::UI::Text* agreementCheckboxText; // 0x78
    ::UnityEngine::UI::Text* cancelBtnText; // 0x80
    ::UnityEngine::UI::Text* acceptBtnText; // 0x88
    ::UnityEngine::UI::Button* closeBtn; // 0x90
    ::UnityEngine::UI::Button* viewUserAgreementBtn; // 0x98
    ::UnityEngine::UI::Button* viewPrivacyProtocolBtn; // 0xA0
    ::UnityEngine::UI::Button* cancelBtn; // 0xA8
    ::UnityEngine::UI::Button* acceptBtn; // 0xB0
    ::UnityEngine::GameObject* agreementCheckboxObj; // 0xB8
    ::System::Action* OnCloseBtnClicked; // 0xC0
    ::System::Action* OnCancelBtnClicked; // 0xC8
    ::System::Action* OnAcceptBtnClicked; // 0xD0
    ::System::Action* OnViewUserAgreementBtnClicked; // 0xD8
    ::System::Action* OnViewPrivacyProtocolBtnClicked; // 0xE0
    ::MiHoYo::SDK::UI::OS::ChannelProtocolDisplayType channelProtocolDisplayType; // 0xE8
    ::std::uint8_t _tail_pad_0xEC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::UI::ChannelProtocolDialog** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UI::ChannelProtocolDialog**>(::Il2CppClass::GetStaticFieldFromIndex(ChannelProtocolDialog_TypeDefinitionIndex, 0x129C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFC9090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DFC6F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1DFC8A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ViewUserAgreement = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ViewUserAgreement { static constexpr ::std::uintptr_t rva = 0x1DFC8A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ViewUserAgreement"; using Fn = Fn_ViewUserAgreement; };
    ::System::Void ViewUserAgreement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_VIEWUSERAGREEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_VIEWUSERAGREEMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ViewPrivacyProtocol = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ViewPrivacyProtocol { static constexpr ::std::uintptr_t rva = 0x1DFC8A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ViewPrivacyProtocol"; using Fn = Fn_ViewPrivacyProtocol; };
    ::System::Void ViewPrivacyProtocol(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_VIEWPRIVACYPROTOCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_VIEWPRIVACYPROTOCOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAgreementCheckboxToggleClicked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnAgreementCheckboxToggleClicked { static constexpr ::std::uintptr_t rva = 0x1DFC8A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAgreementCheckboxToggleClicked"; using Fn = Fn_OnAgreementCheckboxToggleClicked; };
    ::System::Void OnAgreementCheckboxToggleClicked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_ONAGREEMENTCHECKBOXTOGGLECLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_ONAGREEMENTCHECKBOXTOGGLECLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Cancel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cancel { static constexpr ::std::uintptr_t rva = 0x1DFC8A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cancel"; using Fn = Fn_Cancel; };
    ::System::Void Cancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_CANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_CANCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Accept = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Accept { static constexpr ::std::uintptr_t rva = 0x1DFC8AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Accept"; using Fn = Fn_Accept; };
    ::System::Void Accept(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_ACCEPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_ACCEPT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::MiHoYo::SDK::UI::OS::ChannelProtocolDisplayType, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DFC8AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::MiHoYo::SDK::UI::OS::ChannelProtocolDisplayType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::UI::OS::ChannelProtocolDisplayType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_SHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DFC8BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DFC9020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChannelProtocolDialog) == 0xF0, "ChannelProtocolDialog size mismatch");
static_assert(offsetof(ChannelProtocolDialog, titleText) == 0x58, "ChannelProtocolDialog.titleText offset mismatch");
static_assert(offsetof(ChannelProtocolDialog, contentText) == 0x60, "ChannelProtocolDialog.contentText offset mismatch");
static_assert(offsetof(ChannelProtocolDialog, viewUserAgreementLabelText) == 0x68, "ChannelProtocolDialog.viewUserAgreementLabelText offset mismatch");
static_assert(offsetof(ChannelProtocolDialog, viewPrivacyProtocolLabelText) == 0x70, "ChannelProtocolDialog.viewPrivacyProtocolLabelText offset mismatch");
static_assert(offsetof(ChannelProtocolDialog, agreementCheckboxText) == 0x78, "ChannelProtocolDialog.agreementCheckboxText offset mismatch");
static_assert(offsetof(ChannelProtocolDialog, cancelBtnText) == 0x80, "ChannelProtocolDialog.cancelBtnText offset mismatch");
static_assert(offsetof(ChannelProtocolDialog, acceptBtnText) == 0x88, "ChannelProtocolDialog.acceptBtnText offset mismatch");
static_assert(offsetof(ChannelProtocolDialog, closeBtn) == 0x90, "ChannelProtocolDialog.closeBtn offset mismatch");
static_assert(offsetof(ChannelProtocolDialog, viewUserAgreementBtn) == 0x98, "ChannelProtocolDialog.viewUserAgreementBtn offset mismatch");
static_assert(offsetof(ChannelProtocolDialog, viewPrivacyProtocolBtn) == 0xA0, "ChannelProtocolDialog.viewPrivacyProtocolBtn offset mismatch");
static_assert(offsetof(ChannelProtocolDialog, cancelBtn) == 0xA8, "ChannelProtocolDialog.cancelBtn offset mismatch");
static_assert(offsetof(ChannelProtocolDialog, acceptBtn) == 0xB0, "ChannelProtocolDialog.acceptBtn offset mismatch");
static_assert(offsetof(ChannelProtocolDialog, agreementCheckboxObj) == 0xB8, "ChannelProtocolDialog.agreementCheckboxObj offset mismatch");
static_assert(offsetof(ChannelProtocolDialog, OnCloseBtnClicked) == 0xC0, "ChannelProtocolDialog.OnCloseBtnClicked offset mismatch");
static_assert(offsetof(ChannelProtocolDialog, OnCancelBtnClicked) == 0xC8, "ChannelProtocolDialog.OnCancelBtnClicked offset mismatch");
static_assert(offsetof(ChannelProtocolDialog, OnAcceptBtnClicked) == 0xD0, "ChannelProtocolDialog.OnAcceptBtnClicked offset mismatch");
static_assert(offsetof(ChannelProtocolDialog, OnViewUserAgreementBtnClicked) == 0xD8, "ChannelProtocolDialog.OnViewUserAgreementBtnClicked offset mismatch");
static_assert(offsetof(ChannelProtocolDialog, OnViewPrivacyProtocolBtnClicked) == 0xE0, "ChannelProtocolDialog.OnViewPrivacyProtocolBtnClicked offset mismatch");
static_assert(offsetof(ChannelProtocolDialog, channelProtocolDisplayType) == 0xE8, "ChannelProtocolDialog.channelProtocolDisplayType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI
