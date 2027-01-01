#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/cn/CNPayNativeType.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/cn/CNPayPlatType.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCB4330)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_GET_CODELINKTYPE_OFFSET UNITYSDK_OFFSET(0x1DCAAD50)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SET_CODELINKTYPE_OFFSET UNITYSDK_OFFSET(0x1DCAAD60)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DCAAD70)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DCAAE70)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_START_OFFSET UNITYSDK_OFFSET(0x1DCAAF60)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DCAB800)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_REFRESHGOODSINFO_OFFSET UNITYSDK_OFFSET(0x1DCAB000)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_FAILREFRESH_OFFSET UNITYSDK_OFFSET(0x1DCAE2C0)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_OVERDUEREFRESH_OFFSET UNITYSDK_OFFSET(0x1DCB0850)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOWPAYLOADING_OFFSET UNITYSDK_OFFSET(0x1DCB0A60)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOWQRCODE_OFFSET UNITYSDK_OFFSET(0x1DCB0B50)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOWQRCODEOVERDUE_OFFSET UNITYSDK_OFFSET(0x1DCB0C70)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOWQRCODEERROR_OFFSET UNITYSDK_OFFSET(0x1DCB0E20)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOWNETWORKERROR_OFFSET UNITYSDK_OFFSET(0x1DCB0FD0)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOWPAYSUCCESS_OFFSET UNITYSDK_OFFSET(0x1DCB11A0)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOWPAYPLATLIST_OFFSET UNITYSDK_OFFSET(0x1DCB1440)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_CLICKALIPAYBTN_OFFSET UNITYSDK_OFFSET(0x1DCB2CF0)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_CLICKWECHATPAYBTN_OFFSET UNITYSDK_OFFSET(0x1DCB3230)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_CLICKFOLDSWITCH_OFFSET UNITYSDK_OFFSET(0x1DCB3770)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_DIALOGANIMATOREND_OFFSET UNITYSDK_OFFSET(0x1DCAE080)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_BACK_OFFSET UNITYSDK_OFFSET(0x1DCB3D80)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_PAYSUCCESS_OFFSET UNITYSDK_OFFSET(0x1DCB4160)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DCB42F0)
#define MIHOYO_SDK_WIN_CNPAYPLATDIALOG_BACK_B_118_0_OFFSET UNITYSDK_OFFSET(0x1DCB4380)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct CNPayPlatDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9673u;
    static constexpr ::std::size_t kSize = 0x200u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnBack = 0x58u;
    static constexpr ::std::size_t kField_OnPaySuccess = 0x60u;
    static constexpr ::std::size_t kField_OnRefresh = 0x68u;
    static constexpr ::std::size_t kField_OnSelectPayType = 0x70u;
    static constexpr ::std::size_t kField_dialogObject = 0x78u;
    static constexpr ::std::size_t kField_titleTextGameObject = 0x80u;
    static constexpr ::std::size_t kField_closeButton = 0x88u;
    static constexpr ::std::size_t kField_goodsContentGameObject = 0x90u;
    static constexpr ::std::size_t kField_goodsNameText = 0x98u;
    static constexpr ::std::size_t kField_goodsPriceText = 0xA0u;
    static constexpr ::std::size_t kField_overdueContentText = 0xA8u;
    static constexpr ::std::size_t kField_qrCodeGameObject = 0xB0u;
    static constexpr ::std::size_t kField_qrCodeCS = 0xB8u;
    static constexpr ::std::size_t kField_overdueGameObject = 0xC0u;
    static constexpr ::std::size_t kField_overdueRefreshButton = 0xC8u;
    static constexpr ::std::size_t kField_loadingGameObject = 0xD0u;
    static constexpr ::std::size_t kField_statusContentGameObject = 0xD8u;
    static constexpr ::std::size_t kField_successContentGameObject = 0xE0u;
    static constexpr ::std::size_t kField_failContentGameObject = 0xE8u;
    static constexpr ::std::size_t kField_failRefreshButton = 0xF0u;
    static constexpr ::std::size_t kField_successRefreshButton = 0xF8u;
    static constexpr ::std::size_t kField_qrCodeContentGameObject = 0x100u;
    static constexpr ::std::size_t kField_createOrderFailGameObject = 0x108u;
    static constexpr ::std::size_t kField_retryButton = 0x110u;
    static constexpr ::std::size_t kField_bottomContentGameObject = 0x118u;
    static constexpr ::std::size_t kField_supportGameObject = 0x120u;
    static constexpr ::std::size_t kField_supportPlatAliPayGameObject = 0x128u;
    static constexpr ::std::size_t kField_supportPlatWechatPayGameObject = 0x130u;
    static constexpr ::std::size_t kField_supportPlatUnionPayGameObject = 0x138u;
    static constexpr ::std::size_t kField_expandGameObject = 0x140u;
    static constexpr ::std::size_t kField_foldGameObject = 0x148u;
    static constexpr ::std::size_t kField_aliPayToggle = 0x150u;
    static constexpr ::std::size_t kField_aliPayImage = 0x158u;
    static constexpr ::std::size_t kField_wechatPayToggle = 0x160u;
    static constexpr ::std::size_t kField_wechatPayImage = 0x168u;
    static constexpr ::std::size_t kField_aliPayToggleGameObject = 0x170u;
    static constexpr ::std::size_t kField_wechatPayToggleGameObject = 0x178u;
    static constexpr ::std::size_t kField_foldSwitchButton = 0x180u;
    static constexpr ::std::size_t kField_foldSwitchText = 0x188u;
    static constexpr ::std::size_t kField_expandPayTipsText = 0x190u;
    static constexpr ::std::size_t kField_expandMarketGameObject = 0x198u;
    static constexpr ::std::size_t kField_foldAnimateGameObject = 0x1A0u;
    static constexpr ::std::size_t kField_dialogAnimator = 0x1A8u;
    static constexpr ::std::size_t kField_foldAnimateQRCodeGameObject = 0x1B0u;
    static constexpr ::std::size_t kField_foldAnimateQRCodeRawImage = 0x1B8u;
    static constexpr ::std::size_t kField_foldAnimateLoadingGameObject = 0x1C0u;
    static constexpr ::std::size_t kField_copyTexture = 0x1C8u;
    static constexpr ::std::size_t kField_goodsInfo = 0x1D0u;
    static constexpr ::std::size_t kField_curNativeType = 0x1D8u;
    static constexpr ::std::size_t kField_curPayPlat = 0x1DCu;
    static constexpr ::std::size_t kField_aliPayPlatInfo = 0x1E0u;
    static constexpr ::std::size_t kField_wechatPayPlatInfo = 0x1E8u;
    static constexpr ::std::size_t kField_isQRCodeLoading = 0x1F0u;
    static constexpr ::std::size_t kField_m_CodeLinkType_k_u_BackingField = 0x1F8u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1B130u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCB4330u;
    static constexpr ::std::uintptr_t kRva_get_CodeLinkType = 0x1DCAAD50u;
    static constexpr ::std::uintptr_t kRva_set_CodeLinkType = 0x1DCAAD60u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DCAAD70u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DCAAE70u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DCAAF60u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DCAB800u;
    static constexpr ::std::uintptr_t kRva_RefreshGoodsInfo = 0x1DCAB000u;
    static constexpr ::std::uintptr_t kRva_FailRefresh = 0x1DCAE2C0u;
    static constexpr ::std::uintptr_t kRva_OverdueRefresh = 0x1DCB0850u;
    static constexpr ::std::uintptr_t kRva_ShowPayLoading = 0x1DCB0A60u;
    static constexpr ::std::uintptr_t kRva_ShowQRCode = 0x1DCB0B50u;
    static constexpr ::std::uintptr_t kRva_ShowQRCodeOverdue = 0x1DCB0C70u;
    static constexpr ::std::uintptr_t kRva_ShowQRCodeError = 0x1DCB0E20u;
    static constexpr ::std::uintptr_t kRva_ShowNetworkError = 0x1DCB0FD0u;
    static constexpr ::std::uintptr_t kRva_ShowPaySuccess = 0x1DCB11A0u;
    static constexpr ::std::uintptr_t kRva_ShowPayPlatList = 0x1DCB1440u;
    static constexpr ::std::uintptr_t kRva_ClickAliPayBtn = 0x1DCB2CF0u;
    static constexpr ::std::uintptr_t kRva_ClickWechatPayBtn = 0x1DCB3230u;
    static constexpr ::std::uintptr_t kRva_ClickFoldSwitch = 0x1DCB3770u;
    static constexpr ::std::uintptr_t kRva_DialogAnimatorEnd = 0x1DCAE080u;
    static constexpr ::std::uintptr_t kRva_Back = 0x1DCB3D80u;
    static constexpr ::std::uintptr_t kRva_PaySuccess = 0x1DCB4160u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DCB42F0u;
    static constexpr ::std::uintptr_t kRva_m_Back_b_u_118_0 = 0x1DCB4380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNPayPlatDialog_TypeDefinitionIndex = 9673u;
