#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ho/HoYoChannel.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEEA300)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DF05530)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_GETCHANNEL_OFFSET UNITYSDK_OFFSET(0x1DF010E0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_USEHOYOCHANNEL_OFFSET UNITYSDK_OFFSET(0x1DF010F0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_INIT_OFFSET UNITYSDK_OFFSET(0x1DF01100)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_ISHANDHELD_OFFSET UNITYSDK_OFFSET(0x1DF01970)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_LOGIN_OFFSET UNITYSDK_OFFSET(0x1DF01980)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_LOGIN_OFFSET_2 UNITYSDK_OFFSET(0x1DF01C10)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_GETPRODUCTLIST_OFFSET UNITYSDK_OFFSET(0x1DF01C20)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_PAY_OFFSET UNITYSDK_OFFSET(0x1DF027B0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_CHECKENTITLEMENTS_OFFSET UNITYSDK_OFFSET(0x1DF034A0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_GETUSERNAME_OFFSET UNITYSDK_OFFSET(0x1DF03770)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_GETUSERID_OFFSET UNITYSDK_OFFSET(0x1DF03810)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_GETSANDBOXID_OFFSET UNITYSDK_OFFSET(0x1DF038B0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_GETACCOUNTCOUNTRY_OFFSET UNITYSDK_OFFSET(0x1DF03960)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_RESET_OFFSET UNITYSDK_OFFSET(0x1DF03A10)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_GENERATEACCESSTOKEN_OFFSET UNITYSDK_OFFSET(0x1DF01AD0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_ONGETPRODUCTLISTERROR_OFFSET UNITYSDK_OFFSET(0x1DF02560)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_ONGETPRODUCTLISTERROR_OFFSET_2 UNITYSDK_OFFSET(0x1DF023B0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_QUERYPRODUCTANDPAY_OFFSET UNITYSDK_OFFSET(0x1DF03200)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_STARTPAYMENTFLOW_OFFSET UNITYSDK_OFFSET(0x1DF03340)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_OPENXBOXCHECKOUT_OFFSET UNITYSDK_OFFSET(0x1DF03C10)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_SCHEDULEDETECTPAYPOLLING_OFFSET UNITYSDK_OFFSET(0x1DF03E00)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_ONPAYCALLBACKFAIL_OFFSET UNITYSDK_OFFSET(0x1DF02FE0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_ONPAYCALLBACKCANCEL_OFFSET UNITYSDK_OFFSET(0x1DF04380)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_ONPAYCALLBACKSUCCESS_OFFSET UNITYSDK_OFFSET(0x1DF04570)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_ENSUREAUTHTOKEN_OFFSET UNITYSDK_OFFSET(0x1DF03690)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_REQUESTRETRIEVETOKEN_OFFSET UNITYSDK_OFFSET(0x1DF04800)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_ENSURECOLLECTIONSID_OFFSET UNITYSDK_OFFSET(0x1DF049E0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_HANDLECOLLECTIONSIDERROR_OFFSET UNITYSDK_OFFSET(0x1DF04C60)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_GETRETRIEVETOKENKEY_OFFSET UNITYSDK_OFFSET(0x1DF03BA0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_LOADSTORAGETOKEN_OFFSET UNITYSDK_OFFSET(0x1DF01540)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_SAVETOKENTOSTORAGE_OFFSET UNITYSDK_OFFSET(0x1DF04F10)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_CHECKTOKENVALIDITY_OFFSET UNITYSDK_OFFSET(0x1DF04750)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_CHECKCOLLECTIONSIDVALIDITY_OFFSET UNITYSDK_OFFSET(0x1DF04BA0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_CHECKREGION_OFFSET UNITYSDK_OFFSET(0x1DF01360)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_REQUESTDETECTPAY_OFFSET UNITYSDK_OFFSET(0x1DF052A0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_GETDEFAULTBODY_OFFSET UNITYSDK_OFFSET(0x1DF022A0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_SDKREPORTPAY_OFFSET UNITYSDK_OFFSET(0x1DF041B0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_INIT_B_24_0_OFFSET UNITYSDK_OFFSET(0x1DF055D0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_CHECKENTITLEMENTS_B_30_0_OFFSET UNITYSDK_OFFSET(0x1DF05AA0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_CHECKENTITLEMENTS_B_30_1_OFFSET UNITYSDK_OFFSET(0x1DF05B60)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_SCHEDULEDETECTPAYPOLLING_B_42_0_OFFSET UNITYSDK_OFFSET(0x1DF05BE0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_SCHEDULEDETECTPAYPOLLING_B_42_1_OFFSET UNITYSDK_OFFSET(0x1DF05BF0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_SCHEDULEDETECTPAYPOLLING_B_42_2_OFFSET UNITYSDK_OFFSET(0x1DF05C00)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelXbox_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8734u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__authToken = 0x10u;
    static constexpr ::std::size_t kField__collectionsId = 0x18u;
    static constexpr ::std::size_t kField__xuid = 0x20u;
    static constexpr ::std::size_t kField__sandboxId = 0x28u;
    static constexpr ::std::size_t kField__payCallback = 0x30u;
    static constexpr ::std::size_t kField__countryCode = 0x38u;
    static constexpr ::std::size_t kField__currentPayInfo = 0x40u;
    static constexpr ::std::size_t kField__gamertag = 0x48u;
    static constexpr ::std::size_t kField__collectionsIdRetryTimes = 0x50u;
    static constexpr ::std::size_t kField__authTokenGenerateTime = 0x58u;
    static constexpr ::std::size_t kField__isXboxHandheld = 0x60u;
    static constexpr ::std::size_t kField__isCollectionsIdRetry = 0x61u;
    static constexpr ::std::size_t kField__isPaying = 0x62u;
    static constexpr ::std::size_t kField__isChannelDllAvailable = 0x63u;
    static constexpr ::std::size_t kField__isRegionPurchaseSupported = 0x64u;
    static constexpr ::std::size_t kField__collectionsIdGenerateTime = 0x68u;
    static constexpr ::std::uint32_t kStatic__productDataMapCache = 0x54C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEEA300u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DF05530u;
    static constexpr ::std::uintptr_t kRva_GetChannel = 0x1DF010E0u;
    static constexpr int kSlot_GetChannel = 5;
    static constexpr ::std::uintptr_t kRva_UseHoYoChannel = 0x1DF010F0u;
    static constexpr int kSlot_UseHoYoChannel = 6;
    static constexpr ::std::uintptr_t kRva_Init = 0x1DF01100u;
    static constexpr int kSlot_Init = 7;
    static constexpr ::std::uintptr_t kRva_IsHandheld = 0x1DF01970u;
    static constexpr int kSlot_IsHandheld = 4;
    static constexpr ::std::uintptr_t kRva_Login = 0x1DF01980u;
    static constexpr int kSlot_Login = 11;
    static constexpr ::std::uintptr_t kRva_Login_2 = 0x1DF01C10u;
    static constexpr int kSlot_Login_2 = 12;
    static constexpr ::std::uintptr_t kRva_GetProductList = 0x1DF01C20u;
    static constexpr int kSlot_GetProductList = 8;
    static constexpr ::std::uintptr_t kRva_Pay = 0x1DF027B0u;
    static constexpr int kSlot_Pay = 9;
    static constexpr ::std::uintptr_t kRva_CheckEntitlements = 0x1DF034A0u;
    static constexpr int kSlot_CheckEntitlements = 10;
    static constexpr ::std::uintptr_t kRva_GetUserName_ = 0x1DF03770u;
    static constexpr int kSlot_GetUserName_ = 13;
    static constexpr ::std::uintptr_t kRva_GetUserId = 0x1DF03810u;
    static constexpr int kSlot_GetUserId = 14;
    static constexpr ::std::uintptr_t kRva_GetSandboxId = 0x1DF038B0u;
    static constexpr int kSlot_GetSandboxId = 15;
    static constexpr ::std::uintptr_t kRva_GetAccountCountry = 0x1DF03960u;
    static constexpr int kSlot_GetAccountCountry = 16;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1DF03A10u;
    static constexpr int kSlot_Reset = 19;
    static constexpr ::std::uintptr_t kRva_GenerateAccessToken = 0x1DF01AD0u;
    static constexpr ::std::uintptr_t kRva_OnGetProductListError = 0x1DF02560u;
    static constexpr ::std::uintptr_t kRva_OnGetProductListError_2 = 0x1DF023B0u;
    static constexpr ::std::uintptr_t kRva_QueryProductAndPay = 0x1DF03200u;
    static constexpr ::std::uintptr_t kRva_StartPaymentFlow = 0x1DF03340u;
    static constexpr ::std::uintptr_t kRva_OpenXboxCheckout = 0x1DF03C10u;
    static constexpr ::std::uintptr_t kRva_ScheduleDetectPayPolling = 0x1DF03E00u;
    static constexpr ::std::uintptr_t kRva_OnPayCallbackFail = 0x1DF02FE0u;
    static constexpr ::std::uintptr_t kRva_OnPayCallbackCancel = 0x1DF04380u;
    static constexpr ::std::uintptr_t kRva_OnPayCallbackSuccess = 0x1DF04570u;
    static constexpr ::std::uintptr_t kRva_EnsureAuthToken = 0x1DF03690u;
    static constexpr ::std::uintptr_t kRva_RequestRetrieveToken = 0x1DF04800u;
    static constexpr ::std::uintptr_t kRva_EnsureCollectionsId = 0x1DF049E0u;
    static constexpr ::std::uintptr_t kRva_HandleCollectionsIdError = 0x1DF04C60u;
    static constexpr ::std::uintptr_t kRva_GetRetrieveTokenKey = 0x1DF03BA0u;
    static constexpr ::std::uintptr_t kRva_LoadStorageToken = 0x1DF01540u;
    static constexpr ::std::uintptr_t kRva_SaveTokenToStorage = 0x1DF04F10u;
    static constexpr ::std::uintptr_t kRva_CheckTokenValidity = 0x1DF04750u;
    static constexpr ::std::uintptr_t kRva_CheckCollectionsIdValidity = 0x1DF04BA0u;
    static constexpr ::std::uintptr_t kRva_CheckRegion = 0x1DF01360u;
    static constexpr ::std::uintptr_t kRva_RequestDetectPay = 0x1DF052A0u;
    static constexpr ::std::uintptr_t kRva_GetDefaultBody = 0x1DF022A0u;
    static constexpr ::std::uintptr_t kRva_SDKReportPay = 0x1DF041B0u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_24_0 = 0x1DF055D0u;
    static constexpr ::std::uintptr_t kRva_m_CheckEntitlements_b_u_30_0 = 0x1DF05AA0u;
    static constexpr ::std::uintptr_t kRva_m_CheckEntitlements_b_u_30_1 = 0x1DF05B60u;
    static constexpr ::std::uintptr_t kRva_m_ScheduleDetectPayPolling_b_u_42_0 = 0x1DF05BE0u;
    static constexpr ::std::uintptr_t kRva_m_ScheduleDetectPayPolling_b_u_42_1 = 0x1DF05BF0u;
    static constexpr ::std::uintptr_t kRva_m_ScheduleDetectPayPolling_b_u_42_2 = 0x1DF05C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelXbox_TypeDefinitionIndex = 8734u;
