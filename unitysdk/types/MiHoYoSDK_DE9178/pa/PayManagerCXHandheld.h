#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ha/HandheldProduct.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/pa/PayManagerBase.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_CTOR_OFFSET UNITYSDK_OFFSET(0x1DECDAC0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_CHECKREGION_OFFSET UNITYSDK_OFFSET(0x1DECE360)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_CHECKHANDHELDPAY_OFFSET UNITYSDK_OFFSET(0x1DED1090)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_INNERCONSOLEPAY_OFFSET UNITYSDK_OFFSET(0x1DED10C0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_GETGOODSPLATFORMPRODUCTS_OFFSET UNITYSDK_OFFSET(0x1DECEBC0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_REQUESTRETRIEVETOKEN_OFFSET UNITYSDK_OFFSET(0x1DED1390)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_GETUSERCOLLECTIONSID_OFFSET UNITYSDK_OFFSET(0x1DED1690)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_REQUESTDETECTPAY_OFFSET UNITYSDK_OFFSET(0x1DED1E70)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_GENERATEXSTSACCESSTOKEN_OFFSET UNITYSDK_OFFSET(0x1DED2530)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_TRYGETPRODUCTS_OFFSET UNITYSDK_OFFSET(0x1DECEC20)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_LAUNCHHANDHELDPAY_OFFSET UNITYSDK_OFFSET(0x1DECFAD0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_LAUNCHPREMIUMPAY_OFFSET UNITYSDK_OFFSET(0x1DECFBD0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_GETRETRIEVETOKENKEY_OFFSET UNITYSDK_OFFSET(0x1DED27C0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_LOADSTORAGETOKEN_OFFSET UNITYSDK_OFFSET(0x1DED0C00)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_CHECKOVERDUETIME_OFFSET UNITYSDK_OFFSET(0x1DED12E0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_CHECKCOLLECTIONSIDOVERDUE_OFFSET UNITYSDK_OFFSET(0x1DED1DB0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_LAUNCHCXPAY_OFFSET UNITYSDK_OFFSET(0x1DED28B0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_COMMERCECHECKOUTCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DED2D50)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_RETRIEVETOKEN_OFFSET UNITYSDK_OFFSET(0x1DED1940)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_DETECTCXPAY_OFFSET UNITYSDK_OFFSET(0x1DED3230)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_INNERCONSOLEPAY_B_14_0_OFFSET UNITYSDK_OFFSET(0x1DED3BB0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_COMMERCECHECKOUTCALLBACK_B_28_0_OFFSET UNITYSDK_OFFSET(0x1DED3F60)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_COMMERCECHECKOUTCALLBACK_B_28_1_OFFSET UNITYSDK_OFFSET(0x1DED3F70)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_COMMERCECHECKOUTCALLBACK_B_28_2_OFFSET UNITYSDK_OFFSET(0x1DED3F80)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct PayManagerCXHandheld_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8874u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_collectionsId = 0x98u;
    static constexpr ::std::size_t kField_authToken = 0xA0u;
    static constexpr ::std::size_t kField_collectionsIdRetryTimes = 0xA8u;
    static constexpr ::std::size_t kField_isRegionPurchaseSupported = 0xACu;
    static constexpr ::std::size_t kField_isCollectionsIdRetry = 0xADu;
    static constexpr ::std::size_t kField_authTokenGenerateTime = 0xB0u;
    static constexpr ::std::size_t kField_collectionsIdGenerateTime = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DECDAC0u;
    static constexpr ::std::uintptr_t kRva_CheckRegion = 0x1DECE360u;
    static constexpr int kSlot_CheckRegion = 9;
    static constexpr ::std::uintptr_t kRva_CheckHandheldPay = 0x1DED1090u;
    static constexpr int kSlot_CheckHandheldPay = 4;
    static constexpr ::std::uintptr_t kRva_InnerConsolePay = 0x1DED10C0u;
    static constexpr ::std::uintptr_t kRva_GetGoodsPlatformProducts = 0x1DECEBC0u;
    static constexpr int kSlot_GetGoodsPlatformProducts = 6;
    static constexpr ::std::uintptr_t kRva_RequestRetrieveToken = 0x1DED1390u;
    static constexpr ::std::uintptr_t kRva_GetUserCollectionsId = 0x1DED1690u;
    static constexpr ::std::uintptr_t kRva_RequestDetectPay = 0x1DED1E70u;
    static constexpr ::std::uintptr_t kRva_GenerateXstsAccessToken = 0x1DED2530u;
    static constexpr ::std::uintptr_t kRva_TryGetProducts = 0x1DECEC20u;
    static constexpr int kSlot_TryGetProducts = 5;
    static constexpr ::std::uintptr_t kRva_LaunchHandheldPay = 0x1DECFAD0u;
    static constexpr int kSlot_LaunchHandheldPay = 7;
    static constexpr ::std::uintptr_t kRva_LaunchPremiumPay = 0x1DECFBD0u;
    static constexpr int kSlot_LaunchPremiumPay = 8;
    static constexpr ::std::uintptr_t kRva_GetRetrieveTokenKey = 0x1DED27C0u;
    static constexpr ::std::uintptr_t kRva_LoadStorageToken = 0x1DED0C00u;
    static constexpr ::std::uintptr_t kRva_CheckOverdueTime = 0x1DED12E0u;
    static constexpr ::std::uintptr_t kRva_CheckCollectionsIdOverdue = 0x1DED1DB0u;
    static constexpr ::std::uintptr_t kRva_LaunchCXPay = 0x1DED28B0u;
    static constexpr ::std::uintptr_t kRva_CommerceCheckoutCallback = 0x1DED2D50u;
    static constexpr ::std::uintptr_t kRva_RetrieveToken = 0x1DED1940u;
    static constexpr ::std::uintptr_t kRva_DetectCXPay = 0x1DED3230u;
    static constexpr ::std::uintptr_t kRva_m_InnerConsolePay_b_u_14_0 = 0x1DED3BB0u;
    static constexpr ::std::uintptr_t kRva_m_CommerceCheckoutCallback_b_u_28_0 = 0x1DED3F60u;
    static constexpr ::std::uintptr_t kRva_m_CommerceCheckoutCallback_b_u_28_1 = 0x1DED3F70u;
    static constexpr ::std::uintptr_t kRva_m_CommerceCheckoutCallback_b_u_28_2 = 0x1DED3F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayManagerCXHandheld_TypeDefinitionIndex = 8874u;