#pragma pack(push, 1)
class CNPayPlatDialog : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c_u_DisplayClass100_0 = ::MiHoYo::SDK::Win::CNPayPlatDialog__u_u_c_u_DisplayClass100_0;
    ::System::Action* OnBack; // 0x58
    ::System::Action* OnPaySuccess; // 0x60
    ::System::Action* OnRefresh; // 0x68
    ::Il2CppObject* OnSelectPayType; // 0x70
    ::UnityEngine::GameObject* dialogObject; // 0x78
    ::UnityEngine::GameObject* titleTextGameObject; // 0x80
    ::UnityEngine::UI::Button* closeButton; // 0x88
    ::UnityEngine::GameObject* goodsContentGameObject; // 0x90
    ::UnityEngine::UI::Text* goodsNameText; // 0x98
    ::UnityEngine::UI::Text* goodsPriceText; // 0xA0
    ::UnityEngine::UI::Text* overdueContentText; // 0xA8
    ::UnityEngine::GameObject* qrCodeGameObject; // 0xB0
    ::MiHoYo::SDK::Win::QRCode* qrCodeCS; // 0xB8
    ::UnityEngine::GameObject* overdueGameObject; // 0xC0
    ::UnityEngine::UI::Button* overdueRefreshButton; // 0xC8
    ::UnityEngine::GameObject* loadingGameObject; // 0xD0
    ::UnityEngine::GameObject* statusContentGameObject; // 0xD8
    ::UnityEngine::GameObject* successContentGameObject; // 0xE0
    ::UnityEngine::GameObject* failContentGameObject; // 0xE8
    ::UnityEngine::UI::Button* failRefreshButton; // 0xF0
    ::UnityEngine::UI::Button* successRefreshButton; // 0xF8
    ::UnityEngine::GameObject* qrCodeContentGameObject; // 0x100
    ::UnityEngine::GameObject* createOrderFailGameObject; // 0x108
    ::UnityEngine::UI::Button* retryButton; // 0x110
    ::UnityEngine::GameObject* bottomContentGameObject; // 0x118
    ::UnityEngine::GameObject* supportGameObject; // 0x120
    ::UnityEngine::GameObject* supportPlatAliPayGameObject; // 0x128
    ::UnityEngine::GameObject* supportPlatWechatPayGameObject; // 0x130
    ::UnityEngine::GameObject* supportPlatUnionPayGameObject; // 0x138
    ::UnityEngine::GameObject* expandGameObject; // 0x140
    ::UnityEngine::GameObject* foldGameObject; // 0x148
    ::UnityEngine::UI::Toggle* aliPayToggle; // 0x150
    ::UnityEngine::UI::Image* aliPayImage; // 0x158
    ::UnityEngine::UI::Toggle* wechatPayToggle; // 0x160
    ::UnityEngine::UI::Image* wechatPayImage; // 0x168
    ::UnityEngine::GameObject* aliPayToggleGameObject; // 0x170
    ::UnityEngine::GameObject* wechatPayToggleGameObject; // 0x178
    ::UnityEngine::UI::Button* foldSwitchButton; // 0x180
    ::UnityEngine::UI::Text* foldSwitchText; // 0x188
    ::UnityEngine::UI::Text* expandPayTipsText; // 0x190
    ::UnityEngine::GameObject* expandMarketGameObject; // 0x198
    ::UnityEngine::GameObject* foldAnimateGameObject; // 0x1A0
    ::UnityEngine::Animator* dialogAnimator; // 0x1A8
    ::UnityEngine::GameObject* foldAnimateQRCodeGameObject; // 0x1B0
    ::UnityEngine::UI::RawImage* foldAnimateQRCodeRawImage; // 0x1B8
    ::UnityEngine::GameObject* foldAnimateLoadingGameObject; // 0x1C0
    ::UnityEngine::Texture2D* copyTexture; // 0x1C8
    ::MiHoYo::SDK::JSONNode* goodsInfo; // 0x1D0
    ::MiHoYo::SDK::CNPayNativeType curNativeType; // 0x1D8
    ::MiHoYo::SDK::CNPayPlatType curPayPlat; // 0x1DC
    ::MiHoYo::SDK::Win::PayPlatInfoModel* aliPayPlatInfo; // 0x1E0
    ::MiHoYo::SDK::Win::PayPlatInfoModel* wechatPayPlatInfo; // 0x1E8
    ::System::Boolean isQRCodeLoading; // 0x1F0
    ::std::uint8_t _pad_0x1F1[0x7];
    ::System::String* m_CodeLinkType_k_u_BackingField; // 0x1F8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::CNPayPlatDialog** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::CNPayPlatDialog**>(::Il2CppClass::GetStaticFieldFromIndex(CNPayPlatDialog_TypeDefinitionIndex, 0x1B130u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCB4330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CodeLinkType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CodeLinkType { static constexpr ::std::uintptr_t rva = 0x1DCAAD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CodeLinkType"; using Fn = Fn_get_CodeLinkType; };
    ::System::String* get_CodeLinkType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATDIALOG_GET_CODELINKTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_GET_CODELINKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CodeLinkType = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CodeLinkType { static constexpr ::std::uintptr_t rva = 0x1DCAAD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CodeLinkType"; using Fn = Fn_set_CodeLinkType; };
    ::System::Void set_CodeLinkType(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SET_CODELINKTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SET_CODELINKTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DCAAD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DCAAE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DCAAF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATDIALOG_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DCAB800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATDIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshGoodsInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshGoodsInfo { static constexpr ::std::uintptr_t rva = 0x1DCAB000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshGoodsInfo"; using Fn = Fn_RefreshGoodsInfo; };
    ::System::Void RefreshGoodsInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATDIALOG_REFRESHGOODSINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_REFRESHGOODSINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FailRefresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FailRefresh { static constexpr ::std::uintptr_t rva = 0x1DCAE2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FailRefresh"; using Fn = Fn_FailRefresh; };
    ::System::Void FailRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATDIALOG_FAILREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_FAILREFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OverdueRefresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OverdueRefresh { static constexpr ::std::uintptr_t rva = 0x1DCB0850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverdueRefresh"; using Fn = Fn_OverdueRefresh; };
    ::System::Void OverdueRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATDIALOG_OVERDUEREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_OVERDUEREFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowPayLoading = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowPayLoading { static constexpr ::std::uintptr_t rva = 0x1DCB0A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPayLoading"; using Fn = Fn_ShowPayLoading; };
    ::System::Void ShowPayLoading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOWPAYLOADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOWPAYLOADING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowQRCode = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowQRCode { static constexpr ::std::uintptr_t rva = 0x1DCB0B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowQRCode"; using Fn = Fn_ShowQRCode; };
    ::System::Void ShowQRCode(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOWQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOWQRCODE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowQRCodeOverdue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowQRCodeOverdue { static constexpr ::std::uintptr_t rva = 0x1DCB0C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowQRCodeOverdue"; using Fn = Fn_ShowQRCodeOverdue; };
    ::System::Void ShowQRCodeOverdue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOWQRCODEOVERDUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOWQRCODEOVERDUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowQRCodeError = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowQRCodeError { static constexpr ::std::uintptr_t rva = 0x1DCB0E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowQRCodeError"; using Fn = Fn_ShowQRCodeError; };
    ::System::Void ShowQRCodeError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOWQRCODEERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOWQRCODEERROR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowNetworkError = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowNetworkError { static constexpr ::std::uintptr_t rva = 0x1DCB0FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowNetworkError"; using Fn = Fn_ShowNetworkError; };
    ::System::Void ShowNetworkError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOWNETWORKERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOWNETWORKERROR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowPaySuccess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowPaySuccess { static constexpr ::std::uintptr_t rva = 0x1DCB11A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPaySuccess"; using Fn = Fn_ShowPaySuccess; };
    ::System::Void ShowPaySuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOWPAYSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOWPAYSUCCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowPayPlatList = ::System::Void (*)(void*, ::Il2CppList<::MiHoYo::SDK::Win::PayPlatInfoModel*>*, ::MiHoYo::SDK::CNPayNativeType, ::MiHoYo::SDK::CNPayPlatType, const ::MethodInfo*);
    struct Hook_ShowPayPlatList { static constexpr ::std::uintptr_t rva = 0x1DCB1440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPayPlatList"; using Fn = Fn_ShowPayPlatList; };
    ::System::Void ShowPayPlatList(::Il2CppList<::MiHoYo::SDK::Win::PayPlatInfoModel*>* a1, ::MiHoYo::SDK::CNPayNativeType a2, ::MiHoYo::SDK::CNPayPlatType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOWPAYPLATLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::MiHoYo::SDK::Win::PayPlatInfoModel*>*, ::MiHoYo::SDK::CNPayNativeType, ::MiHoYo::SDK::CNPayPlatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_SHOWPAYPLATLIST_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ClickAliPayBtn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClickAliPayBtn { static constexpr ::std::uintptr_t rva = 0x1DCB2CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickAliPayBtn"; using Fn = Fn_ClickAliPayBtn; };
    ::System::Void ClickAliPayBtn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATDIALOG_CLICKALIPAYBTN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_CLICKALIPAYBTN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClickWechatPayBtn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClickWechatPayBtn { static constexpr ::std::uintptr_t rva = 0x1DCB3230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickWechatPayBtn"; using Fn = Fn_ClickWechatPayBtn; };
    ::System::Void ClickWechatPayBtn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATDIALOG_CLICKWECHATPAYBTN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_CLICKWECHATPAYBTN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClickFoldSwitch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickFoldSwitch { static constexpr ::std::uintptr_t rva = 0x1DCB3770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickFoldSwitch"; using Fn = Fn_ClickFoldSwitch; };
    ::System::Void ClickFoldSwitch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATDIALOG_CLICKFOLDSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_CLICKFOLDSWITCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DialogAnimatorEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DialogAnimatorEnd { static constexpr ::std::uintptr_t rva = 0x1DCAE080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DialogAnimatorEnd"; using Fn = Fn_DialogAnimatorEnd; };
    ::System::Void DialogAnimatorEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATDIALOG_DIALOGANIMATOREND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_DIALOGANIMATOREND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Back = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Back { static constexpr ::std::uintptr_t rva = 0x1DCB3D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Back"; using Fn = Fn_Back; };
    ::System::Void Back(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATDIALOG_BACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_BACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PaySuccess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PaySuccess { static constexpr ::std::uintptr_t rva = 0x1DCB4160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PaySuccess"; using Fn = Fn_PaySuccess; };
    ::System::Void PaySuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATDIALOG_PAYSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_PAYSUCCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DCB42F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATDIALOG_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Back_b_u_118_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Confirm__ConfirmResult, const ::MethodInfo*);
    struct Hook_m_Back_b_u_118_0 { static constexpr ::std::uintptr_t rva = 0x1DCB4380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Back>b__118_0"; using Fn = Fn_m_Back_b_u_118_0; };
    ::System::Void m_Back_b_u_118_0(::MiHoYo::SDK::Confirm__ConfirmResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_CNPAYPLATDIALOG_BACK_B_118_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Confirm__ConfirmResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_CNPAYPLATDIALOG_BACK_B_118_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNPayPlatDialog) == 0x200, "CNPayPlatDialog size mismatch");
static_assert(offsetof(CNPayPlatDialog, OnBack) == 0x58, "CNPayPlatDialog.OnBack offset mismatch");
static_assert(offsetof(CNPayPlatDialog, OnPaySuccess) == 0x60, "CNPayPlatDialog.OnPaySuccess offset mismatch");
static_assert(offsetof(CNPayPlatDialog, OnRefresh) == 0x68, "CNPayPlatDialog.OnRefresh offset mismatch");
static_assert(offsetof(CNPayPlatDialog, OnSelectPayType) == 0x70, "CNPayPlatDialog.OnSelectPayType offset mismatch");
static_assert(offsetof(CNPayPlatDialog, dialogObject) == 0x78, "CNPayPlatDialog.dialogObject offset mismatch");
static_assert(offsetof(CNPayPlatDialog, titleTextGameObject) == 0x80, "CNPayPlatDialog.titleTextGameObject offset mismatch");
static_assert(offsetof(CNPayPlatDialog, closeButton) == 0x88, "CNPayPlatDialog.closeButton offset mismatch");
static_assert(offsetof(CNPayPlatDialog, goodsContentGameObject) == 0x90, "CNPayPlatDialog.goodsContentGameObject offset mismatch");
static_assert(offsetof(CNPayPlatDialog, goodsNameText) == 0x98, "CNPayPlatDialog.goodsNameText offset mismatch");
static_assert(offsetof(CNPayPlatDialog, goodsPriceText) == 0xA0, "CNPayPlatDialog.goodsPriceText offset mismatch");
static_assert(offsetof(CNPayPlatDialog, overdueContentText) == 0xA8, "CNPayPlatDialog.overdueContentText offset mismatch");
static_assert(offsetof(CNPayPlatDialog, qrCodeGameObject) == 0xB0, "CNPayPlatDialog.qrCodeGameObject offset mismatch");
static_assert(offsetof(CNPayPlatDialog, qrCodeCS) == 0xB8, "CNPayPlatDialog.qrCodeCS offset mismatch");
static_assert(offsetof(CNPayPlatDialog, overdueGameObject) == 0xC0, "CNPayPlatDialog.overdueGameObject offset mismatch");
static_assert(offsetof(CNPayPlatDialog, overdueRefreshButton) == 0xC8, "CNPayPlatDialog.overdueRefreshButton offset mismatch");
static_assert(offsetof(CNPayPlatDialog, loadingGameObject) == 0xD0, "CNPayPlatDialog.loadingGameObject offset mismatch");
static_assert(offsetof(CNPayPlatDialog, statusContentGameObject) == 0xD8, "CNPayPlatDialog.statusContentGameObject offset mismatch");
static_assert(offsetof(CNPayPlatDialog, successContentGameObject) == 0xE0, "CNPayPlatDialog.successContentGameObject offset mismatch");
static_assert(offsetof(CNPayPlatDialog, failContentGameObject) == 0xE8, "CNPayPlatDialog.failContentGameObject offset mismatch");
static_assert(offsetof(CNPayPlatDialog, failRefreshButton) == 0xF0, "CNPayPlatDialog.failRefreshButton offset mismatch");
static_assert(offsetof(CNPayPlatDialog, successRefreshButton) == 0xF8, "CNPayPlatDialog.successRefreshButton offset mismatch");
static_assert(offsetof(CNPayPlatDialog, qrCodeContentGameObject) == 0x100, "CNPayPlatDialog.qrCodeContentGameObject offset mismatch");
static_assert(offsetof(CNPayPlatDialog, createOrderFailGameObject) == 0x108, "CNPayPlatDialog.createOrderFailGameObject offset mismatch");
static_assert(offsetof(CNPayPlatDialog, retryButton) == 0x110, "CNPayPlatDialog.retryButton offset mismatch");
static_assert(offsetof(CNPayPlatDialog, bottomContentGameObject) == 0x118, "CNPayPlatDialog.bottomContentGameObject offset mismatch");
static_assert(offsetof(CNPayPlatDialog, supportGameObject) == 0x120, "CNPayPlatDialog.supportGameObject offset mismatch");
static_assert(offsetof(CNPayPlatDialog, supportPlatAliPayGameObject) == 0x128, "CNPayPlatDialog.supportPlatAliPayGameObject offset mismatch");
static_assert(offsetof(CNPayPlatDialog, supportPlatWechatPayGameObject) == 0x130, "CNPayPlatDialog.supportPlatWechatPayGameObject offset mismatch");
static_assert(offsetof(CNPayPlatDialog, supportPlatUnionPayGameObject) == 0x138, "CNPayPlatDialog.supportPlatUnionPayGameObject offset mismatch");
static_assert(offsetof(CNPayPlatDialog, expandGameObject) == 0x140, "CNPayPlatDialog.expandGameObject offset mismatch");
static_assert(offsetof(CNPayPlatDialog, foldGameObject) == 0x148, "CNPayPlatDialog.foldGameObject offset mismatch");
static_assert(offsetof(CNPayPlatDialog, aliPayToggle) == 0x150, "CNPayPlatDialog.aliPayToggle offset mismatch");
static_assert(offsetof(CNPayPlatDialog, aliPayImage) == 0x158, "CNPayPlatDialog.aliPayImage offset mismatch");
static_assert(offsetof(CNPayPlatDialog, wechatPayToggle) == 0x160, "CNPayPlatDialog.wechatPayToggle offset mismatch");
static_assert(offsetof(CNPayPlatDialog, wechatPayImage) == 0x168, "CNPayPlatDialog.wechatPayImage offset mismatch");
static_assert(offsetof(CNPayPlatDialog, aliPayToggleGameObject) == 0x170, "CNPayPlatDialog.aliPayToggleGameObject offset mismatch");
static_assert(offsetof(CNPayPlatDialog, wechatPayToggleGameObject) == 0x178, "CNPayPlatDialog.wechatPayToggleGameObject offset mismatch");
static_assert(offsetof(CNPayPlatDialog, foldSwitchButton) == 0x180, "CNPayPlatDialog.foldSwitchButton offset mismatch");
static_assert(offsetof(CNPayPlatDialog, foldSwitchText) == 0x188, "CNPayPlatDialog.foldSwitchText offset mismatch");
static_assert(offsetof(CNPayPlatDialog, expandPayTipsText) == 0x190, "CNPayPlatDialog.expandPayTipsText offset mismatch");
static_assert(offsetof(CNPayPlatDialog, expandMarketGameObject) == 0x198, "CNPayPlatDialog.expandMarketGameObject offset mismatch");
static_assert(offsetof(CNPayPlatDialog, foldAnimateGameObject) == 0x1A0, "CNPayPlatDialog.foldAnimateGameObject offset mismatch");
static_assert(offsetof(CNPayPlatDialog, dialogAnimator) == 0x1A8, "CNPayPlatDialog.dialogAnimator offset mismatch");
static_assert(offsetof(CNPayPlatDialog, foldAnimateQRCodeGameObject) == 0x1B0, "CNPayPlatDialog.foldAnimateQRCodeGameObject offset mismatch");
static_assert(offsetof(CNPayPlatDialog, foldAnimateQRCodeRawImage) == 0x1B8, "CNPayPlatDialog.foldAnimateQRCodeRawImage offset mismatch");
static_assert(offsetof(CNPayPlatDialog, foldAnimateLoadingGameObject) == 0x1C0, "CNPayPlatDialog.foldAnimateLoadingGameObject offset mismatch");
static_assert(offsetof(CNPayPlatDialog, copyTexture) == 0x1C8, "CNPayPlatDialog.copyTexture offset mismatch");
static_assert(offsetof(CNPayPlatDialog, goodsInfo) == 0x1D0, "CNPayPlatDialog.goodsInfo offset mismatch");
static_assert(offsetof(CNPayPlatDialog, curNativeType) == 0x1D8, "CNPayPlatDialog.curNativeType offset mismatch");
static_assert(offsetof(CNPayPlatDialog, curPayPlat) == 0x1DC, "CNPayPlatDialog.curPayPlat offset mismatch");
static_assert(offsetof(CNPayPlatDialog, aliPayPlatInfo) == 0x1E0, "CNPayPlatDialog.aliPayPlatInfo offset mismatch");
static_assert(offsetof(CNPayPlatDialog, wechatPayPlatInfo) == 0x1E8, "CNPayPlatDialog.wechatPayPlatInfo offset mismatch");
static_assert(offsetof(CNPayPlatDialog, isQRCodeLoading) == 0x1F0, "CNPayPlatDialog.isQRCodeLoading offset mismatch");
static_assert(offsetof(CNPayPlatDialog, m_CodeLinkType_k_u_BackingField) == 0x1F8, "CNPayPlatDialog.m_CodeLinkType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