#pragma pack(push, 1)
class HoYoChannelXbox : public ::MiHoYo::SDK::PC::OS::HoYoChannel {
public:
    using u_u_c_u_DisplayClass26_0 = ::MiHoYo::SDK::PC::OS::HoYoChannelXbox__u_u_c_u_DisplayClass26_0;
    using u_u_c_u_DisplayClass28_0 = ::MiHoYo::SDK::PC::OS::HoYoChannelXbox__u_u_c_u_DisplayClass28_0;
    using u_u_c_u_DisplayClass36_0 = ::MiHoYo::SDK::PC::OS::HoYoChannelXbox__u_u_c_u_DisplayClass36_0;
    using u_u_c_u_DisplayClass39_0 = ::MiHoYo::SDK::PC::OS::HoYoChannelXbox__u_u_c_u_DisplayClass39_0;
    using u_u_c_u_DisplayClass40_0 = ::MiHoYo::SDK::PC::OS::HoYoChannelXbox__u_u_c_u_DisplayClass40_0;
    using u_u_c_u_DisplayClass41_0 = ::MiHoYo::SDK::PC::OS::HoYoChannelXbox__u_u_c_u_DisplayClass41_0;
    using u_u_c_u_DisplayClass47_0 = ::MiHoYo::SDK::PC::OS::HoYoChannelXbox__u_u_c_u_DisplayClass47_0;
    using u_u_c_u_DisplayClass48_0 = ::MiHoYo::SDK::PC::OS::HoYoChannelXbox__u_u_c_u_DisplayClass48_0;
    using u_u_c_u_DisplayClass49_0 = ::MiHoYo::SDK::PC::OS::HoYoChannelXbox__u_u_c_u_DisplayClass49_0;
    using u_u_c_u_DisplayClass56_0 = ::MiHoYo::SDK::PC::OS::HoYoChannelXbox__u_u_c_u_DisplayClass56_0;
    ::System::String* _authToken; // 0x10
    ::System::String* _collectionsId; // 0x18
    ::System::String* _xuid; // 0x20
    ::System::String* _sandboxId; // 0x28
    ::Il2CppObject* _payCallback; // 0x30
    ::System::String* _countryCode; // 0x38
    ::MiHoYo::SDK::PC::OS::XboxPayInfo* _currentPayInfo; // 0x40
    ::System::String* _gamertag; // 0x48
    ::System::Int32 _collectionsIdRetryTimes; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::System::DateTime _authTokenGenerateTime; // 0x58
    ::System::Boolean _isXboxHandheld; // 0x60
    ::System::Boolean _isCollectionsIdRetry; // 0x61
    ::System::Boolean _isPaying; // 0x62
    ::System::Boolean _isChannelDllAvailable; // 0x63
    ::System::Boolean _isRegionPurchaseSupported; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::System::DateTime _collectionsIdGenerateTime; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::PC::OS::ProductData*>** StaticGet__productDataMapCache() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::PC::OS::ProductData*>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelXbox_TypeDefinitionIndex, 0x54C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEEA300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DF05530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetChannel = ::MiHoYo::SDK::SubChannelType (*)(void*, const ::MethodInfo*);
    struct Hook_GetChannel { static constexpr ::std::uintptr_t rva = 0x1DF010E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetChannel"; using Fn = Fn_GetChannel; };
    ::MiHoYo::SDK::SubChannelType GetChannel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_GETCHANNEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::SubChannelType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_GETCHANNEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MiHoYo::SDK::SubChannelType CallVirtual_GetChannel() {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::SubChannelType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_UseHoYoChannel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_UseHoYoChannel { static constexpr ::std::uintptr_t rva = 0x1DF010F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UseHoYoChannel"; using Fn = Fn_UseHoYoChannel; };
    ::System::Boolean UseHoYoChannel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_USEHOYOCHANNEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_USEHOYOCHANNEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UseHoYoChannel() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Init = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1DF01100u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Boolean Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_INIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_INIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IsHandheld = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsHandheld { static constexpr ::std::uintptr_t rva = 0x1DF01970u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsHandheld"; using Fn = Fn_IsHandheld; };
    ::System::Boolean IsHandheld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_ISHANDHELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_ISHANDHELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsHandheld() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Login = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Login { static constexpr ::std::uintptr_t rva = 0x1DF01980u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Login"; using Fn = Fn_Login; };
    ::System::Void Login(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_LOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_LOGIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Login(::Il2CppObject* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_Login_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Login_2 { static constexpr ::std::uintptr_t rva = 0x1DF01C10u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Login"; using Fn = Fn_Login_2; };
    ::System::Void Login_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_LOGIN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_LOGIN_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Login_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_GetProductList = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetProductList { static constexpr ::std::uintptr_t rva = 0x1DF01C20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetProductList"; using Fn = Fn_GetProductList; };
    ::System::Void GetProductList(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_GETPRODUCTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_GETPRODUCTLIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetProductList(::System::String* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_Pay = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Pay { static constexpr ::std::uintptr_t rva = 0x1DF027B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Pay"; using Fn = Fn_Pay; };
    ::System::Void Pay(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_PAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_PAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Pay(::System::String* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_CheckEntitlements = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckEntitlements { static constexpr ::std::uintptr_t rva = 0x1DF034A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CheckEntitlements"; using Fn = Fn_CheckEntitlements; };
    ::System::Void CheckEntitlements(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_CHECKENTITLEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_CHECKENTITLEMENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CheckEntitlements() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetUserName_ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUserName_ { static constexpr ::std::uintptr_t rva = 0x1DF03770u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetUserName"; using Fn = Fn_GetUserName_; };
    ::System::String* GetUserName_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_GETUSERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_GETUSERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetUserName_() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_GetUserId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUserId { static constexpr ::std::uintptr_t rva = 0x1DF03810u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetUserId"; using Fn = Fn_GetUserId; };
    ::System::String* GetUserId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_GETUSERID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_GETUSERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetUserId() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_GetSandboxId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSandboxId { static constexpr ::std::uintptr_t rva = 0x1DF038B0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GetSandboxId"; using Fn = Fn_GetSandboxId; };
    ::System::String* GetSandboxId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_GETSANDBOXID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_GETSANDBOXID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetSandboxId() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_GetAccountCountry = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAccountCountry { static constexpr ::std::uintptr_t rva = 0x1DF03960u; static constexpr int slot = 16; static constexpr ::std::string_view name = "GetAccountCountry"; using Fn = Fn_GetAccountCountry; };
    ::System::String* GetAccountCountry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_GETACCOUNTCOUNTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_GETACCOUNTCOUNTRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetAccountCountry() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1DF03A10u; static constexpr int slot = 19; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_GenerateAccessToken = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GenerateAccessToken { static constexpr ::std::uintptr_t rva = 0x1DF01AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateAccessToken"; using Fn = Fn_GenerateAccessToken; };
    ::System::Void GenerateAccessToken(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_GENERATEACCESSTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_GENERATEACCESSTOKEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnGetProductListError = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnGetProductListError { static constexpr ::std::uintptr_t rva = 0x1DF02560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetProductListError"; using Fn = Fn_OnGetProductListError; };
    ::System::Void OnGetProductListError(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_ONGETPRODUCTLISTERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_ONGETPRODUCTLISTERROR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnGetProductListError_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnGetProductListError_2 { static constexpr ::std::uintptr_t rva = 0x1DF023B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetProductListError"; using Fn = Fn_OnGetProductListError_2; };
    ::System::Void OnGetProductListError_2(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_ONGETPRODUCTLISTERROR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_ONGETPRODUCTLISTERROR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_QueryProductAndPay = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::XboxPayInfo*, const ::MethodInfo*);
    struct Hook_QueryProductAndPay { static constexpr ::std::uintptr_t rva = 0x1DF03200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryProductAndPay"; using Fn = Fn_QueryProductAndPay; };
    ::System::Void QueryProductAndPay(::MiHoYo::SDK::PC::OS::XboxPayInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_QUERYPRODUCTANDPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::XboxPayInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_QUERYPRODUCTANDPAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartPaymentFlow = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::XboxPayInfo*, const ::MethodInfo*);
    struct Hook_StartPaymentFlow { static constexpr ::std::uintptr_t rva = 0x1DF03340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartPaymentFlow"; using Fn = Fn_StartPaymentFlow; };
    ::System::Void StartPaymentFlow(::MiHoYo::SDK::PC::OS::XboxPayInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_STARTPAYMENTFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::XboxPayInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_STARTPAYMENTFLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OpenXboxCheckout = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::XboxPayInfo*, const ::MethodInfo*);
    struct Hook_OpenXboxCheckout { static constexpr ::std::uintptr_t rva = 0x1DF03C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenXboxCheckout"; using Fn = Fn_OpenXboxCheckout; };
    ::System::Void OpenXboxCheckout(::MiHoYo::SDK::PC::OS::XboxPayInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_OPENXBOXCHECKOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::XboxPayInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_OPENXBOXCHECKOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ScheduleDetectPayPolling = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ScheduleDetectPayPolling { static constexpr ::std::uintptr_t rva = 0x1DF03E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScheduleDetectPayPolling"; using Fn = Fn_ScheduleDetectPayPolling; };
    ::System::Void ScheduleDetectPayPolling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_SCHEDULEDETECTPAYPOLLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_SCHEDULEDETECTPAYPOLLING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPayCallbackFail = ::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::PC::OS::XboxPayInfo*, const ::MethodInfo*);
    struct Hook_OnPayCallbackFail { static constexpr ::std::uintptr_t rva = 0x1DF02FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayCallbackFail"; using Fn = Fn_OnPayCallbackFail; };
    ::System::Void OnPayCallbackFail(::System::String* a1, ::MiHoYo::SDK::PC::OS::XboxPayInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_ONPAYCALLBACKFAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::PC::OS::XboxPayInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_ONPAYCALLBACKFAIL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnPayCallbackCancel = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::XboxPayInfo*, const ::MethodInfo*);
    struct Hook_OnPayCallbackCancel { static constexpr ::std::uintptr_t rva = 0x1DF04380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayCallbackCancel"; using Fn = Fn_OnPayCallbackCancel; };
    ::System::Void OnPayCallbackCancel(::MiHoYo::SDK::PC::OS::XboxPayInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_ONPAYCALLBACKCANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::XboxPayInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_ONPAYCALLBACKCANCEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPayCallbackSuccess = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::XboxPayInfo*, const ::MethodInfo*);
    struct Hook_OnPayCallbackSuccess { static constexpr ::std::uintptr_t rva = 0x1DF04570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayCallbackSuccess"; using Fn = Fn_OnPayCallbackSuccess; };
    ::System::Void OnPayCallbackSuccess(::MiHoYo::SDK::PC::OS::XboxPayInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_ONPAYCALLBACKSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::XboxPayInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_ONPAYCALLBACKSUCCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnsureAuthToken = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EnsureAuthToken { static constexpr ::std::uintptr_t rva = 0x1DF03690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureAuthToken"; using Fn = Fn_EnsureAuthToken; };
    ::System::Void EnsureAuthToken(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_ENSUREAUTHTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_ENSUREAUTHTOKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestRetrieveToken = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestRetrieveToken { static constexpr ::std::uintptr_t rva = 0x1DF04800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestRetrieveToken"; using Fn = Fn_RequestRetrieveToken; };
    ::System::Void RequestRetrieveToken(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_REQUESTRETRIEVETOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_REQUESTRETRIEVETOKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnsureCollectionsId = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EnsureCollectionsId { static constexpr ::std::uintptr_t rva = 0x1DF049E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureCollectionsId"; using Fn = Fn_EnsureCollectionsId; };
    ::System::Void EnsureCollectionsId(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_ENSURECOLLECTIONSID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_ENSURECOLLECTIONSID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HandleCollectionsIdError = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HandleCollectionsIdError { static constexpr ::std::uintptr_t rva = 0x1DF04C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleCollectionsIdError"; using Fn = Fn_HandleCollectionsIdError; };
    ::System::Void HandleCollectionsIdError(::System::Int32 a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_HANDLECOLLECTIONSIDERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_HANDLECOLLECTIONSIDERROR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRetrieveTokenKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRetrieveTokenKey { static constexpr ::std::uintptr_t rva = 0x1DF03BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRetrieveTokenKey"; using Fn = Fn_GetRetrieveTokenKey; };
    ::System::String* GetRetrieveTokenKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_GETRETRIEVETOKENKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_GETRETRIEVETOKENKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadStorageToken = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadStorageToken { static constexpr ::std::uintptr_t rva = 0x1DF01540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadStorageToken"; using Fn = Fn_LoadStorageToken; };
    ::System::Void LoadStorageToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_LOADSTORAGETOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_LOADSTORAGETOKEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SaveTokenToStorage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SaveTokenToStorage { static constexpr ::std::uintptr_t rva = 0x1DF04F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveTokenToStorage"; using Fn = Fn_SaveTokenToStorage; };
    ::System::Void SaveTokenToStorage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_SAVETOKENTOSTORAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_SAVETOKENTOSTORAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckTokenValidity = ::System::Boolean (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_CheckTokenValidity { static constexpr ::std::uintptr_t rva = 0x1DF04750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckTokenValidity"; using Fn = Fn_CheckTokenValidity; };
    ::System::Boolean CheckTokenValidity(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_CHECKTOKENVALIDITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_CHECKTOKENVALIDITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckCollectionsIdValidity = ::System::Boolean (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_CheckCollectionsIdValidity { static constexpr ::std::uintptr_t rva = 0x1DF04BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCollectionsIdValidity"; using Fn = Fn_CheckCollectionsIdValidity; };
    ::System::Boolean CheckCollectionsIdValidity(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_CHECKCOLLECTIONSIDVALIDITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_CHECKCOLLECTIONSIDVALIDITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckRegion = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckRegion { static constexpr ::std::uintptr_t rva = 0x1DF01360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckRegion"; using Fn = Fn_CheckRegion; };
    ::System::Void CheckRegion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_CHECKREGION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_CHECKREGION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestDetectPay = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RequestDetectPay { static constexpr ::std::uintptr_t rva = 0x1DF052A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestDetectPay"; using Fn = Fn_RequestDetectPay; };
    ::System::Void RequestDetectPay(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_REQUESTDETECTPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_REQUESTDETECTPAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDefaultBody = ::MiHoYo::SDK::JSONObject* (*)(const ::MethodInfo*);
    struct Hook_GetDefaultBody { static constexpr ::std::uintptr_t rva = 0x1DF022A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultBody"; using Fn = Fn_GetDefaultBody; };
    static ::MiHoYo::SDK::JSONObject* GetDefaultBody(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_GETDEFAULTBODY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_GETDEFAULTBODY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SDKReportPay = ::System::Void (*)(void*, ::MiHoYo::SDK::ReportStage, ::MiHoYo::SDK::PC::OS::XboxPayInfo*, const ::MethodInfo*);
    struct Hook_SDKReportPay { static constexpr ::std::uintptr_t rva = 0x1DF041B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SDKReportPay"; using Fn = Fn_SDKReportPay; };
    ::System::Void SDKReportPay(::MiHoYo::SDK::ReportStage a1, ::MiHoYo::SDK::PC::OS::XboxPayInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_SDKREPORTPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ReportStage, ::MiHoYo::SDK::PC::OS::XboxPayInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_SDKREPORTPAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Init_b_u_24_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelLoginResult*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0x1DF055D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__24_0"; using Fn = Fn_m_Init_b_u_24_0; };
    ::System::Void m_Init_b_u_24_0(::MiHoYo::SDK::PC::OS::HoYoChannelLoginResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_INIT_B_24_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelLoginResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_INIT_B_24_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckEntitlements_b_u_30_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CheckEntitlements_b_u_30_0 { static constexpr ::std::uintptr_t rva = 0x1DF05AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckEntitlements>b__30_0"; using Fn = Fn_m_CheckEntitlements_b_u_30_0; };
    ::System::Void m_CheckEntitlements_b_u_30_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_CHECKENTITLEMENTS_B_30_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_CHECKENTITLEMENTS_B_30_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckEntitlements_b_u_30_1 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CheckEntitlements_b_u_30_1 { static constexpr ::std::uintptr_t rva = 0x1DF05B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckEntitlements>b__30_1"; using Fn = Fn_m_CheckEntitlements_b_u_30_1; };
    ::System::Void m_CheckEntitlements_b_u_30_1(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_CHECKENTITLEMENTS_B_30_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_CHECKENTITLEMENTS_B_30_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ScheduleDetectPayPolling_b_u_42_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ScheduleDetectPayPolling_b_u_42_0 { static constexpr ::std::uintptr_t rva = 0x1DF05BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ScheduleDetectPayPolling>b__42_0"; using Fn = Fn_m_ScheduleDetectPayPolling_b_u_42_0; };
    ::System::Void m_ScheduleDetectPayPolling_b_u_42_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_SCHEDULEDETECTPAYPOLLING_B_42_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_SCHEDULEDETECTPAYPOLLING_B_42_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ScheduleDetectPayPolling_b_u_42_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ScheduleDetectPayPolling_b_u_42_1 { static constexpr ::std::uintptr_t rva = 0x1DF05BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ScheduleDetectPayPolling>b__42_1"; using Fn = Fn_m_ScheduleDetectPayPolling_b_u_42_1; };
    ::System::Void m_ScheduleDetectPayPolling_b_u_42_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_SCHEDULEDETECTPAYPOLLING_B_42_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_SCHEDULEDETECTPAYPOLLING_B_42_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ScheduleDetectPayPolling_b_u_42_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ScheduleDetectPayPolling_b_u_42_2 { static constexpr ::std::uintptr_t rva = 0x1DF05C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ScheduleDetectPayPolling>b__42_2"; using Fn = Fn_m_ScheduleDetectPayPolling_b_u_42_2; };
    ::System::Void m_ScheduleDetectPayPolling_b_u_42_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_SCHEDULEDETECTPAYPOLLING_B_42_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELXBOX_SCHEDULEDETECTPAYPOLLING_B_42_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelXbox) == 0x70, "HoYoChannelXbox size mismatch");
static_assert(offsetof(HoYoChannelXbox, _authToken) == 0x10, "HoYoChannelXbox._authToken offset mismatch");
static_assert(offsetof(HoYoChannelXbox, _collectionsId) == 0x18, "HoYoChannelXbox._collectionsId offset mismatch");
static_assert(offsetof(HoYoChannelXbox, _xuid) == 0x20, "HoYoChannelXbox._xuid offset mismatch");
static_assert(offsetof(HoYoChannelXbox, _sandboxId) == 0x28, "HoYoChannelXbox._sandboxId offset mismatch");
static_assert(offsetof(HoYoChannelXbox, _payCallback) == 0x30, "HoYoChannelXbox._payCallback offset mismatch");
static_assert(offsetof(HoYoChannelXbox, _countryCode) == 0x38, "HoYoChannelXbox._countryCode offset mismatch");
static_assert(offsetof(HoYoChannelXbox, _currentPayInfo) == 0x40, "HoYoChannelXbox._currentPayInfo offset mismatch");
static_assert(offsetof(HoYoChannelXbox, _gamertag) == 0x48, "HoYoChannelXbox._gamertag offset mismatch");
static_assert(offsetof(HoYoChannelXbox, _collectionsIdRetryTimes) == 0x50, "HoYoChannelXbox._collectionsIdRetryTimes offset mismatch");
static_assert(offsetof(HoYoChannelXbox, _authTokenGenerateTime) == 0x58, "HoYoChannelXbox._authTokenGenerateTime offset mismatch");
static_assert(offsetof(HoYoChannelXbox, _isXboxHandheld) == 0x60, "HoYoChannelXbox._isXboxHandheld offset mismatch");
static_assert(offsetof(HoYoChannelXbox, _isCollectionsIdRetry) == 0x61, "HoYoChannelXbox._isCollectionsIdRetry offset mismatch");
static_assert(offsetof(HoYoChannelXbox, _isPaying) == 0x62, "HoYoChannelXbox._isPaying offset mismatch");
static_assert(offsetof(HoYoChannelXbox, _isChannelDllAvailable) == 0x63, "HoYoChannelXbox._isChannelDllAvailable offset mismatch");
static_assert(offsetof(HoYoChannelXbox, _isRegionPurchaseSupported) == 0x64, "HoYoChannelXbox._isRegionPurchaseSupported offset mismatch");
static_assert(offsetof(HoYoChannelXbox, _collectionsIdGenerateTime) == 0x68, "HoYoChannelXbox._collectionsIdGenerateTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
