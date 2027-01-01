#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/pa/PayVendor.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD61170)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DD5C5C0)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DD5C6E0)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_START_OFFSET UNITYSDK_OFFSET(0x1DD5C7D0)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DD5E360)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DD605B0)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_SETVENDORS_OFFSET UNITYSDK_OFFSET(0x1DD60DA0)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_REFRESHPAYINFO_OFFSET UNITYSDK_OFFSET(0x1DD5C850)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_REFRESH_OFFSET UNITYSDK_OFFSET(0x1DD60E60)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKPAYTYPEBUTTON_OFFSET UNITYSDK_OFFSET(0x1DD60E80)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKVISAVENDOR_OFFSET UNITYSDK_OFFSET(0x1DD60E90)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKECMCVENDOR_OFFSET UNITYSDK_OFFSET(0x1DD60EA0)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKAMEXVENDOR_OFFSET UNITYSDK_OFFSET(0x1DD60EB0)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKJCBVENDOR_OFFSET UNITYSDK_OFFSET(0x1DD60EC0)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKPAYPALVENDOR_OFFSET UNITYSDK_OFFSET(0x1DD60ED0)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKPAYBUTTON_OFFSET UNITYSDK_OFFSET(0x1DD60EE0)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKPAYSUCCESSBUTTON_OFFSET UNITYSDK_OFFSET(0x1DD60F70)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_SHOWBUYLOADING_OFFSET UNITYSDK_OFFSET(0x1DD60F40)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_HIDEBUYLOADING_OFFSET UNITYSDK_OFFSET(0x1DD60DB0)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_SHOWPAYSUCCESS_OFFSET UNITYSDK_OFFSET(0x1DD60F90)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_SHOWNETWORKERROR_OFFSET UNITYSDK_OFFSET(0x1DD60DE0)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_BACK_OFFSET UNITYSDK_OFFSET(0x1DD61010)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DD61150)
#define MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_BACK_B_87_0_OFFSET UNITYSDK_OFFSET(0x1DD611C0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct OverseaPayDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9675u;
    static constexpr ::std::size_t kSize = 0x178u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnBack = 0x58u;
    static constexpr ::std::size_t kField_OnRefresh = 0x60u;
    static constexpr ::std::size_t kField_OnPay = 0x68u;
    static constexpr ::std::size_t kField_OnPaySuccess = 0x70u;
    static constexpr ::std::size_t kField_backButton = 0x78u;
    static constexpr ::std::size_t kField_dialogTitleText = 0x80u;
    static constexpr ::std::size_t kField_goodsContentGameObject = 0x88u;
    static constexpr ::std::size_t kField_goodsNameText = 0x90u;
    static constexpr ::std::size_t kField_goodsPriceText = 0x98u;
    static constexpr ::std::size_t kField_payTypeTitleText = 0xA0u;
    static constexpr ::std::size_t kField_payTypeButton = 0xA8u;
    static constexpr ::std::size_t kField_payTypeButtonText = 0xB0u;
    static constexpr ::std::size_t kField_subPayTypeTitleText = 0xB8u;
    static constexpr ::std::size_t kField_visaToggle = 0xC0u;
    static constexpr ::std::size_t kField_masterCardToggle = 0xC8u;
    static constexpr ::std::size_t kField_americanExpressToggle = 0xD0u;
    static constexpr ::std::size_t kField_jcbToggle = 0xD8u;
    static constexpr ::std::size_t kField_payPalToggle = 0xE0u;
    static constexpr ::std::size_t kField_payButton = 0xE8u;
    static constexpr ::std::size_t kField_payButtonTitleText = 0xF0u;
    static constexpr ::std::size_t kField_payButtonLoadingObject = 0xF8u;
    static constexpr ::std::size_t kField_payStatusObject = 0x100u;
    static constexpr ::std::size_t kField_paySuccessObject = 0x108u;
    static constexpr ::std::size_t kField_paySuccessTitleText = 0x110u;
    static constexpr ::std::size_t kField_paySuccessTipsText = 0x118u;
    static constexpr ::std::size_t kField_paySuccessButton = 0x120u;
    static constexpr ::std::size_t kField_paySuccessButtonText = 0x128u;
    static constexpr ::std::size_t kField_payFailObject = 0x130u;
    static constexpr ::std::size_t kField_payFailTitleText = 0x138u;
    static constexpr ::std::size_t kField_payFailTipsText = 0x140u;
    static constexpr ::std::size_t kField_payFailButton = 0x148u;
    static constexpr ::std::size_t kField_payFailButtonText = 0x150u;
    static constexpr ::std::size_t kField_payInfo = 0x158u;
    static constexpr ::std::size_t kField_vendors = 0x160u;
    static constexpr ::std::size_t kField_selectVendor = 0x168u;
    static constexpr ::std::size_t kField_defaultPayVendor = 0x16Cu;
    static constexpr ::std::size_t kField_isPaying = 0x170u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x24260u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD61170u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DD5C5C0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DD5C6E0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DD5C7D0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DD5E360u;
    static constexpr ::std::uintptr_t kRva_UpdateText = 0x1DD605B0u;
    static constexpr ::std::uintptr_t kRva_SetVendors = 0x1DD60DA0u;
    static constexpr ::std::uintptr_t kRva_RefreshPayInfo = 0x1DD5C850u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0x1DD60E60u;
    static constexpr ::std::uintptr_t kRva_ClickPayTypeButton = 0x1DD60E80u;
    static constexpr ::std::uintptr_t kRva_ClickVisaVendor = 0x1DD60E90u;
    static constexpr ::std::uintptr_t kRva_ClickECMCVendor = 0x1DD60EA0u;
    static constexpr ::std::uintptr_t kRva_ClickAMEXVendor = 0x1DD60EB0u;
    static constexpr ::std::uintptr_t kRva_ClickJCBVendor = 0x1DD60EC0u;
    static constexpr ::std::uintptr_t kRva_ClickPayPalVendor = 0x1DD60ED0u;
    static constexpr ::std::uintptr_t kRva_ClickPayButton = 0x1DD60EE0u;
    static constexpr ::std::uintptr_t kRva_ClickPaySuccessButton = 0x1DD60F70u;
    static constexpr ::std::uintptr_t kRva_ShowBuyLoading = 0x1DD60F40u;
    static constexpr ::std::uintptr_t kRva_HideBuyLoading = 0x1DD60DB0u;
    static constexpr ::std::uintptr_t kRva_ShowPaySuccess = 0x1DD60F90u;
    static constexpr ::std::uintptr_t kRva_ShowNetworkError = 0x1DD60DE0u;
    static constexpr ::std::uintptr_t kRva_Back = 0x1DD61010u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DD61150u;
    static constexpr ::std::uintptr_t kRva_m_Back_b_u_87_0 = 0x1DD611C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverseaPayDialog_TypeDefinitionIndex = 9675u;
