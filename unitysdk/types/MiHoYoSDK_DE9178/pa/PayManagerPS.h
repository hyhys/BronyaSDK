#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/co/ConsoleProduct.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/pa/PayManagerBase_70663698.h"

#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDCA7C0)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_CHECKREGION_OFFSET UNITYSDK_OFFSET(0x1DDCA7E0)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_CHECKCONSOLEPAY_OFFSET UNITYSDK_OFFSET(0x1DDCA7F0)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_TRYGETPRODUCTS_OFFSET UNITYSDK_OFFSET(0x1DDCAB40)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_LAUNCHCONSOLEPAY_OFFSET UNITYSDK_OFFSET(0x1DDCAC20)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_LAUNCHPREMIUMPAY_OFFSET UNITYSDK_OFFSET(0x1DDCB130)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_LAUNCHPSPAY_OFFSET UNITYSDK_OFFSET(0x1DDCB1D0)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_CHECKPRICE_OFFSET UNITYSDK_OFFSET(0x1DDCAE60)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_GETSAVEPURCHASEAMOUNT_OFFSET UNITYSDK_OFFSET(0x1DDCB390)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_GETPURCHASEJSON_OFFSET UNITYSDK_OFFSET(0x1DDCB500)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_CHECKPURCHASE_OFFSET UNITYSDK_OFFSET(0x1DDCAF30)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_ONCHECKPAY_OFFSET UNITYSDK_OFFSET(0x1DDCCD00)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_SAVEPURCHASE_OFFSET UNITYSDK_OFFSET(0x1DDCD130)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_GETGOODSPLATFORMPRODUCTS_OFFSET UNITYSDK_OFFSET(0x1DDCDA20)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_COMMERCECHECKOUTCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DDCDBD0)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_PREMIUMCHECKOUTCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DDCE070)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_DETECTPSPAY_OFFSET UNITYSDK_OFFSET(0x1DDCE140)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_REQUESTCHECKPAY_OFFSET UNITYSDK_OFFSET(0x1DDCC710)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_COMMERCECHECKOUTCALLBACK_B_20_0_OFFSET UNITYSDK_OFFSET(0x1DDCEA60)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_COMMERCECHECKOUTCALLBACK_B_20_1_OFFSET UNITYSDK_OFFSET(0x1DDCEA70)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_COMMERCECHECKOUTCALLBACK_B_20_2_OFFSET UNITYSDK_OFFSET(0x1DDCEA80)

