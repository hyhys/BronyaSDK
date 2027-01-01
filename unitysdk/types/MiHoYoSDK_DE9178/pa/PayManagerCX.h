#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/co/ConsoleProduct.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/pa/PayManagerBase_70663698.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC78C30)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_CHECKREGION_OFFSET UNITYSDK_OFFSET(0x1DC78C70)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_CHECKCONSOLEPAY_OFFSET UNITYSDK_OFFSET(0x1DC78DF0)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_INNERCONSOLEPAY_OFFSET UNITYSDK_OFFSET(0x1DC78E20)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_GETGOODSPLATFORMPRODUCTS_OFFSET UNITYSDK_OFFSET(0x1DC79650)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_REQUESTRETRIEVETOKEN_OFFSET UNITYSDK_OFFSET(0x1DC790E0)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_GETUSERCOLLECTIONSID_OFFSET UNITYSDK_OFFSET(0x1DC793F0)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_REQUESTDETECTPAY_OFFSET UNITYSDK_OFFSET(0x1DC79680)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_GENERATEXSTSACCESSTOKEN_OFFSET UNITYSDK_OFFSET(0x1DDC56C0)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_TRYGETPRODUCTS_OFFSET UNITYSDK_OFFSET(0x1DDC5840)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_LAUNCHCONSOLEPAY_OFFSET UNITYSDK_OFFSET(0x1DDC5D00)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_LAUNCHPREMIUMPAY_OFFSET UNITYSDK_OFFSET(0x1DDC5E00)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_GETRETRIEVETOKENKEY_OFFSET UNITYSDK_OFFSET(0x1DDC5E10)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_LOADSTORAGETOKEN_OFFSET UNITYSDK_OFFSET(0x1DDC5EA0)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_CHECKOVERDUETIME_OFFSET UNITYSDK_OFFSET(0x1DDC63D0)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_CHECKCOLLECTIONSIDOVERDUE_OFFSET UNITYSDK_OFFSET(0x1DDC6480)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_LAUNCHCXPAY_OFFSET UNITYSDK_OFFSET(0x1DDC6540)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_COMMERCECHECKOUTCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DDC69E0)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_RETRIEVETOKEN_OFFSET UNITYSDK_OFFSET(0x1DDC77F0)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_DETECTCXPAY_OFFSET UNITYSDK_OFFSET(0x1DDC7C50)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_INNERCONSOLEPAY_B_14_0_OFFSET UNITYSDK_OFFSET(0x1DDC8550)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_COMMERCECHECKOUTCALLBACK_B_28_0_OFFSET UNITYSDK_OFFSET(0x1DDC8990)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_COMMERCECHECKOUTCALLBACK_B_28_1_OFFSET UNITYSDK_OFFSET(0x1DDC89A0)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_COMMERCECHECKOUTCALLBACK_B_28_2_OFFSET UNITYSDK_OFFSET(0x1DDC89B0)