#pragma pack(push, 1)
class OverseaPayDialog : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c_u_DisplayClass67_0 = ::MiHoYo::SDK::Win::OverseaPayDialog__u_u_c_u_DisplayClass67_0;
    ::System::Action* OnBack; // 0x58
    ::System::Action* OnRefresh; // 0x60
    ::Il2CppObject* OnPay; // 0x68
    ::System::Action* OnPaySuccess; // 0x70
    ::UnityEngine::UI::Button* backButton; // 0x78
    ::UnityEngine::UI::Text* dialogTitleText; // 0x80
    ::UnityEngine::GameObject* goodsContentGameObject; // 0x88
    ::UnityEngine::UI::Text* goodsNameText; // 0x90
    ::UnityEngine::UI::Text* goodsPriceText; // 0x98
    ::UnityEngine::UI::Text* payTypeTitleText; // 0xA0
    ::UnityEngine::UI::Toggle* payTypeButton; // 0xA8
    ::UnityEngine::UI::Text* payTypeButtonText; // 0xB0
    ::UnityEngine::UI::Text* subPayTypeTitleText; // 0xB8
    ::UnityEngine::UI::Toggle* visaToggle; // 0xC0
    ::UnityEngine::UI::Toggle* masterCardToggle; // 0xC8
    ::UnityEngine::UI::Toggle* americanExpressToggle; // 0xD0
    ::UnityEngine::UI::Toggle* jcbToggle; // 0xD8
    ::UnityEngine::UI::Toggle* payPalToggle; // 0xE0
    ::UnityEngine::UI::Button* payButton; // 0xE8
    ::UnityEngine::UI::Text* payButtonTitleText; // 0xF0
    ::UnityEngine::GameObject* payButtonLoadingObject; // 0xF8
    ::UnityEngine::GameObject* payStatusObject; // 0x100
    ::UnityEngine::GameObject* paySuccessObject; // 0x108
    ::UnityEngine::UI::Text* paySuccessTitleText; // 0x110
    ::UnityEngine::UI::Text* paySuccessTipsText; // 0x118
    ::UnityEngine::UI::Button* paySuccessButton; // 0x120
    ::UnityEngine::UI::Text* paySuccessButtonText; // 0x128
    ::UnityEngine::GameObject* payFailObject; // 0x130
    ::UnityEngine::UI::Text* payFailTitleText; // 0x138
    ::UnityEngine::UI::Text* payFailTipsText; // 0x140
    ::UnityEngine::UI::Button* payFailButton; // 0x148
    ::UnityEngine::UI::Text* payFailButtonText; // 0x150
    ::MiHoYo::SDK::JSONNode* payInfo; // 0x158
    ::MiHoYo::SDK::JSONObject* vendors; // 0x160
    ::MiHoYo::SDK::PayVendor selectVendor; // 0x168
    ::MiHoYo::SDK::PayVendor defaultPayVendor; // 0x16C
    ::System::Boolean isPaying; // 0x170
    ::std::uint8_t _tail_pad_0x171[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::OverseaPayDialog** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::OverseaPayDialog**>(::Il2CppClass::GetStaticFieldFromIndex(OverseaPayDialog_TypeDefinitionIndex, 0x24260u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD61170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::MiHoYo::SDK::JSONNode*, ::MiHoYo::SDK::JSONObject*, ::MiHoYo::SDK::PayVendor, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DD5C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::MiHoYo::SDK::JSONNode* a1, ::MiHoYo::SDK::JSONObject* a2, ::MiHoYo::SDK::PayVendor a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::JSONNode*, ::MiHoYo::SDK::JSONObject*, ::MiHoYo::SDK::PayVendor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_SHOW_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DD5C6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DD5C7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DD5E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateText { static constexpr ::std::uintptr_t rva = 0x1DD605B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateText"; using Fn = Fn_UpdateText; };
    ::System::Void UpdateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetVendors = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONObject*, const ::MethodInfo*);
    struct Hook_SetVendors { static constexpr ::std::uintptr_t rva = 0x1DD60DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVendors"; using Fn = Fn_SetVendors; };
    ::System::Void SetVendors(::MiHoYo::SDK::JSONObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_SETVENDORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_SETVENDORS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshPayInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshPayInfo { static constexpr ::std::uintptr_t rva = 0x1DD5C850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshPayInfo"; using Fn = Fn_RefreshPayInfo; };
    ::System::Void RefreshPayInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_REFRESHPAYINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_REFRESHPAYINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0x1DD60E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickPayTypeButton = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClickPayTypeButton { static constexpr ::std::uintptr_t rva = 0x1DD60E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickPayTypeButton"; using Fn = Fn_ClickPayTypeButton; };
    ::System::Void ClickPayTypeButton(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKPAYTYPEBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKPAYTYPEBUTTON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClickVisaVendor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClickVisaVendor { static constexpr ::std::uintptr_t rva = 0x1DD60E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickVisaVendor"; using Fn = Fn_ClickVisaVendor; };
    ::System::Void ClickVisaVendor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKVISAVENDOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKVISAVENDOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClickECMCVendor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClickECMCVendor { static constexpr ::std::uintptr_t rva = 0x1DD60EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickECMCVendor"; using Fn = Fn_ClickECMCVendor; };
    ::System::Void ClickECMCVendor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKECMCVENDOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKECMCVENDOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClickAMEXVendor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClickAMEXVendor { static constexpr ::std::uintptr_t rva = 0x1DD60EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickAMEXVendor"; using Fn = Fn_ClickAMEXVendor; };
    ::System::Void ClickAMEXVendor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKAMEXVENDOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKAMEXVENDOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClickJCBVendor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClickJCBVendor { static constexpr ::std::uintptr_t rva = 0x1DD60EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickJCBVendor"; using Fn = Fn_ClickJCBVendor; };
    ::System::Void ClickJCBVendor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKJCBVENDOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKJCBVENDOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClickPayPalVendor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClickPayPalVendor { static constexpr ::std::uintptr_t rva = 0x1DD60ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickPayPalVendor"; using Fn = Fn_ClickPayPalVendor; };
    ::System::Void ClickPayPalVendor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKPAYPALVENDOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKPAYPALVENDOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClickPayButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickPayButton { static constexpr ::std::uintptr_t rva = 0x1DD60EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickPayButton"; using Fn = Fn_ClickPayButton; };
    ::System::Void ClickPayButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKPAYBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKPAYBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickPaySuccessButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickPaySuccessButton { static constexpr ::std::uintptr_t rva = 0x1DD60F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickPaySuccessButton"; using Fn = Fn_ClickPaySuccessButton; };
    ::System::Void ClickPaySuccessButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKPAYSUCCESSBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_CLICKPAYSUCCESSBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowBuyLoading = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowBuyLoading { static constexpr ::std::uintptr_t rva = 0x1DD60F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBuyLoading"; using Fn = Fn_ShowBuyLoading; };
    ::System::Void ShowBuyLoading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_SHOWBUYLOADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_SHOWBUYLOADING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideBuyLoading = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideBuyLoading { static constexpr ::std::uintptr_t rva = 0x1DD60DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideBuyLoading"; using Fn = Fn_HideBuyLoading; };
    ::System::Void HideBuyLoading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_HIDEBUYLOADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_HIDEBUYLOADING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowPaySuccess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowPaySuccess { static constexpr ::std::uintptr_t rva = 0x1DD60F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPaySuccess"; using Fn = Fn_ShowPaySuccess; };
    ::System::Void ShowPaySuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_SHOWPAYSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_SHOWPAYSUCCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowNetworkError = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowNetworkError { static constexpr ::std::uintptr_t rva = 0x1DD60DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowNetworkError"; using Fn = Fn_ShowNetworkError; };
    ::System::Void ShowNetworkError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_SHOWNETWORKERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_SHOWNETWORKERROR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Back = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Back { static constexpr ::std::uintptr_t rva = 0x1DD61010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Back"; using Fn = Fn_Back; };
    ::System::Void Back(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_BACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_BACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DD61150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Back_b_u_87_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Confirm__ConfirmResult, const ::MethodInfo*);
    struct Hook_m_Back_b_u_87_0 { static constexpr ::std::uintptr_t rva = 0x1DD611C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Back>b__87_0"; using Fn = Fn_m_Back_b_u_87_0; };
    ::System::Void m_Back_b_u_87_0(::MiHoYo::SDK::Confirm__ConfirmResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_BACK_B_87_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Confirm__ConfirmResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYDIALOG_BACK_B_87_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverseaPayDialog) == 0x178, "OverseaPayDialog size mismatch");
static_assert(offsetof(OverseaPayDialog, OnBack) == 0x58, "OverseaPayDialog.OnBack offset mismatch");
static_assert(offsetof(OverseaPayDialog, OnRefresh) == 0x60, "OverseaPayDialog.OnRefresh offset mismatch");
static_assert(offsetof(OverseaPayDialog, OnPay) == 0x68, "OverseaPayDialog.OnPay offset mismatch");
static_assert(offsetof(OverseaPayDialog, OnPaySuccess) == 0x70, "OverseaPayDialog.OnPaySuccess offset mismatch");
static_assert(offsetof(OverseaPayDialog, backButton) == 0x78, "OverseaPayDialog.backButton offset mismatch");
static_assert(offsetof(OverseaPayDialog, dialogTitleText) == 0x80, "OverseaPayDialog.dialogTitleText offset mismatch");
static_assert(offsetof(OverseaPayDialog, goodsContentGameObject) == 0x88, "OverseaPayDialog.goodsContentGameObject offset mismatch");
static_assert(offsetof(OverseaPayDialog, goodsNameText) == 0x90, "OverseaPayDialog.goodsNameText offset mismatch");
static_assert(offsetof(OverseaPayDialog, goodsPriceText) == 0x98, "OverseaPayDialog.goodsPriceText offset mismatch");
static_assert(offsetof(OverseaPayDialog, payTypeTitleText) == 0xA0, "OverseaPayDialog.payTypeTitleText offset mismatch");
static_assert(offsetof(OverseaPayDialog, payTypeButton) == 0xA8, "OverseaPayDialog.payTypeButton offset mismatch");
static_assert(offsetof(OverseaPayDialog, payTypeButtonText) == 0xB0, "OverseaPayDialog.payTypeButtonText offset mismatch");
static_assert(offsetof(OverseaPayDialog, subPayTypeTitleText) == 0xB8, "OverseaPayDialog.subPayTypeTitleText offset mismatch");
static_assert(offsetof(OverseaPayDialog, visaToggle) == 0xC0, "OverseaPayDialog.visaToggle offset mismatch");
static_assert(offsetof(OverseaPayDialog, masterCardToggle) == 0xC8, "OverseaPayDialog.masterCardToggle offset mismatch");
static_assert(offsetof(OverseaPayDialog, americanExpressToggle) == 0xD0, "OverseaPayDialog.americanExpressToggle offset mismatch");
static_assert(offsetof(OverseaPayDialog, jcbToggle) == 0xD8, "OverseaPayDialog.jcbToggle offset mismatch");
static_assert(offsetof(OverseaPayDialog, payPalToggle) == 0xE0, "OverseaPayDialog.payPalToggle offset mismatch");
static_assert(offsetof(OverseaPayDialog, payButton) == 0xE8, "OverseaPayDialog.payButton offset mismatch");
static_assert(offsetof(OverseaPayDialog, payButtonTitleText) == 0xF0, "OverseaPayDialog.payButtonTitleText offset mismatch");
static_assert(offsetof(OverseaPayDialog, payButtonLoadingObject) == 0xF8, "OverseaPayDialog.payButtonLoadingObject offset mismatch");
static_assert(offsetof(OverseaPayDialog, payStatusObject) == 0x100, "OverseaPayDialog.payStatusObject offset mismatch");
static_assert(offsetof(OverseaPayDialog, paySuccessObject) == 0x108, "OverseaPayDialog.paySuccessObject offset mismatch");
static_assert(offsetof(OverseaPayDialog, paySuccessTitleText) == 0x110, "OverseaPayDialog.paySuccessTitleText offset mismatch");
static_assert(offsetof(OverseaPayDialog, paySuccessTipsText) == 0x118, "OverseaPayDialog.paySuccessTipsText offset mismatch");
static_assert(offsetof(OverseaPayDialog, paySuccessButton) == 0x120, "OverseaPayDialog.paySuccessButton offset mismatch");
static_assert(offsetof(OverseaPayDialog, paySuccessButtonText) == 0x128, "OverseaPayDialog.paySuccessButtonText offset mismatch");
static_assert(offsetof(OverseaPayDialog, payFailObject) == 0x130, "OverseaPayDialog.payFailObject offset mismatch");
static_assert(offsetof(OverseaPayDialog, payFailTitleText) == 0x138, "OverseaPayDialog.payFailTitleText offset mismatch");
static_assert(offsetof(OverseaPayDialog, payFailTipsText) == 0x140, "OverseaPayDialog.payFailTipsText offset mismatch");
static_assert(offsetof(OverseaPayDialog, payFailButton) == 0x148, "OverseaPayDialog.payFailButton offset mismatch");
static_assert(offsetof(OverseaPayDialog, payFailButtonText) == 0x150, "OverseaPayDialog.payFailButtonText offset mismatch");
static_assert(offsetof(OverseaPayDialog, payInfo) == 0x158, "OverseaPayDialog.payInfo offset mismatch");
static_assert(offsetof(OverseaPayDialog, vendors) == 0x160, "OverseaPayDialog.vendors offset mismatch");
static_assert(offsetof(OverseaPayDialog, selectVendor) == 0x168, "OverseaPayDialog.selectVendor offset mismatch");
static_assert(offsetof(OverseaPayDialog, defaultPayVendor) == 0x16C, "OverseaPayDialog.defaultPayVendor offset mismatch");
static_assert(offsetof(OverseaPayDialog, isPaying) == 0x170, "OverseaPayDialog.isPaying offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
