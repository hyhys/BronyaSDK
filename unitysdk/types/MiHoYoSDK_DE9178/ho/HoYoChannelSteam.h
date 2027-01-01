#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ho/HoYoChannel.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEEA2C0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_GETCHANNEL_OFFSET UNITYSDK_OFFSET(0x1DEFC410)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_USEHOYOCHANNEL_OFFSET UNITYSDK_OFFSET(0x1DEFC420)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_INIT_OFFSET UNITYSDK_OFFSET(0x1DEFC4A0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_ONAPPLICATIONQUIT_OFFSET UNITYSDK_OFFSET(0x1DEFC950)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_LOGIN_OFFSET UNITYSDK_OFFSET(0x1DEFCC70)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_GETUSERNAME_OFFSET UNITYSDK_OFFSET(0x1DEFCE60)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_GETUSERID_OFFSET UNITYSDK_OFFSET(0x1DEFCE80)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_GETAUTHTICKET_OFFSET UNITYSDK_OFFSET(0x1DEFCD60)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_GETPRODUCTLIST_OFFSET UNITYSDK_OFFSET(0x1DEFCEB0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_ONGETPRODUCTLISTERROR_OFFSET UNITYSDK_OFFSET(0x1DEFD350)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_PAY_OFFSET UNITYSDK_OFFSET(0x1DEFD480)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_CREATEORDER_OFFSET UNITYSDK_OFFSET(0x1DEFDF90)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_ONCREATEORDER_OFFSET UNITYSDK_OFFSET(0x1DEFE240)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_ONMICROTXNCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DEFEAF0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_ONGAMEOVERLAYCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DEFEF50)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_ONDEDUCT_OFFSET UNITYSDK_OFFSET(0x1DEFF0A0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_CHECKPAYPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1DEFE150)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_PAYTIMEOUT_OFFSET UNITYSDK_OFFSET(0x1DEFF250)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_OVERLAYTIMEOUT_OFFSET UNITYSDK_OFFSET(0x1DEFF450)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_STOPTIMEOUTCOROUTINE_OFFSET UNITYSDK_OFFSET(0x1DEFEDB0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_STOPOVERLAYCOROUTINE_OFFSET UNITYSDK_OFFSET(0x1DEFEE80)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_ONPAYCALLBACKFAIL_OFFSET UNITYSDK_OFFSET(0x1DEFDD90)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_ONPAYCALLBACKSUCCESS_OFFSET UNITYSDK_OFFSET(0x1DEFF120)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_CHECKENTITLEMENTS_OFFSET UNITYSDK_OFFSET(0x1DEFF500)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_INIT_B_14_0_OFFSET UNITYSDK_OFFSET(0x1DEFF5B0)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelSteam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8784u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__payCallback = 0x10u;
    static constexpr ::std::size_t kField__overlayCoroutine = 0x18u;
    static constexpr ::std::size_t kField__timeOutCoroutine = 0x20u;
    static constexpr ::std::size_t kField__steamPayInfo = 0x28u;
    static constexpr ::std::size_t kField__userSteamId = 0x30u;
    static constexpr ::std::size_t kField__nickName = 0x38u;
    static constexpr ::std::size_t kField__steamAppId = 0x40u;
    static constexpr ::std::size_t kField__isInitialized = 0x44u;
    static constexpr ::std::size_t kField__isChannelDllAvailable = 0x45u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEEA2C0u;
    static constexpr ::std::uintptr_t kRva_GetChannel = 0x1DEFC410u;
    static constexpr int kSlot_GetChannel = 5;
    static constexpr ::std::uintptr_t kRva_UseHoYoChannel = 0x1DEFC420u;
    static constexpr int kSlot_UseHoYoChannel = 6;
    static constexpr ::std::uintptr_t kRva_Init = 0x1DEFC4A0u;
    static constexpr int kSlot_Init = 7;
    static constexpr ::std::uintptr_t kRva_OnApplicationQuit = 0x1DEFC950u;
    static constexpr int kSlot_OnApplicationQuit = 18;
    static constexpr ::std::uintptr_t kRva_Login = 0x1DEFCC70u;
    static constexpr int kSlot_Login = 12;
    static constexpr ::std::uintptr_t kRva_GetUserName_ = 0x1DEFCE60u;
    static constexpr int kSlot_GetUserName_ = 13;
    static constexpr ::std::uintptr_t kRva_GetUserId = 0x1DEFCE80u;
    static constexpr int kSlot_GetUserId = 14;
    static constexpr ::std::uintptr_t kRva_GetAuthTicket = 0x1DEFCD60u;
    static constexpr ::std::uintptr_t kRva_GetProductList = 0x1DEFCEB0u;
    static constexpr int kSlot_GetProductList = 8;
    static constexpr ::std::uintptr_t kRva_OnGetProductListError = 0x1DEFD350u;
    static constexpr ::std::uintptr_t kRva_Pay = 0x1DEFD480u;
    static constexpr int kSlot_Pay = 9;
    static constexpr ::std::uintptr_t kRva_CreateOrder = 0x1DEFDF90u;
    static constexpr ::std::uintptr_t kRva_OnCreateOrder = 0x1DEFE240u;
    static constexpr ::std::uintptr_t kRva_OnMicroTxnCallback = 0x1DEFEAF0u;
    static constexpr ::std::uintptr_t kRva_OnGameOverlayCallback = 0x1DEFEF50u;
    static constexpr ::std::uintptr_t kRva_OnDeduct = 0x1DEFF0A0u;
    static constexpr ::std::uintptr_t kRva_CheckPayParameters = 0x1DEFE150u;
    static constexpr ::std::uintptr_t kRva_PayTimeOut = 0x1DEFF250u;
    static constexpr ::std::uintptr_t kRva_OverlayTimeOut = 0x1DEFF450u;
    static constexpr ::std::uintptr_t kRva_StopTimeOutCoroutine = 0x1DEFEDB0u;
    static constexpr ::std::uintptr_t kRva_StopOverlayCoroutine = 0x1DEFEE80u;
    static constexpr ::std::uintptr_t kRva_OnPayCallbackFail = 0x1DEFDD90u;
    static constexpr ::std::uintptr_t kRva_OnPayCallbackSuccess = 0x1DEFF120u;
    static constexpr ::std::uintptr_t kRva_CheckEntitlements = 0x1DEFF500u;
    static constexpr int kSlot_CheckEntitlements = 10;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_14_0 = 0x1DEFF5B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelSteam_TypeDefinitionIndex = 8784u;