namespace MiHoYo::SDK::Console::OS {
namespace offsets {
struct PayManagerCX_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9225u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_collectionsId = 0x98u;
    static constexpr ::std::size_t kField_authToken = 0xA0u;
    static constexpr ::std::size_t kField_collectionsIdRetryTimes = 0xA8u;
    static constexpr ::std::size_t kField_isRegionPurchaseSupported = 0xACu;
    static constexpr ::std::size_t kField_isCollectionsIdRetry = 0xADu;
    static constexpr ::std::size_t kField_authTokenGenerateTime = 0xB0u;
    static constexpr ::std::size_t kField_collectionsIdGenerateTime = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC78C30u;
    static constexpr ::std::uintptr_t kRva_CheckRegion = 0x1DC78C70u;
    static constexpr int kSlot_CheckRegion = 9;
    static constexpr ::std::uintptr_t kRva_CheckConsolePay = 0x1DC78DF0u;
    static constexpr int kSlot_CheckConsolePay = 4;
    static constexpr ::std::uintptr_t kRva_InnerConsolePay = 0x1DC78E20u;
    static constexpr ::std::uintptr_t kRva_GetGoodsPlatformProducts = 0x1DC79650u;
    static constexpr int kSlot_GetGoodsPlatformProducts = 6;
    static constexpr ::std::uintptr_t kRva_RequestRetrieveToken = 0x1DC790E0u;
    static constexpr ::std::uintptr_t kRva_GetUserCollectionsId = 0x1DC793F0u;
    static constexpr ::std::uintptr_t kRva_RequestDetectPay = 0x1DC79680u;
    static constexpr ::std::uintptr_t kRva_GenerateXstsAccessToken = 0x1DDC56C0u;
    static constexpr ::std::uintptr_t kRva_TryGetProducts = 0x1DDC5840u;
    static constexpr int kSlot_TryGetProducts = 5;
    static constexpr ::std::uintptr_t kRva_LaunchConsolePay = 0x1DDC5D00u;
    static constexpr int kSlot_LaunchConsolePay = 7;
    static constexpr ::std::uintptr_t kRva_LaunchPremiumPay = 0x1DDC5E00u;
    static constexpr int kSlot_LaunchPremiumPay = 8;
    static constexpr ::std::uintptr_t kRva_GetRetrieveTokenKey = 0x1DDC5E10u;
    static constexpr ::std::uintptr_t kRva_LoadStorageToken = 0x1DDC5EA0u;
    static constexpr ::std::uintptr_t kRva_CheckOverdueTime = 0x1DDC63D0u;
    static constexpr ::std::uintptr_t kRva_CheckCollectionsIdOverdue = 0x1DDC6480u;
    static constexpr ::std::uintptr_t kRva_LaunchCXPay = 0x1DDC6540u;
    static constexpr ::std::uintptr_t kRva_CommerceCheckoutCallback = 0x1DDC69E0u;
    static constexpr ::std::uintptr_t kRva_RetrieveToken = 0x1DDC77F0u;
    static constexpr ::std::uintptr_t kRva_DetectCXPay = 0x1DDC7C50u;
    static constexpr ::std::uintptr_t kRva_m_InnerConsolePay_b_u_14_0 = 0x1DDC8550u;
    static constexpr ::std::uintptr_t kRva_m_CommerceCheckoutCallback_b_u_28_0 = 0x1DDC8990u;
    static constexpr ::std::uintptr_t kRva_m_CommerceCheckoutCallback_b_u_28_1 = 0x1DDC89A0u;
    static constexpr ::std::uintptr_t kRva_m_CommerceCheckoutCallback_b_u_28_2 = 0x1DDC89B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayManagerCX_TypeDefinitionIndex = 9225u;
#pragma pack(push, 1)
class PayManagerCX : public ::MiHoYo::SDK::Console::PayManagerBase {
public:
    using u_u_c_u_DisplayClass16_0 = ::MiHoYo::SDK::Console::OS::PayManagerCX__u_u_c_u_DisplayClass16_0;
    using u_u_c_u_DisplayClass17_0 = ::MiHoYo::SDK::Console::OS::PayManagerCX__u_u_c_u_DisplayClass17_0;
    using u_u_c_u_DisplayClass18_0 = ::MiHoYo::SDK::Console::OS::PayManagerCX__u_u_c_u_DisplayClass18_0;
    using u_u_c = ::MiHoYo::SDK::Console::OS::PayManagerCX__u_u_c;
    using u_u_c_u_DisplayClass19_0 = ::MiHoYo::SDK::Console::OS::PayManagerCX__u_u_c_u_DisplayClass19_0;
    using u_u_c_u_DisplayClass20_0 = ::MiHoYo::SDK::Console::OS::PayManagerCX__u_u_c_u_DisplayClass20_0;
    using u_u_c_u_DisplayClass21_0 = ::MiHoYo::SDK::Console::OS::PayManagerCX__u_u_c_u_DisplayClass21_0;
    ::System::String* collectionsId; // 0x98
    ::System::String* authToken; // 0xA0
    ::System::Int32 collectionsIdRetryTimes; // 0xA8
    ::System::Boolean isRegionPurchaseSupported; // 0xAC
    ::System::Boolean isCollectionsIdRetry; // 0xAD
    ::std::uint8_t _pad_0xAE[0x2];
    ::System::DateTime authTokenGenerateTime; // 0xB0
    ::System::DateTime collectionsIdGenerateTime; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC78C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckRegion = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckRegion { static constexpr ::std::uintptr_t rva = 0x1DC78C70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CheckRegion"; using Fn = Fn_CheckRegion; };
    ::System::Void CheckRegion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_CHECKREGION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_CHECKREGION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CheckRegion() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CheckConsolePay = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CheckConsolePay { static constexpr ::std::uintptr_t rva = 0x1DC78DF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CheckConsolePay"; using Fn = Fn_CheckConsolePay; };
    ::System::Boolean CheckConsolePay(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_CHECKCONSOLEPAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_CHECKCONSOLEPAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckConsolePay(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_InnerConsolePay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_InnerConsolePay { static constexpr ::std::uintptr_t rva = 0x1DC78E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InnerConsolePay"; using Fn = Fn_InnerConsolePay; };
    ::System::Boolean InnerConsolePay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_INNERCONSOLEPAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_INNERCONSOLEPAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGoodsPlatformProducts = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetGoodsPlatformProducts { static constexpr ::std::uintptr_t rva = 0x1DC79650u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetGoodsPlatformProducts"; using Fn = Fn_GetGoodsPlatformProducts; };
    ::System::Void GetGoodsPlatformProducts(::Il2CppArray<::System::String*>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_GETGOODSPLATFORMPRODUCTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_GETGOODSPLATFORMPRODUCTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetGoodsPlatformProducts(::Il2CppArray<::System::String*>* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_RequestRetrieveToken = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestRetrieveToken { static constexpr ::std::uintptr_t rva = 0x1DC790E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestRetrieveToken"; using Fn = Fn_RequestRetrieveToken; };
    ::System::Void RequestRetrieveToken(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_REQUESTRETRIEVETOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_REQUESTRETRIEVETOKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUserCollectionsId = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetUserCollectionsId { static constexpr ::std::uintptr_t rva = 0x1DC793F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUserCollectionsId"; using Fn = Fn_GetUserCollectionsId; };
    ::System::Void GetUserCollectionsId(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_GETUSERCOLLECTIONSID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_GETUSERCOLLECTIONSID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestDetectPay = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RequestDetectPay { static constexpr ::std::uintptr_t rva = 0x1DC79680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestDetectPay"; using Fn = Fn_RequestDetectPay; };
    ::System::Void RequestDetectPay(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_REQUESTDETECTPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_REQUESTDETECTPAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GenerateXstsAccessToken = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GenerateXstsAccessToken { static constexpr ::std::uintptr_t rva = 0x1DDC56C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateXstsAccessToken"; using Fn = Fn_GenerateXstsAccessToken; };
    ::System::Void GenerateXstsAccessToken(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_GENERATEXSTSACCESSTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_GENERATEXSTSACCESSTOKEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetProducts = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_TryGetProducts { static constexpr ::std::uintptr_t rva = 0x1DDC5840u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TryGetProducts"; using Fn = Fn_TryGetProducts; };
    ::System::Void TryGetProducts(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_TRYGETPRODUCTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_TRYGETPRODUCTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TryGetProducts(::Il2CppArray<::System::String*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LaunchConsolePay = ::System::Void (*)(void*, ::MiHoYo::SDK::Console::ConsoleProduct, const ::MethodInfo*);
    struct Hook_LaunchConsolePay { static constexpr ::std::uintptr_t rva = 0x1DDC5D00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LaunchConsolePay"; using Fn = Fn_LaunchConsolePay; };
    ::System::Void LaunchConsolePay(::MiHoYo::SDK::Console::ConsoleProduct a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_LAUNCHCONSOLEPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Console::ConsoleProduct, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_LAUNCHCONSOLEPAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LaunchConsolePay(::MiHoYo::SDK::Console::ConsoleProduct a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_LaunchPremiumPay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LaunchPremiumPay { static constexpr ::std::uintptr_t rva = 0x1DDC5E00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LaunchPremiumPay"; using Fn = Fn_LaunchPremiumPay; };
    ::System::Void LaunchPremiumPay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_LAUNCHPREMIUMPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_LAUNCHPREMIUMPAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LaunchPremiumPay() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetRetrieveTokenKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRetrieveTokenKey { static constexpr ::std::uintptr_t rva = 0x1DDC5E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRetrieveTokenKey"; using Fn = Fn_GetRetrieveTokenKey; };
    ::System::String* GetRetrieveTokenKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_GETRETRIEVETOKENKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_GETRETRIEVETOKENKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadStorageToken = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadStorageToken { static constexpr ::std::uintptr_t rva = 0x1DDC5EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadStorageToken"; using Fn = Fn_LoadStorageToken; };
    ::System::Void LoadStorageToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_LOADSTORAGETOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_LOADSTORAGETOKEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckOverdueTime = ::System::Boolean (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_CheckOverdueTime { static constexpr ::std::uintptr_t rva = 0x1DDC63D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckOverdueTime"; using Fn = Fn_CheckOverdueTime; };
    ::System::Boolean CheckOverdueTime(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_CHECKOVERDUETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_CHECKOVERDUETIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckCollectionsIdOverdue = ::System::Boolean (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_CheckCollectionsIdOverdue { static constexpr ::std::uintptr_t rva = 0x1DDC6480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCollectionsIdOverdue"; using Fn = Fn_CheckCollectionsIdOverdue; };
    ::System::Boolean CheckCollectionsIdOverdue(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_CHECKCOLLECTIONSIDOVERDUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_CHECKCOLLECTIONSIDOVERDUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LaunchCXPay = ::System::Void (*)(void*, ::MiHoYo::SDK::Console::ConsoleProduct, const ::MethodInfo*);
    struct Hook_LaunchCXPay { static constexpr ::std::uintptr_t rva = 0x1DDC6540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LaunchCXPay"; using Fn = Fn_LaunchCXPay; };
    ::System::Void LaunchCXPay(::MiHoYo::SDK::Console::ConsoleProduct a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_LAUNCHCXPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Console::ConsoleProduct, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_LAUNCHCXPAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CommerceCheckoutCallback = ::System::Void (*)(void*, ::MiHoYo::SDK::PSCommerceDialogCheckoutResult, ::System::Int32, const ::MethodInfo*);
    struct Hook_CommerceCheckoutCallback { static constexpr ::std::uintptr_t rva = 0x1DDC69E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommerceCheckoutCallback"; using Fn = Fn_CommerceCheckoutCallback; };
    ::System::Void CommerceCheckoutCallback(::MiHoYo::SDK::PSCommerceDialogCheckoutResult a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_COMMERCECHECKOUTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PSCommerceDialogCheckoutResult, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_COMMERCECHECKOUTCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RetrieveToken = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RetrieveToken { static constexpr ::std::uintptr_t rva = 0x1DDC77F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RetrieveToken"; using Fn = Fn_RetrieveToken; };
    ::System::Void RetrieveToken(::System::String* a1, ::System::String* a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_RETRIEVETOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_RETRIEVETOKEN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DetectCXPay = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DetectCXPay { static constexpr ::std::uintptr_t rva = 0x1DDC7C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetectCXPay"; using Fn = Fn_DetectCXPay; };
    ::System::Void DetectCXPay(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, ::System::String* a7, ::System::String* a8, ::System::String* a9, ::System::String* a10, ::Il2CppObject* a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_DETECTCXPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_DETECTCXPAY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_m_InnerConsolePay_b_u_14_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_InnerConsolePay_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0x1DDC8550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InnerConsolePay>b__14_0"; using Fn = Fn_m_InnerConsolePay_b_u_14_0; };
    ::System::Void m_InnerConsolePay_b_u_14_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_INNERCONSOLEPAY_B_14_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_INNERCONSOLEPAY_B_14_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CommerceCheckoutCallback_b_u_28_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CommerceCheckoutCallback_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0x1DDC8990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CommerceCheckoutCallback>b__28_0"; using Fn = Fn_m_CommerceCheckoutCallback_b_u_28_0; };
    ::System::Void m_CommerceCheckoutCallback_b_u_28_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_COMMERCECHECKOUTCALLBACK_B_28_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_COMMERCECHECKOUTCALLBACK_B_28_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CommerceCheckoutCallback_b_u_28_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CommerceCheckoutCallback_b_u_28_1 { static constexpr ::std::uintptr_t rva = 0x1DDC89A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CommerceCheckoutCallback>b__28_1"; using Fn = Fn_m_CommerceCheckoutCallback_b_u_28_1; };
    ::System::Void m_CommerceCheckoutCallback_b_u_28_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_COMMERCECHECKOUTCALLBACK_B_28_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_COMMERCECHECKOUTCALLBACK_B_28_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CommerceCheckoutCallback_b_u_28_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CommerceCheckoutCallback_b_u_28_2 { static constexpr ::std::uintptr_t rva = 0x1DDC89B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CommerceCheckoutCallback>b__28_2"; using Fn = Fn_m_CommerceCheckoutCallback_b_u_28_2; };
    ::System::Void m_CommerceCheckoutCallback_b_u_28_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_COMMERCECHECKOUTCALLBACK_B_28_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERCX_COMMERCECHECKOUTCALLBACK_B_28_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayManagerCX) == 0xC0, "PayManagerCX size mismatch");
static_assert(offsetof(PayManagerCX, collectionsId) == 0x98, "PayManagerCX.collectionsId offset mismatch");
static_assert(offsetof(PayManagerCX, authToken) == 0xA0, "PayManagerCX.authToken offset mismatch");
static_assert(offsetof(PayManagerCX, collectionsIdRetryTimes) == 0xA8, "PayManagerCX.collectionsIdRetryTimes offset mismatch");
static_assert(offsetof(PayManagerCX, isRegionPurchaseSupported) == 0xAC, "PayManagerCX.isRegionPurchaseSupported offset mismatch");
static_assert(offsetof(PayManagerCX, isCollectionsIdRetry) == 0xAD, "PayManagerCX.isCollectionsIdRetry offset mismatch");
static_assert(offsetof(PayManagerCX, authTokenGenerateTime) == 0xB0, "PayManagerCX.authTokenGenerateTime offset mismatch");
static_assert(offsetof(PayManagerCX, collectionsIdGenerateTime) == 0xB8, "PayManagerCX.collectionsIdGenerateTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::OS