namespace MiHoYo::SDK::Console::OS {
namespace offsets {
struct PayManagerPS_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9219u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDCA7C0u;
    static constexpr ::std::uintptr_t kRva_CheckRegion = 0x1DDCA7E0u;
    static constexpr int kSlot_CheckRegion = 9;
    static constexpr ::std::uintptr_t kRva_CheckConsolePay = 0x1DDCA7F0u;
    static constexpr int kSlot_CheckConsolePay = 4;
    static constexpr ::std::uintptr_t kRva_TryGetProducts = 0x1DDCAB40u;
    static constexpr int kSlot_TryGetProducts = 5;
    static constexpr ::std::uintptr_t kRva_LaunchConsolePay = 0x1DDCAC20u;
    static constexpr int kSlot_LaunchConsolePay = 7;
    static constexpr ::std::uintptr_t kRva_LaunchPremiumPay = 0x1DDCB130u;
    static constexpr int kSlot_LaunchPremiumPay = 8;
    static constexpr ::std::uintptr_t kRva_LaunchPSPay = 0x1DDCB1D0u;
    static constexpr ::std::uintptr_t kRva_CheckPrice = 0x1DDCAE60u;
    static constexpr ::std::uintptr_t kRva_GetSavePurchaseAmount = 0x1DDCB390u;
    static constexpr ::std::uintptr_t kRva_GetPurchaseJson = 0x1DDCB500u;
    static constexpr ::std::uintptr_t kRva_CheckPurchase = 0x1DDCAF30u;
    static constexpr ::std::uintptr_t kRva_OnCheckPay = 0x1DDCCD00u;
    static constexpr ::std::uintptr_t kRva_SavePurchase = 0x1DDCD130u;
    static constexpr ::std::uintptr_t kRva_GetGoodsPlatformProducts = 0x1DDCDA20u;
    static constexpr int kSlot_GetGoodsPlatformProducts = 6;
    static constexpr ::std::uintptr_t kRva_CommerceCheckoutCallback = 0x1DDCDBD0u;
    static constexpr ::std::uintptr_t kRva_PremiumCheckoutCallback = 0x1DDCE070u;
    static constexpr ::std::uintptr_t kRva_DetectPSPay = 0x1DDCE140u;
    static constexpr ::std::uintptr_t kRva_RequestCheckPay = 0x1DDCC710u;
    static constexpr ::std::uintptr_t kRva_m_CommerceCheckoutCallback_b_u_20_0 = 0x1DDCEA60u;
    static constexpr ::std::uintptr_t kRva_m_CommerceCheckoutCallback_b_u_20_1 = 0x1DDCEA70u;
    static constexpr ::std::uintptr_t kRva_m_CommerceCheckoutCallback_b_u_20_2 = 0x1DDCEA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayManagerPS_TypeDefinitionIndex = 9219u;
#pragma pack(push, 1)
class PayManagerPS : public ::MiHoYo::SDK::Console::PayManagerBase {
public:
    using u_u_c_u_DisplayClass8_0 = ::MiHoYo::SDK::Console::OS::PayManagerPS__u_u_c_u_DisplayClass8_0;
    using u_u_c = ::MiHoYo::SDK::Console::OS::PayManagerPS__u_u_c;
    using u_u_c_u_DisplayClass9_0 = ::MiHoYo::SDK::Console::OS::PayManagerPS__u_u_c_u_DisplayClass9_0;
    using u_u_c_u_DisplayClass10_0 = ::MiHoYo::SDK::Console::OS::PayManagerPS__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass19_0 = ::MiHoYo::SDK::Console::OS::PayManagerPS__u_u_c_u_DisplayClass19_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDCA7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckRegion = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckRegion { static constexpr ::std::uintptr_t rva = 0x1DDCA7E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CheckRegion"; using Fn = Fn_CheckRegion; };
    ::System::Void CheckRegion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_CHECKREGION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_CHECKREGION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CheckRegion() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CheckConsolePay = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CheckConsolePay { static constexpr ::std::uintptr_t rva = 0x1DDCA7F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CheckConsolePay"; using Fn = Fn_CheckConsolePay; };
    ::System::Boolean CheckConsolePay(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_CHECKCONSOLEPAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_CHECKCONSOLEPAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckConsolePay(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_TryGetProducts = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_TryGetProducts { static constexpr ::std::uintptr_t rva = 0x1DDCAB40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TryGetProducts"; using Fn = Fn_TryGetProducts; };
    ::System::Void TryGetProducts(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_TRYGETPRODUCTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_TRYGETPRODUCTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TryGetProducts(::Il2CppArray<::System::String*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LaunchConsolePay = ::System::Void (*)(void*, ::MiHoYo::SDK::Console::ConsoleProduct, const ::MethodInfo*);
    struct Hook_LaunchConsolePay { static constexpr ::std::uintptr_t rva = 0x1DDCAC20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LaunchConsolePay"; using Fn = Fn_LaunchConsolePay; };
    ::System::Void LaunchConsolePay(::MiHoYo::SDK::Console::ConsoleProduct a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_LAUNCHCONSOLEPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Console::ConsoleProduct, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_LAUNCHCONSOLEPAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LaunchConsolePay(::MiHoYo::SDK::Console::ConsoleProduct a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_LaunchPremiumPay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LaunchPremiumPay { static constexpr ::std::uintptr_t rva = 0x1DDCB130u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LaunchPremiumPay"; using Fn = Fn_LaunchPremiumPay; };
    ::System::Void LaunchPremiumPay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_LAUNCHPREMIUMPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_LAUNCHPREMIUMPAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LaunchPremiumPay() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LaunchPSPay = ::System::Void (*)(void*, ::MiHoYo::SDK::Console::ConsoleProduct, const ::MethodInfo*);
    struct Hook_LaunchPSPay { static constexpr ::std::uintptr_t rva = 0x1DDCB1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LaunchPSPay"; using Fn = Fn_LaunchPSPay; };
    ::System::Void LaunchPSPay(::MiHoYo::SDK::Console::ConsoleProduct a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_LAUNCHPSPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Console::ConsoleProduct, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_LAUNCHPSPAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckPrice = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CheckPrice { static constexpr ::std::uintptr_t rva = 0x1DDCAE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPrice"; using Fn = Fn_CheckPrice; };
    ::System::Boolean CheckPrice(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_CHECKPRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_CHECKPRICE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSavePurchaseAmount = ::MiHoYo::SDK::JSONNode* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSavePurchaseAmount { static constexpr ::std::uintptr_t rva = 0x1DDCB390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSavePurchaseAmount"; using Fn = Fn_GetSavePurchaseAmount; };
    ::MiHoYo::SDK::JSONNode* GetSavePurchaseAmount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_GETSAVEPURCHASEAMOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_GETSAVEPURCHASEAMOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPurchaseJson = ::MiHoYo::SDK::JSONNode* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPurchaseJson { static constexpr ::std::uintptr_t rva = 0x1DDCB500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPurchaseJson"; using Fn = Fn_GetPurchaseJson; };
    ::MiHoYo::SDK::JSONNode* GetPurchaseJson(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_GETPURCHASEJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_GETPURCHASEJSON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckPurchase = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckPurchase { static constexpr ::std::uintptr_t rva = 0x1DDCAF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPurchase"; using Fn = Fn_CheckPurchase; };
    ::System::Void CheckPurchase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_CHECKPURCHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_CHECKPURCHASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCheckPay = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnCheckPay { static constexpr ::std::uintptr_t rva = 0x1DDCCD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCheckPay"; using Fn = Fn_OnCheckPay; };
    ::System::Void OnCheckPay(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_ONCHECKPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_ONCHECKPAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SavePurchase = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SavePurchase { static constexpr ::std::uintptr_t rva = 0x1DDCD130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SavePurchase"; using Fn = Fn_SavePurchase; };
    ::System::Void SavePurchase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_SAVEPURCHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_SAVEPURCHASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGoodsPlatformProducts = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetGoodsPlatformProducts { static constexpr ::std::uintptr_t rva = 0x1DDCDA20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetGoodsPlatformProducts"; using Fn = Fn_GetGoodsPlatformProducts; };
    ::System::Void GetGoodsPlatformProducts(::Il2CppArray<::System::String*>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_GETGOODSPLATFORMPRODUCTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_GETGOODSPLATFORMPRODUCTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetGoodsPlatformProducts(::Il2CppArray<::System::String*>* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_CommerceCheckoutCallback = ::System::Void (*)(void*, ::MiHoYo::SDK::PSCommerceDialogCheckoutResult, ::System::Int32, const ::MethodInfo*);
    struct Hook_CommerceCheckoutCallback { static constexpr ::std::uintptr_t rva = 0x1DDCDBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommerceCheckoutCallback"; using Fn = Fn_CommerceCheckoutCallback; };
    ::System::Void CommerceCheckoutCallback(::MiHoYo::SDK::PSCommerceDialogCheckoutResult a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_COMMERCECHECKOUTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PSCommerceDialogCheckoutResult, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_COMMERCECHECKOUTCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PremiumCheckoutCallback = ::System::Void (*)(void*, ::MiHoYo::SDK::PSCommerceDialogCheckoutResult, ::System::Int32, const ::MethodInfo*);
    struct Hook_PremiumCheckoutCallback { static constexpr ::std::uintptr_t rva = 0x1DDCE070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PremiumCheckoutCallback"; using Fn = Fn_PremiumCheckoutCallback; };
    ::System::Void PremiumCheckoutCallback(::MiHoYo::SDK::PSCommerceDialogCheckoutResult a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_PREMIUMCHECKOUTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PSCommerceDialogCheckoutResult, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_PREMIUMCHECKOUTCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DetectPSPay = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DetectPSPay { static constexpr ::std::uintptr_t rva = 0x1DDCE140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetectPSPay"; using Fn = Fn_DetectPSPay; };
    ::System::Void DetectPSPay(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, ::System::String* a7, ::System::String* a8, ::System::String* a9, ::System::Int32 a10, ::Il2CppObject* a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_DETECTPSPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_DETECTPSPAY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_RequestCheckPay = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestCheckPay { static constexpr ::std::uintptr_t rva = 0x1DDCC710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestCheckPay"; using Fn = Fn_RequestCheckPay; };
    ::System::Void RequestCheckPay(::MiHoYo::SDK::JSONNode* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_REQUESTCHECKPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_REQUESTCHECKPAY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_CommerceCheckoutCallback_b_u_20_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CommerceCheckoutCallback_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0x1DDCEA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CommerceCheckoutCallback>b__20_0"; using Fn = Fn_m_CommerceCheckoutCallback_b_u_20_0; };
    ::System::Void m_CommerceCheckoutCallback_b_u_20_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_COMMERCECHECKOUTCALLBACK_B_20_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_COMMERCECHECKOUTCALLBACK_B_20_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CommerceCheckoutCallback_b_u_20_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CommerceCheckoutCallback_b_u_20_1 { static constexpr ::std::uintptr_t rva = 0x1DDCEA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CommerceCheckoutCallback>b__20_1"; using Fn = Fn_m_CommerceCheckoutCallback_b_u_20_1; };
    ::System::Void m_CommerceCheckoutCallback_b_u_20_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_COMMERCECHECKOUTCALLBACK_B_20_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_COMMERCECHECKOUTCALLBACK_B_20_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CommerceCheckoutCallback_b_u_20_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CommerceCheckoutCallback_b_u_20_2 { static constexpr ::std::uintptr_t rva = 0x1DDCEA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CommerceCheckoutCallback>b__20_2"; using Fn = Fn_m_CommerceCheckoutCallback_b_u_20_2; };
    ::System::Void m_CommerceCheckoutCallback_b_u_20_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_COMMERCECHECKOUTCALLBACK_B_20_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_COMMERCECHECKOUTCALLBACK_B_20_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayManagerPS) == 0x98, "PayManagerPS size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::OS
