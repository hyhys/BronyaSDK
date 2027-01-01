#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/co/ConsoleProduct.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/pa/PayManagerBase_70663698.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC1A1A0)
#define MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_CHECKREGION_OFFSET UNITYSDK_OFFSET(0x1DC1A190)
#define MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_CHECKCONSOLEPAY_OFFSET UNITYSDK_OFFSET(0x1DC1A6F0)
#define MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_GETGOODSPLATFORMPRODUCTS_OFFSET UNITYSDK_OFFSET(0x1DC1AEA0)
#define MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_REQUESTRETRIEVETOKEN_OFFSET UNITYSDK_OFFSET(0x1DC1AAC0)
#define MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_GETUSERCOLLECTIONSID_OFFSET UNITYSDK_OFFSET(0x1DC1ADC0)
#define MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_REQUESTDETECTPAY_OFFSET UNITYSDK_OFFSET(0x1DC1B350)
#define MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_TRYGETPRODUCTS_OFFSET UNITYSDK_OFFSET(0x1DC1C030)
#define MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_LAUNCHCONSOLEPAY_OFFSET UNITYSDK_OFFSET(0x1DC1C0E0)
#define MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_LAUNCHPREMIUMPAY_OFFSET UNITYSDK_OFFSET(0x1DC1C580)
#define MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_GETRETRIEVETOKENKEY_OFFSET UNITYSDK_OFFSET(0x1DC1C590)
#define MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_LOADSTORAGETOKEN_OFFSET UNITYSDK_OFFSET(0x1DC1A1C0)
#define MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_CHECKOVERDUETIME_OFFSET UNITYSDK_OFFSET(0x1DC1AA10)
#define MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_LAUNCHCXPAY_OFFSET UNITYSDK_OFFSET(0x1DC1C110)
#define MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_COMMERCECHECKOUTCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DC1C620)
#define MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_RETRIEVETOKEN_OFFSET UNITYSDK_OFFSET(0x1DC1AEE0)
#define MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_DETECTCXPAY_OFFSET UNITYSDK_OFFSET(0x1DC1B800)
#define MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_CHECKCONSOLEPAY_B_6_0_OFFSET UNITYSDK_OFFSET(0x1DC1CA10)
#define MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_TRYGETPRODUCTS_B_11_0_OFFSET UNITYSDK_OFFSET(0x1DC1CE50)
#define MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_COMMERCECHECKOUTCALLBACK_B_18_0_OFFSET UNITYSDK_OFFSET(0x1DC1D630)
#define MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_COMMERCECHECKOUTCALLBACK_B_18_1_OFFSET UNITYSDK_OFFSET(0x1DC1D640)
#define MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_COMMERCECHECKOUTCALLBACK_B_18_2_OFFSET UNITYSDK_OFFSET(0x1DC1D650)

