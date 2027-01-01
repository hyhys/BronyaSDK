#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/pa/PayPlat.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_WIN_PAYDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD76680)
#define MIHOYO_SDK_WIN_PAYDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DD739B0)
#define MIHOYO_SDK_WIN_PAYDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DD73B30)
#define MIHOYO_SDK_WIN_PAYDIALOG_START_OFFSET UNITYSDK_OFFSET(0x1DD73C20)
#define MIHOYO_SDK_WIN_PAYDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DD74640)
#define MIHOYO_SDK_WIN_PAYDIALOG_REFRESHGOODSINFO_OFFSET UNITYSDK_OFFSET(0x1DD73DC0)
#define MIHOYO_SDK_WIN_PAYDIALOG_REFRESH_OFFSET UNITYSDK_OFFSET(0x1DD745D0)
#define MIHOYO_SDK_WIN_PAYDIALOG_SHOWPAYLOADING_OFFSET UNITYSDK_OFFSET(0x1DD75FF0)
#define MIHOYO_SDK_WIN_PAYDIALOG_SHOWQRCODE_OFFSET UNITYSDK_OFFSET(0x1DD760C0)
#define MIHOYO_SDK_WIN_PAYDIALOG_SHOWQRCODEOVERDUE_OFFSET UNITYSDK_OFFSET(0x1DD761A0)
#define MIHOYO_SDK_WIN_PAYDIALOG_SHOWNETWORKERROR_OFFSET UNITYSDK_OFFSET(0x1DD762F0)
#define MIHOYO_SDK_WIN_PAYDIALOG_SHOWPAYSUCCESS_OFFSET UNITYSDK_OFFSET(0x1DD76370)
#define MIHOYO_SDK_WIN_PAYDIALOG_CLICKALIPAYBTN_OFFSET UNITYSDK_OFFSET(0x1DD75E80)
#define MIHOYO_SDK_WIN_PAYDIALOG_CLICKWEIXINPAYBTN_OFFSET UNITYSDK_OFFSET(0x1DD75D10)
#define MIHOYO_SDK_WIN_PAYDIALOG_BACK_OFFSET UNITYSDK_OFFSET(0x1DD76500)
#define MIHOYO_SDK_WIN_PAYDIALOG_PAYSUCCESS_OFFSET UNITYSDK_OFFSET(0x1DD76640)
#define MIHOYO_SDK_WIN_PAYDIALOG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DD76660)
#define MIHOYO_SDK_WIN_PAYDIALOG_BACK_B_62_0_OFFSET UNITYSDK_OFFSET(0x1DD766D0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct PayDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9677u;
    static constexpr ::std::size_t kSize = 0x130u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnBack = 0x58u;
    static constexpr ::std::size_t kField_OnPaySuccess = 0x60u;
    static constexpr ::std::size_t kField_OnSelectPayType = 0x68u;
    static constexpr ::std::size_t kField_backButton = 0x70u;
    static constexpr ::std::size_t kField_goodsContentGameObject = 0x78u;
    static constexpr ::std::size_t kField_goodsNameText = 0x80u;
    static constexpr ::std::size_t kField_goodsPriceText = 0x88u;
    static constexpr ::std::size_t kField_aliPayToggle = 0x90u;
    static constexpr ::std::size_t kField_aliPayImage = 0x98u;
    static constexpr ::std::size_t kField_weixinPayToggle = 0xA0u;
    static constexpr ::std::size_t kField_weixinPayImage = 0xA8u;
    static constexpr ::std::size_t kField_qrCodeGameObject = 0xB0u;
    static constexpr ::std::size_t kField_qrCodeCS = 0xB8u;
    static constexpr ::std::size_t kField_payTipsText = 0xC0u;
    static constexpr ::std::size_t kField_overdueGameObject = 0xC8u;
    static constexpr ::std::size_t kField_overdueRefreshButton = 0xD0u;
    static constexpr ::std::size_t kField_loadingGameObject = 0xD8u;
    static constexpr ::std::size_t kField_statusContentGameObject = 0xE0u;
    static constexpr ::std::size_t kField_successContentGameObject = 0xE8u;
    static constexpr ::std::size_t kField_failContentGameObject = 0xF0u;
    static constexpr ::std::size_t kField_failRefreshButton = 0xF8u;
    static constexpr ::std::size_t kField_successRefreshButton = 0x100u;
    static constexpr ::std::size_t kField_qrCodeContentGameObject = 0x108u;
    static constexpr ::std::size_t kField_createOrderFailGameObject = 0x110u;
    static constexpr ::std::size_t kField_retryButton = 0x118u;
    static constexpr ::std::size_t kField_goodsInfo = 0x120u;
    static constexpr ::std::size_t kField_payPlat = 0x128u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x25630u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD76680u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DD739B0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DD73B30u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DD73C20u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DD74640u;
    static constexpr ::std::uintptr_t kRva_RefreshGoodsInfo = 0x1DD73DC0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0x1DD745D0u;
    static constexpr ::std::uintptr_t kRva_ShowPayLoading = 0x1DD75FF0u;
    static constexpr ::std::uintptr_t kRva_ShowQRCode = 0x1DD760C0u;
    static constexpr ::std::uintptr_t kRva_ShowQRCodeOverdue = 0x1DD761A0u;
    static constexpr ::std::uintptr_t kRva_ShowNetworkError = 0x1DD762F0u;
    static constexpr ::std::uintptr_t kRva_ShowPaySuccess = 0x1DD76370u;
    static constexpr ::std::uintptr_t kRva_ClickAliPayBtn = 0x1DD75E80u;
    static constexpr ::std::uintptr_t kRva_ClickWeixinPayBtn = 0x1DD75D10u;
    static constexpr ::std::uintptr_t kRva_Back = 0x1DD76500u;
    static constexpr ::std::uintptr_t kRva_PaySuccess = 0x1DD76640u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DD76660u;
    static constexpr ::std::uintptr_t kRva_m_Back_b_u_62_0 = 0x1DD766D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayDialog_TypeDefinitionIndex = 9677u;