#pragma pack(push, 1)
class PayManagerCXHandheld : public ::MiHoYo::SDK::PC::OS::CXHandheld::PayManagerBase {
public:
    using u_u_c_u_DisplayClass16_0 = ::MiHoYo::SDK::PC::OS::CXHandheld::PayManagerCXHandheld__u_u_c_u_DisplayClass16_0;
    using u_u_c_u_DisplayClass17_0 = ::MiHoYo::SDK::PC::OS::CXHandheld::PayManagerCXHandheld__u_u_c_u_DisplayClass17_0;
    using u_u_c_u_DisplayClass18_0 = ::MiHoYo::SDK::PC::OS::CXHandheld::PayManagerCXHandheld__u_u_c_u_DisplayClass18_0;
    using u_u_c = ::MiHoYo::SDK::PC::OS::CXHandheld::PayManagerCXHandheld__u_u_c;
    using u_u_c_u_DisplayClass19_0 = ::MiHoYo::SDK::PC::OS::CXHandheld::PayManagerCXHandheld__u_u_c_u_DisplayClass19_0;
    using u_u_c_u_DisplayClass20_0 = ::MiHoYo::SDK::PC::OS::CXHandheld::PayManagerCXHandheld__u_u_c_u_DisplayClass20_0;
    using u_u_c_u_DisplayClass21_0 = ::MiHoYo::SDK::PC::OS::CXHandheld::PayManagerCXHandheld__u_u_c_u_DisplayClass21_0;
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
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DECDAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckRegion = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckRegion { static constexpr ::std::uintptr_t rva = 0x1DECE360u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CheckRegion"; using Fn = Fn_CheckRegion; };
    ::System::Void CheckRegion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_CHECKREGION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_CHECKREGION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CheckRegion() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CheckHandheldPay = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CheckHandheldPay { static constexpr ::std::uintptr_t rva = 0x1DED1090u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CheckHandheldPay"; using Fn = Fn_CheckHandheldPay; };
    ::System::Boolean CheckHandheldPay(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_CHECKHANDHELDPAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_CHECKHANDHELDPAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckHandheldPay(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_InnerConsolePay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_InnerConsolePay { static constexpr ::std::uintptr_t rva = 0x1DED10C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InnerConsolePay"; using Fn = Fn_InnerConsolePay; };
    ::System::Boolean InnerConsolePay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_INNERCONSOLEPAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_INNERCONSOLEPAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGoodsPlatformProducts = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetGoodsPlatformProducts { static constexpr ::std::uintptr_t rva = 0x1DECEBC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetGoodsPlatformProducts"; using Fn = Fn_GetGoodsPlatformProducts; };
    ::System::Void GetGoodsPlatformProducts(::Il2CppArray<::System::String*>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_GETGOODSPLATFORMPRODUCTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_GETGOODSPLATFORMPRODUCTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetGoodsPlatformProducts(::Il2CppArray<::System::String*>* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_RequestRetrieveToken = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestRetrieveToken { static constexpr ::std::uintptr_t rva = 0x1DED1390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestRetrieveToken"; using Fn = Fn_RequestRetrieveToken; };
    ::System::Void RequestRetrieveToken(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_REQUESTRETRIEVETOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_REQUESTRETRIEVETOKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUserCollectionsId = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetUserCollectionsId { static constexpr ::std::uintptr_t rva = 0x1DED1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUserCollectionsId"; using Fn = Fn_GetUserCollectionsId; };
    ::System::Void GetUserCollectionsId(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_GETUSERCOLLECTIONSID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_GETUSERCOLLECTIONSID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestDetectPay = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RequestDetectPay { static constexpr ::std::uintptr_t rva = 0x1DED1E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestDetectPay"; using Fn = Fn_RequestDetectPay; };
    ::System::Void RequestDetectPay(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_REQUESTDETECTPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_REQUESTDETECTPAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GenerateXstsAccessToken = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GenerateXstsAccessToken { static constexpr ::std::uintptr_t rva = 0x1DED2530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateXstsAccessToken"; using Fn = Fn_GenerateXstsAccessToken; };
    ::System::Void GenerateXstsAccessToken(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_GENERATEXSTSACCESSTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_GENERATEXSTSACCESSTOKEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetProducts = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_TryGetProducts { static constexpr ::std::uintptr_t rva = 0x1DECEC20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TryGetProducts"; using Fn = Fn_TryGetProducts; };
    ::System::Void TryGetProducts(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_TRYGETPRODUCTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_TRYGETPRODUCTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TryGetProducts(::Il2CppArray<::System::String*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LaunchHandheldPay = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldProduct, const ::MethodInfo*);
    struct Hook_LaunchHandheldPay { static constexpr ::std::uintptr_t rva = 0x1DECFAD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LaunchHandheldPay"; using Fn = Fn_LaunchHandheldPay; };
    ::System::Void LaunchHandheldPay(::MiHoYo::SDK::PC::OS::CXHandheld::HandheldProduct a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_LAUNCHHANDHELDPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldProduct, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_LAUNCHHANDHELDPAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LaunchHandheldPay(::MiHoYo::SDK::PC::OS::CXHandheld::HandheldProduct a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_LaunchPremiumPay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LaunchPremiumPay { static constexpr ::std::uintptr_t rva = 0x1DECFBD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LaunchPremiumPay"; using Fn = Fn_LaunchPremiumPay; };
    ::System::Void LaunchPremiumPay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_LAUNCHPREMIUMPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_LAUNCHPREMIUMPAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LaunchPremiumPay() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetRetrieveTokenKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRetrieveTokenKey { static constexpr ::std::uintptr_t rva = 0x1DED27C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRetrieveTokenKey"; using Fn = Fn_GetRetrieveTokenKey; };
    ::System::String* GetRetrieveTokenKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_GETRETRIEVETOKENKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_GETRETRIEVETOKENKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadStorageToken = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadStorageToken { static constexpr ::std::uintptr_t rva = 0x1DED0C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadStorageToken"; using Fn = Fn_LoadStorageToken; };
    ::System::Void LoadStorageToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_LOADSTORAGETOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_LOADSTORAGETOKEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckOverdueTime = ::System::Boolean (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_CheckOverdueTime { static constexpr ::std::uintptr_t rva = 0x1DED12E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckOverdueTime"; using Fn = Fn_CheckOverdueTime; };
    ::System::Boolean CheckOverdueTime(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_CHECKOVERDUETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_CHECKOVERDUETIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckCollectionsIdOverdue = ::System::Boolean (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_CheckCollectionsIdOverdue { static constexpr ::std::uintptr_t rva = 0x1DED1DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCollectionsIdOverdue"; using Fn = Fn_CheckCollectionsIdOverdue; };
    ::System::Boolean CheckCollectionsIdOverdue(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_CHECKCOLLECTIONSIDOVERDUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_CHECKCOLLECTIONSIDOVERDUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LaunchCXPay = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldProduct, const ::MethodInfo*);
    struct Hook_LaunchCXPay { static constexpr ::std::uintptr_t rva = 0x1DED28B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LaunchCXPay"; using Fn = Fn_LaunchCXPay; };
    ::System::Void LaunchCXPay(::MiHoYo::SDK::PC::OS::CXHandheld::HandheldProduct a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_LAUNCHCXPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldProduct, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_LAUNCHCXPAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CommerceCheckoutCallback = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelCheckoutResult*, const ::MethodInfo*);
    struct Hook_CommerceCheckoutCallback { static constexpr ::std::uintptr_t rva = 0x1DED2D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommerceCheckoutCallback"; using Fn = Fn_CommerceCheckoutCallback; };
    ::System::Void CommerceCheckoutCallback(::MiHoYo::SDK::PC::OS::HoYoChannelCheckoutResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_COMMERCECHECKOUTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelCheckoutResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_COMMERCECHECKOUTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RetrieveToken = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RetrieveToken { static constexpr ::std::uintptr_t rva = 0x1DED1940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RetrieveToken"; using Fn = Fn_RetrieveToken; };
    ::System::Void RetrieveToken(::System::String* a1, ::System::String* a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_RETRIEVETOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_RETRIEVETOKEN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DetectCXPay = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DetectCXPay { static constexpr ::std::uintptr_t rva = 0x1DED3230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetectCXPay"; using Fn = Fn_DetectCXPay; };
    ::System::Void DetectCXPay(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, ::System::String* a7, ::System::String* a8, ::System::String* a9, ::System::String* a10, ::Il2CppObject* a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_DETECTCXPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_DETECTCXPAY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_m_InnerConsolePay_b_u_14_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_InnerConsolePay_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0x1DED3BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InnerConsolePay>b__14_0"; using Fn = Fn_m_InnerConsolePay_b_u_14_0; };
    ::System::Void m_InnerConsolePay_b_u_14_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_INNERCONSOLEPAY_B_14_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_INNERCONSOLEPAY_B_14_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CommerceCheckoutCallback_b_u_28_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CommerceCheckoutCallback_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0x1DED3F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CommerceCheckoutCallback>b__28_0"; using Fn = Fn_m_CommerceCheckoutCallback_b_u_28_0; };
    ::System::Void m_CommerceCheckoutCallback_b_u_28_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_COMMERCECHECKOUTCALLBACK_B_28_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_COMMERCECHECKOUTCALLBACK_B_28_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CommerceCheckoutCallback_b_u_28_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CommerceCheckoutCallback_b_u_28_1 { static constexpr ::std::uintptr_t rva = 0x1DED3F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CommerceCheckoutCallback>b__28_1"; using Fn = Fn_m_CommerceCheckoutCallback_b_u_28_1; };
    ::System::Void m_CommerceCheckoutCallback_b_u_28_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_COMMERCECHECKOUTCALLBACK_B_28_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_COMMERCECHECKOUTCALLBACK_B_28_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CommerceCheckoutCallback_b_u_28_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CommerceCheckoutCallback_b_u_28_2 { static constexpr ::std::uintptr_t rva = 0x1DED3F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CommerceCheckoutCallback>b__28_2"; using Fn = Fn_m_CommerceCheckoutCallback_b_u_28_2; };
    ::System::Void m_CommerceCheckoutCallback_b_u_28_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_COMMERCECHECKOUTCALLBACK_B_28_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_COMMERCECHECKOUTCALLBACK_B_28_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayManagerCXHandheld) == 0xC0, "PayManagerCXHandheld size mismatch");
static_assert(offsetof(PayManagerCXHandheld, collectionsId) == 0x98, "PayManagerCXHandheld.collectionsId offset mismatch");
static_assert(offsetof(PayManagerCXHandheld, authToken) == 0xA0, "PayManagerCXHandheld.authToken offset mismatch");
static_assert(offsetof(PayManagerCXHandheld, collectionsIdRetryTimes) == 0xA8, "PayManagerCXHandheld.collectionsIdRetryTimes offset mismatch");
static_assert(offsetof(PayManagerCXHandheld, isRegionPurchaseSupported) == 0xAC, "PayManagerCXHandheld.isRegionPurchaseSupported offset mismatch");
static_assert(offsetof(PayManagerCXHandheld, isCollectionsIdRetry) == 0xAD, "PayManagerCXHandheld.isCollectionsIdRetry offset mismatch");
static_assert(offsetof(PayManagerCXHandheld, authTokenGenerateTime) == 0xB0, "PayManagerCXHandheld.authTokenGenerateTime offset mismatch");
static_assert(offsetof(PayManagerCXHandheld, collectionsIdGenerateTime) == 0xB8, "PayManagerCXHandheld.collectionsIdGenerateTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