#pragma pack(push, 1)
class HoYoChannelSteam : public ::MiHoYo::SDK::PC::OS::HoYoChannel {
public:
    using u_u_c_u_DisplayClass16_0 = ::MiHoYo::SDK::PC::OS::HoYoChannelSteam__u_u_c_u_DisplayClass16_0;
    using u_u_c_u_DisplayClass19_0 = ::MiHoYo::SDK::PC::OS::HoYoChannelSteam__u_u_c_u_DisplayClass19_0;
    using u_u_c_u_DisplayClass20_0 = ::MiHoYo::SDK::PC::OS::HoYoChannelSteam__u_u_c_u_DisplayClass20_0;
    using u_u_c_u_DisplayClass24_0 = ::MiHoYo::SDK::PC::OS::HoYoChannelSteam__u_u_c_u_DisplayClass24_0;
    ::Il2CppObject* _payCallback; // 0x10
    ::UnityEngine::Coroutine* _overlayCoroutine; // 0x18
    ::UnityEngine::Coroutine* _timeOutCoroutine; // 0x20
    ::MiHoYo::SDK::PC::OS::SteamPayInfo* _steamPayInfo; // 0x28
    ::System::String* _userSteamId; // 0x30
    ::System::String* _nickName; // 0x38
    ::System::UInt32 _steamAppId; // 0x40
    ::System::Boolean _isInitialized; // 0x44
    ::System::Boolean _isChannelDllAvailable; // 0x45
    ::std::uint8_t _tail_pad_0x46[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEEA2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChannel = ::MiHoYo::SDK::SubChannelType (*)(void*, const ::MethodInfo*);
    struct Hook_GetChannel { static constexpr ::std::uintptr_t rva = 0x1DEFC410u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetChannel"; using Fn = Fn_GetChannel; };
    ::MiHoYo::SDK::SubChannelType GetChannel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_GETCHANNEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::SubChannelType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_GETCHANNEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MiHoYo::SDK::SubChannelType CallVirtual_GetChannel() {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::SubChannelType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_UseHoYoChannel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_UseHoYoChannel { static constexpr ::std::uintptr_t rva = 0x1DEFC420u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UseHoYoChannel"; using Fn = Fn_UseHoYoChannel; };
    ::System::Boolean UseHoYoChannel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_USEHOYOCHANNEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_USEHOYOCHANNEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UseHoYoChannel() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Init = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1DEFC4A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Boolean Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_INIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_INIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnApplicationQuit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnApplicationQuit { static constexpr ::std::uintptr_t rva = 0x1DEFC950u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnApplicationQuit"; using Fn = Fn_OnApplicationQuit; };
    ::System::Void OnApplicationQuit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_ONAPPLICATIONQUIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_ONAPPLICATIONQUIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnApplicationQuit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_Login = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Login { static constexpr ::std::uintptr_t rva = 0x1DEFCC70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Login"; using Fn = Fn_Login; };
    ::System::Void Login(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_LOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_LOGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Login(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_GetUserName_ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUserName_ { static constexpr ::std::uintptr_t rva = 0x1DEFCE60u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetUserName"; using Fn = Fn_GetUserName_; };
    ::System::String* GetUserName_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_GETUSERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_GETUSERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetUserName_() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_GetUserId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUserId { static constexpr ::std::uintptr_t rva = 0x1DEFCE80u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetUserId"; using Fn = Fn_GetUserId; };
    ::System::String* GetUserId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_GETUSERID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_GETUSERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetUserId() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_GetAuthTicket = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetAuthTicket { static constexpr ::std::uintptr_t rva = 0x1DEFCD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAuthTicket"; using Fn = Fn_GetAuthTicket; };
    ::System::Void GetAuthTicket(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_GETAUTHTICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_GETAUTHTICKET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetProductList = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetProductList { static constexpr ::std::uintptr_t rva = 0x1DEFCEB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetProductList"; using Fn = Fn_GetProductList; };
    ::System::Void GetProductList(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_GETPRODUCTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_GETPRODUCTLIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetProductList(::System::String* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_OnGetProductListError = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnGetProductListError { static constexpr ::std::uintptr_t rva = 0x1DEFD350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetProductListError"; using Fn = Fn_OnGetProductListError; };
    ::System::Void OnGetProductListError(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_ONGETPRODUCTLISTERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_ONGETPRODUCTLISTERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Pay = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Pay { static constexpr ::std::uintptr_t rva = 0x1DEFD480u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Pay"; using Fn = Fn_Pay; };
    ::System::Void Pay(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_PAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_PAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Pay(::System::String* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_CreateOrder = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateOrder { static constexpr ::std::uintptr_t rva = 0x1DEFDF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateOrder"; using Fn = Fn_CreateOrder; };
    ::System::Void CreateOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_CREATEORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_CREATEORDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCreateOrder = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*);
    struct Hook_OnCreateOrder { static constexpr ::std::uintptr_t rva = 0x1DEFE240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCreateOrder"; using Fn = Fn_OnCreateOrder; };
    ::System::Void OnCreateOrder(::MiHoYo::SDK::NetworkResponseModelEx* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_ONCREATEORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_ONCREATEORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnMicroTxnCallback = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelMicroTxnResult*, const ::MethodInfo*);
    struct Hook_OnMicroTxnCallback { static constexpr ::std::uintptr_t rva = 0x1DEFEAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMicroTxnCallback"; using Fn = Fn_OnMicroTxnCallback; };
    ::System::Void OnMicroTxnCallback(::MiHoYo::SDK::PC::OS::HoYoChannelMicroTxnResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_ONMICROTXNCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelMicroTxnResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_ONMICROTXNCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGameOverlayCallback = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelGameOverlayResult*, const ::MethodInfo*);
    struct Hook_OnGameOverlayCallback { static constexpr ::std::uintptr_t rva = 0x1DEFEF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGameOverlayCallback"; using Fn = Fn_OnGameOverlayCallback; };
    ::System::Void OnGameOverlayCallback(::MiHoYo::SDK::PC::OS::HoYoChannelGameOverlayResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_ONGAMEOVERLAYCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelGameOverlayResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_ONGAMEOVERLAYCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDeduct = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnDeduct { static constexpr ::std::uintptr_t rva = 0x1DEFF0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeduct"; using Fn = Fn_OnDeduct; };
    ::System::Void OnDeduct(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_ONDEDUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_ONDEDUCT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckPayParameters = ::System::Boolean (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_CheckPayParameters { static constexpr ::std::uintptr_t rva = 0x1DEFE150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPayParameters"; using Fn = Fn_CheckPayParameters; };
    ::System::Boolean CheckPayParameters(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_CHECKPAYPARAMETERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_CHECKPAYPARAMETERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PayTimeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PayTimeOut { static constexpr ::std::uintptr_t rva = 0x1DEFF250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PayTimeOut"; using Fn = Fn_PayTimeOut; };
    ::System::Void PayTimeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_PAYTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_PAYTIMEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OverlayTimeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OverlayTimeOut { static constexpr ::std::uintptr_t rva = 0x1DEFF450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverlayTimeOut"; using Fn = Fn_OverlayTimeOut; };
    ::System::Void OverlayTimeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_OVERLAYTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_OVERLAYTIMEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopTimeOutCoroutine = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopTimeOutCoroutine { static constexpr ::std::uintptr_t rva = 0x1DEFEDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopTimeOutCoroutine"; using Fn = Fn_StopTimeOutCoroutine; };
    ::System::Void StopTimeOutCoroutine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_STOPTIMEOUTCOROUTINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_STOPTIMEOUTCOROUTINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopOverlayCoroutine = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopOverlayCoroutine { static constexpr ::std::uintptr_t rva = 0x1DEFEE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopOverlayCoroutine"; using Fn = Fn_StopOverlayCoroutine; };
    ::System::Void StopOverlayCoroutine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_STOPOVERLAYCOROUTINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_STOPOVERLAYCOROUTINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPayCallbackFail = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnPayCallbackFail { static constexpr ::std::uintptr_t rva = 0x1DEFDD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayCallbackFail"; using Fn = Fn_OnPayCallbackFail; };
    ::System::Void OnPayCallbackFail(::System::String* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_ONPAYCALLBACKFAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_ONPAYCALLBACKFAIL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnPayCallbackSuccess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPayCallbackSuccess { static constexpr ::std::uintptr_t rva = 0x1DEFF120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayCallbackSuccess"; using Fn = Fn_OnPayCallbackSuccess; };
    ::System::Void OnPayCallbackSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_ONPAYCALLBACKSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_ONPAYCALLBACKSUCCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckEntitlements = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckEntitlements { static constexpr ::std::uintptr_t rva = 0x1DEFF500u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CheckEntitlements"; using Fn = Fn_CheckEntitlements; };
    ::System::Void CheckEntitlements(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_CHECKENTITLEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_CHECKENTITLEMENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CheckEntitlements() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_Init_b_u_14_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelLoginResult*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0x1DEFF5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__14_0"; using Fn = Fn_m_Init_b_u_14_0; };
    ::System::Void m_Init_b_u_14_0(::MiHoYo::SDK::PC::OS::HoYoChannelLoginResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_INIT_B_14_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelLoginResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSTEAM_INIT_B_14_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelSteam) == 0x48, "HoYoChannelSteam size mismatch");
static_assert(offsetof(HoYoChannelSteam, _payCallback) == 0x10, "HoYoChannelSteam._payCallback offset mismatch");
static_assert(offsetof(HoYoChannelSteam, _overlayCoroutine) == 0x18, "HoYoChannelSteam._overlayCoroutine offset mismatch");
static_assert(offsetof(HoYoChannelSteam, _timeOutCoroutine) == 0x20, "HoYoChannelSteam._timeOutCoroutine offset mismatch");
static_assert(offsetof(HoYoChannelSteam, _steamPayInfo) == 0x28, "HoYoChannelSteam._steamPayInfo offset mismatch");
static_assert(offsetof(HoYoChannelSteam, _userSteamId) == 0x30, "HoYoChannelSteam._userSteamId offset mismatch");
static_assert(offsetof(HoYoChannelSteam, _nickName) == 0x38, "HoYoChannelSteam._nickName offset mismatch");
static_assert(offsetof(HoYoChannelSteam, _steamAppId) == 0x40, "HoYoChannelSteam._steamAppId offset mismatch");
static_assert(offsetof(HoYoChannelSteam, _isInitialized) == 0x44, "HoYoChannelSteam._isInitialized offset mismatch");
static_assert(offsetof(HoYoChannelSteam, _isChannelDllAvailable) == 0x45, "HoYoChannelSteam._isChannelDllAvailable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