#pragma pack(push, 1)
class PayDialog : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c_u_DisplayClass49_0 = ::MiHoYo::SDK::Win::PayDialog__u_u_c_u_DisplayClass49_0;
    ::System::Action* OnBack; // 0x58
    ::System::Action* OnPaySuccess; // 0x60
    ::Il2CppObject* OnSelectPayType; // 0x68
    ::UnityEngine::UI::Button* backButton; // 0x70
    ::UnityEngine::GameObject* goodsContentGameObject; // 0x78
    ::UnityEngine::UI::Text* goodsNameText; // 0x80
    ::UnityEngine::UI::Text* goodsPriceText; // 0x88
    ::UnityEngine::UI::Toggle* aliPayToggle; // 0x90
    ::UnityEngine::UI::Image* aliPayImage; // 0x98
    ::UnityEngine::UI::Toggle* weixinPayToggle; // 0xA0
    ::UnityEngine::UI::Image* weixinPayImage; // 0xA8
    ::UnityEngine::GameObject* qrCodeGameObject; // 0xB0
    ::MiHoYo::SDK::Win::QRCode* qrCodeCS; // 0xB8
    ::UnityEngine::UI::Text* payTipsText; // 0xC0
    ::UnityEngine::GameObject* overdueGameObject; // 0xC8
    ::UnityEngine::UI::Button* overdueRefreshButton; // 0xD0
    ::UnityEngine::GameObject* loadingGameObject; // 0xD8
    ::UnityEngine::GameObject* statusContentGameObject; // 0xE0
    ::UnityEngine::GameObject* successContentGameObject; // 0xE8
    ::UnityEngine::GameObject* failContentGameObject; // 0xF0
    ::UnityEngine::UI::Button* failRefreshButton; // 0xF8
    ::UnityEngine::UI::Button* successRefreshButton; // 0x100
    ::UnityEngine::GameObject* qrCodeContentGameObject; // 0x108
    ::UnityEngine::GameObject* createOrderFailGameObject; // 0x110
    ::UnityEngine::UI::Button* retryButton; // 0x118
    ::MiHoYo::SDK::JSONNode* goodsInfo; // 0x120
    ::MiHoYo::SDK::PayPlat payPlat; // 0x128
    ::std::uint8_t _tail_pad_0x12C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::PayDialog** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::PayDialog**>(::Il2CppClass::GetStaticFieldFromIndex(PayDialog_TypeDefinitionIndex, 0x25630u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD76680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::MiHoYo::SDK::JSONNode*, ::MiHoYo::SDK::PayPlat, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DD739B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::MiHoYo::SDK::JSONNode* a1, ::MiHoYo::SDK::PayPlat a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::JSONNode*, ::MiHoYo::SDK::PayPlat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYDIALOG_SHOW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DD73B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYDIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DD73C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYDIALOG_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYDIALOG_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DD74640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYDIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYDIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshGoodsInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshGoodsInfo { static constexpr ::std::uintptr_t rva = 0x1DD73DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshGoodsInfo"; using Fn = Fn_RefreshGoodsInfo; };
    ::System::Void RefreshGoodsInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYDIALOG_REFRESHGOODSINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYDIALOG_REFRESHGOODSINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0x1DD745D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYDIALOG_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYDIALOG_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowPayLoading = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowPayLoading { static constexpr ::std::uintptr_t rva = 0x1DD75FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPayLoading"; using Fn = Fn_ShowPayLoading; };
    ::System::Void ShowPayLoading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYDIALOG_SHOWPAYLOADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYDIALOG_SHOWPAYLOADING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowQRCode = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowQRCode { static constexpr ::std::uintptr_t rva = 0x1DD760C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowQRCode"; using Fn = Fn_ShowQRCode; };
    ::System::Void ShowQRCode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYDIALOG_SHOWQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYDIALOG_SHOWQRCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowQRCodeOverdue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowQRCodeOverdue { static constexpr ::std::uintptr_t rva = 0x1DD761A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowQRCodeOverdue"; using Fn = Fn_ShowQRCodeOverdue; };
    ::System::Void ShowQRCodeOverdue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYDIALOG_SHOWQRCODEOVERDUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYDIALOG_SHOWQRCODEOVERDUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowNetworkError = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowNetworkError { static constexpr ::std::uintptr_t rva = 0x1DD762F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowNetworkError"; using Fn = Fn_ShowNetworkError; };
    ::System::Void ShowNetworkError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYDIALOG_SHOWNETWORKERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYDIALOG_SHOWNETWORKERROR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowPaySuccess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowPaySuccess { static constexpr ::std::uintptr_t rva = 0x1DD76370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPaySuccess"; using Fn = Fn_ShowPaySuccess; };
    ::System::Void ShowPaySuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYDIALOG_SHOWPAYSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYDIALOG_SHOWPAYSUCCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickAliPayBtn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClickAliPayBtn { static constexpr ::std::uintptr_t rva = 0x1DD75E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickAliPayBtn"; using Fn = Fn_ClickAliPayBtn; };
    ::System::Void ClickAliPayBtn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYDIALOG_CLICKALIPAYBTN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYDIALOG_CLICKALIPAYBTN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClickWeixinPayBtn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClickWeixinPayBtn { static constexpr ::std::uintptr_t rva = 0x1DD75D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickWeixinPayBtn"; using Fn = Fn_ClickWeixinPayBtn; };
    ::System::Void ClickWeixinPayBtn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYDIALOG_CLICKWEIXINPAYBTN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYDIALOG_CLICKWEIXINPAYBTN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Back = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Back { static constexpr ::std::uintptr_t rva = 0x1DD76500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Back"; using Fn = Fn_Back; };
    ::System::Void Back(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYDIALOG_BACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYDIALOG_BACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PaySuccess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PaySuccess { static constexpr ::std::uintptr_t rva = 0x1DD76640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PaySuccess"; using Fn = Fn_PaySuccess; };
    ::System::Void PaySuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYDIALOG_PAYSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYDIALOG_PAYSUCCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DD76660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYDIALOG_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYDIALOG_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Back_b_u_62_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Confirm__ConfirmResult, const ::MethodInfo*);
    struct Hook_m_Back_b_u_62_0 { static constexpr ::std::uintptr_t rva = 0x1DD766D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Back>b__62_0"; using Fn = Fn_m_Back_b_u_62_0; };
    ::System::Void m_Back_b_u_62_0(::MiHoYo::SDK::Confirm__ConfirmResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYDIALOG_BACK_B_62_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Confirm__ConfirmResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYDIALOG_BACK_B_62_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayDialog) == 0x130, "PayDialog size mismatch");
static_assert(offsetof(PayDialog, OnBack) == 0x58, "PayDialog.OnBack offset mismatch");
static_assert(offsetof(PayDialog, OnPaySuccess) == 0x60, "PayDialog.OnPaySuccess offset mismatch");
static_assert(offsetof(PayDialog, OnSelectPayType) == 0x68, "PayDialog.OnSelectPayType offset mismatch");
static_assert(offsetof(PayDialog, backButton) == 0x70, "PayDialog.backButton offset mismatch");
static_assert(offsetof(PayDialog, goodsContentGameObject) == 0x78, "PayDialog.goodsContentGameObject offset mismatch");
static_assert(offsetof(PayDialog, goodsNameText) == 0x80, "PayDialog.goodsNameText offset mismatch");
static_assert(offsetof(PayDialog, goodsPriceText) == 0x88, "PayDialog.goodsPriceText offset mismatch");
static_assert(offsetof(PayDialog, aliPayToggle) == 0x90, "PayDialog.aliPayToggle offset mismatch");
static_assert(offsetof(PayDialog, aliPayImage) == 0x98, "PayDialog.aliPayImage offset mismatch");
static_assert(offsetof(PayDialog, weixinPayToggle) == 0xA0, "PayDialog.weixinPayToggle offset mismatch");
static_assert(offsetof(PayDialog, weixinPayImage) == 0xA8, "PayDialog.weixinPayImage offset mismatch");
static_assert(offsetof(PayDialog, qrCodeGameObject) == 0xB0, "PayDialog.qrCodeGameObject offset mismatch");
static_assert(offsetof(PayDialog, qrCodeCS) == 0xB8, "PayDialog.qrCodeCS offset mismatch");
static_assert(offsetof(PayDialog, payTipsText) == 0xC0, "PayDialog.payTipsText offset mismatch");
static_assert(offsetof(PayDialog, overdueGameObject) == 0xC8, "PayDialog.overdueGameObject offset mismatch");
static_assert(offsetof(PayDialog, overdueRefreshButton) == 0xD0, "PayDialog.overdueRefreshButton offset mismatch");
static_assert(offsetof(PayDialog, loadingGameObject) == 0xD8, "PayDialog.loadingGameObject offset mismatch");
static_assert(offsetof(PayDialog, statusContentGameObject) == 0xE0, "PayDialog.statusContentGameObject offset mismatch");
static_assert(offsetof(PayDialog, successContentGameObject) == 0xE8, "PayDialog.successContentGameObject offset mismatch");
static_assert(offsetof(PayDialog, failContentGameObject) == 0xF0, "PayDialog.failContentGameObject offset mismatch");
static_assert(offsetof(PayDialog, failRefreshButton) == 0xF8, "PayDialog.failRefreshButton offset mismatch");
static_assert(offsetof(PayDialog, successRefreshButton) == 0x100, "PayDialog.successRefreshButton offset mismatch");
static_assert(offsetof(PayDialog, qrCodeContentGameObject) == 0x108, "PayDialog.qrCodeContentGameObject offset mismatch");
static_assert(offsetof(PayDialog, createOrderFailGameObject) == 0x110, "PayDialog.createOrderFailGameObject offset mismatch");
static_assert(offsetof(PayDialog, retryButton) == 0x118, "PayDialog.retryButton offset mismatch");
static_assert(offsetof(PayDialog, goodsInfo) == 0x120, "PayDialog.goodsInfo offset mismatch");
static_assert(offsetof(PayDialog, payPlat) == 0x128, "PayDialog.payPlat offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