namespace MiHoYo::SDK::Console::CN {
namespace offsets {
struct PayManagerCX_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9252u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_authToken = 0x98u;
    static constexpr ::std::size_t kField_authTokenGenerateTime = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC1A1A0u;
    static constexpr ::std::uintptr_t kRva_CheckRegion = 0x1DC1A190u;
    static constexpr int kSlot_CheckRegion = 9;
    static constexpr ::std::uintptr_t kRva_CheckConsolePay = 0x1DC1A6F0u;
    static constexpr int kSlot_CheckConsolePay = 4;
    static constexpr ::std::uintptr_t kRva_GetGoodsPlatformProducts = 0x1DC1AEA0u;
    static constexpr int kSlot_GetGoodsPlatformProducts = 6;
    static constexpr ::std::uintptr_t kRva_RequestRetrieveToken = 0x1DC1AAC0u;
    static constexpr ::std::uintptr_t kRva_GetUserCollectionsId = 0x1DC1ADC0u;
    static constexpr ::std::uintptr_t kRva_RequestDetectPay = 0x1DC1B350u;
    static constexpr ::std::uintptr_t kRva_TryGetProducts = 0x1DC1C030u;
    static constexpr int kSlot_TryGetProducts = 5;
    static constexpr ::std::uintptr_t kRva_LaunchConsolePay = 0x1DC1C0E0u;
    static constexpr int kSlot_LaunchConsolePay = 7;
    static constexpr ::std::uintptr_t kRva_LaunchPremiumPay = 0x1DC1C580u;
    static constexpr int kSlot_LaunchPremiumPay = 8;
    static constexpr ::std::uintptr_t kRva_GetRetrieveTokenKey = 0x1DC1C590u;
    static constexpr ::std::uintptr_t kRva_LoadStorageToken = 0x1DC1A1C0u;
    static constexpr ::std::uintptr_t kRva_CheckOverdueTime = 0x1DC1AA10u;
    static constexpr ::std::uintptr_t kRva_LaunchCXPay = 0x1DC1C110u;
    static constexpr ::std::uintptr_t kRva_CommerceCheckoutCallback = 0x1DC1C620u;
    static constexpr ::std::uintptr_t kRva_RetrieveToken = 0x1DC1AEE0u;
    static constexpr ::std::uintptr_t kRva_DetectCXPay = 0x1DC1B800u;
    static constexpr ::std::uintptr_t kRva_m_CheckConsolePay_b_u_6_0 = 0x1DC1CA10u;
    static constexpr ::std::uintptr_t kRva_m_TryGetProducts_b_u_11_0 = 0x1DC1CE50u;
    static constexpr ::std::uintptr_t kRva_m_CommerceCheckoutCallback_b_u_18_0 = 0x1DC1D630u;
    static constexpr ::std::uintptr_t kRva_m_CommerceCheckoutCallback_b_u_18_1 = 0x1DC1D640u;
    static constexpr ::std::uintptr_t kRva_m_CommerceCheckoutCallback_b_u_18_2 = 0x1DC1D650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayManagerCX_TypeDefinitionIndex = 9252u;
#pragma pack(push, 1)
class PayManagerCX : public ::MiHoYo::SDK::Console::PayManagerBase {
public:
    using u_u_c_u_DisplayClass8_0 = ::MiHoYo::SDK::Console::CN::PayManagerCX__u_u_c_u_DisplayClass8_0;
    using u_u_c_u_DisplayClass9_0 = ::MiHoYo::SDK::Console::CN::PayManagerCX__u_u_c_u_DisplayClass9_0;
    using u_u_c = ::MiHoYo::SDK::Console::CN::PayManagerCX__u_u_c;
    ::System::String* authToken; // 0x98
    ::System::DateTime authTokenGenerateTime; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC1A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckRegion = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckRegion { static constexpr ::std::uintptr_t rva = 0x1DC1A190u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CheckRegion"; using Fn = Fn_CheckRegion; };
    ::System::Void CheckRegion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_CHECKREGION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_CHECKREGION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CheckRegion() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CheckConsolePay = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CheckConsolePay { static constexpr ::std::uintptr_t rva = 0x1DC1A6F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CheckConsolePay"; using Fn = Fn_CheckConsolePay; };
    ::System::Boolean CheckConsolePay(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_CHECKCONSOLEPAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_CHECKCONSOLEPAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckConsolePay(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetGoodsPlatformProducts = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetGoodsPlatformProducts { static constexpr ::std::uintptr_t rva = 0x1DC1AEA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetGoodsPlatformProducts"; using Fn = Fn_GetGoodsPlatformProducts; };
    ::System::Void GetGoodsPlatformProducts(::Il2CppArray<::System::String*>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_GETGOODSPLATFORMPRODUCTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_GETGOODSPLATFORMPRODUCTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetGoodsPlatformProducts(::Il2CppArray<::System::String*>* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_RequestRetrieveToken = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestRetrieveToken { static constexpr ::std::uintptr_t rva = 0x1DC1AAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestRetrieveToken"; using Fn = Fn_RequestRetrieveToken; };
    ::System::Void RequestRetrieveToken(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_REQUESTRETRIEVETOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_REQUESTRETRIEVETOKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUserCollectionsId = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetUserCollectionsId { static constexpr ::std::uintptr_t rva = 0x1DC1ADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUserCollectionsId"; using Fn = Fn_GetUserCollectionsId; };
    ::System::Void GetUserCollectionsId(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_GETUSERCOLLECTIONSID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_GETUSERCOLLECTIONSID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestDetectPay = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RequestDetectPay { static constexpr ::std::uintptr_t rva = 0x1DC1B350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestDetectPay"; using Fn = Fn_RequestDetectPay; };
    ::System::Void RequestDetectPay(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_REQUESTDETECTPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_REQUESTDETECTPAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetProducts = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_TryGetProducts { static constexpr ::std::uintptr_t rva = 0x1DC1C030u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TryGetProducts"; using Fn = Fn_TryGetProducts; };
    ::System::Void TryGetProducts(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_TRYGETPRODUCTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_TRYGETPRODUCTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TryGetProducts(::Il2CppArray<::System::String*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LaunchConsolePay = ::System::Void (*)(void*, ::MiHoYo::SDK::Console::ConsoleProduct, const ::MethodInfo*);
    struct Hook_LaunchConsolePay { static constexpr ::std::uintptr_t rva = 0x1DC1C0E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LaunchConsolePay"; using Fn = Fn_LaunchConsolePay; };
    ::System::Void LaunchConsolePay(::MiHoYo::SDK::Console::ConsoleProduct a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_LAUNCHCONSOLEPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Console::ConsoleProduct, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_LAUNCHCONSOLEPAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LaunchConsolePay(::MiHoYo::SDK::Console::ConsoleProduct a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_LaunchPremiumPay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LaunchPremiumPay { static constexpr ::std::uintptr_t rva = 0x1DC1C580u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LaunchPremiumPay"; using Fn = Fn_LaunchPremiumPay; };
    ::System::Void LaunchPremiumPay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_LAUNCHPREMIUMPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_LAUNCHPREMIUMPAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LaunchPremiumPay() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetRetrieveTokenKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRetrieveTokenKey { static constexpr ::std::uintptr_t rva = 0x1DC1C590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRetrieveTokenKey"; using Fn = Fn_GetRetrieveTokenKey; };
    ::System::String* GetRetrieveTokenKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_GETRETRIEVETOKENKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_GETRETRIEVETOKENKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadStorageToken = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadStorageToken { static constexpr ::std::uintptr_t rva = 0x1DC1A1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadStorageToken"; using Fn = Fn_LoadStorageToken; };
    ::System::Void LoadStorageToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_LOADSTORAGETOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_LOADSTORAGETOKEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckOverdueTime = ::System::Boolean (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_CheckOverdueTime { static constexpr ::std::uintptr_t rva = 0x1DC1AA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckOverdueTime"; using Fn = Fn_CheckOverdueTime; };
    ::System::Boolean CheckOverdueTime(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_CHECKOVERDUETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_CHECKOVERDUETIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LaunchCXPay = ::System::Void (*)(void*, ::MiHoYo::SDK::Console::ConsoleProduct, const ::MethodInfo*);
    struct Hook_LaunchCXPay { static constexpr ::std::uintptr_t rva = 0x1DC1C110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LaunchCXPay"; using Fn = Fn_LaunchCXPay; };
    ::System::Void LaunchCXPay(::MiHoYo::SDK::Console::ConsoleProduct a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_LAUNCHCXPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Console::ConsoleProduct, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_LAUNCHCXPAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CommerceCheckoutCallback = ::System::Void (*)(void*, ::MiHoYo::SDK::PSCommerceDialogCheckoutResult, ::System::Int32, const ::MethodInfo*);
    struct Hook_CommerceCheckoutCallback { static constexpr ::std::uintptr_t rva = 0x1DC1C620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommerceCheckoutCallback"; using Fn = Fn_CommerceCheckoutCallback; };
    ::System::Void CommerceCheckoutCallback(::MiHoYo::SDK::PSCommerceDialogCheckoutResult a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_COMMERCECHECKOUTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PSCommerceDialogCheckoutResult, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_COMMERCECHECKOUTCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RetrieveToken = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RetrieveToken { static constexpr ::std::uintptr_t rva = 0x1DC1AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RetrieveToken"; using Fn = Fn_RetrieveToken; };
    ::System::Void RetrieveToken(::System::String* a1, ::System::String* a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_RETRIEVETOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_RETRIEVETOKEN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DetectCXPay = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DetectCXPay { static constexpr ::std::uintptr_t rva = 0x1DC1B800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetectCXPay"; using Fn = Fn_DetectCXPay; };
    ::System::Void DetectCXPay(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, ::System::String* a7, ::System::String* a8, ::System::String* a9, ::Il2CppObject* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_DETECTCXPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_DETECTCXPAY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_m_CheckConsolePay_b_u_6_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CheckConsolePay_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0x1DC1CA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckConsolePay>b__6_0"; using Fn = Fn_m_CheckConsolePay_b_u_6_0; };
    ::System::Void m_CheckConsolePay_b_u_6_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_CHECKCONSOLEPAY_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_CHECKCONSOLEPAY_B_6_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryGetProducts_b_u_11_0 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::MiHoYo::SDK::Console::ConsoleProduct>*, const ::MethodInfo*);
    struct Hook_m_TryGetProducts_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0x1DC1CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryGetProducts>b__11_0"; using Fn = Fn_m_TryGetProducts_b_u_11_0; };
    ::System::Void m_TryGetProducts_b_u_11_0(::System::Int32 a1, ::Il2CppArray<::MiHoYo::SDK::Console::ConsoleProduct>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_TRYGETPRODUCTS_B_11_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::MiHoYo::SDK::Console::ConsoleProduct>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_TRYGETPRODUCTS_B_11_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CommerceCheckoutCallback_b_u_18_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CommerceCheckoutCallback_b_u_18_0 { static constexpr ::std::uintptr_t rva = 0x1DC1D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CommerceCheckoutCallback>b__18_0"; using Fn = Fn_m_CommerceCheckoutCallback_b_u_18_0; };
    ::System::Void m_CommerceCheckoutCallback_b_u_18_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_COMMERCECHECKOUTCALLBACK_B_18_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_COMMERCECHECKOUTCALLBACK_B_18_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CommerceCheckoutCallback_b_u_18_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CommerceCheckoutCallback_b_u_18_1 { static constexpr ::std::uintptr_t rva = 0x1DC1D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CommerceCheckoutCallback>b__18_1"; using Fn = Fn_m_CommerceCheckoutCallback_b_u_18_1; };
    ::System::Void m_CommerceCheckoutCallback_b_u_18_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_COMMERCECHECKOUTCALLBACK_B_18_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_COMMERCECHECKOUTCALLBACK_B_18_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CommerceCheckoutCallback_b_u_18_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CommerceCheckoutCallback_b_u_18_2 { static constexpr ::std::uintptr_t rva = 0x1DC1D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CommerceCheckoutCallback>b__18_2"; using Fn = Fn_m_CommerceCheckoutCallback_b_u_18_2; };
    ::System::Void m_CommerceCheckoutCallback_b_u_18_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_COMMERCECHECKOUTCALLBACK_B_18_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_PAYMANAGERCX_COMMERCECHECKOUTCALLBACK_B_18_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayManagerCX) == 0xA8, "PayManagerCX size mismatch");
static_assert(offsetof(PayManagerCX, authToken) == 0x98, "PayManagerCX.authToken offset mismatch");
static_assert(offsetof(PayManagerCX, authTokenGenerateTime) == 0xA0, "PayManagerCX.authTokenGenerateTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::CN
