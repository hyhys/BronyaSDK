#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_STEAMMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD9D090)
#define MIHOYO_SDK_WIN_STEAMMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DDA10E0)
#define MIHOYO_SDK_WIN_STEAMMANAGER_CHECKCHANNEL_OFFSET UNITYSDK_OFFSET(0x1DD9D0A0)
#define MIHOYO_SDK_WIN_STEAMMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0x1DD9D100)
#define MIHOYO_SDK_WIN_STEAMMANAGER_SETAPPID_OFFSET UNITYSDK_OFFSET(0x1DD9D130)
#define MIHOYO_SDK_WIN_STEAMMANAGER_DEDUCT_OFFSET UNITYSDK_OFFSET(0x1DD9D190)
#define MIHOYO_SDK_WIN_STEAMMANAGER_ONDEDUCT_OFFSET UNITYSDK_OFFSET(0x1DD9D500)
#define MIHOYO_SDK_WIN_STEAMMANAGER_HANDLELOGINFLOWNOTIFICATION_OFFSET UNITYSDK_OFFSET(0x1DD9D700)
#define MIHOYO_SDK_WIN_STEAMMANAGER_LOGIN_OFFSET UNITYSDK_OFFSET(0x1DD9D800)
#define MIHOYO_SDK_WIN_STEAMMANAGER_GETPRODUCTLIST_OFFSET UNITYSDK_OFFSET(0x1DD9D9B0)
#define MIHOYO_SDK_WIN_STEAMMANAGER_ONGETPRODUCTLISTERROR_OFFSET UNITYSDK_OFFSET(0x1DD9E060)
#define MIHOYO_SDK_WIN_STEAMMANAGER_PAY_OFFSET UNITYSDK_OFFSET(0x1DD9E190)
#define MIHOYO_SDK_WIN_STEAMMANAGER_CREATEORDER_OFFSET UNITYSDK_OFFSET(0x1DD9EB20)
#define MIHOYO_SDK_WIN_STEAMMANAGER_PAYTIMEOUT_OFFSET UNITYSDK_OFFSET(0x1DDA0550)
#define MIHOYO_SDK_WIN_STEAMMANAGER_STOPTIMEOUTCOROUTINE_OFFSET UNITYSDK_OFFSET(0x1DD9D430)
#define MIHOYO_SDK_WIN_STEAMMANAGER_ONCREATEORDER_OFFSET UNITYSDK_OFFSET(0x1DDA06A0)
#define MIHOYO_SDK_WIN_STEAMMANAGER_CHECKPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1DDA0460)
#define MIHOYO_SDK_WIN_STEAMMANAGER_ONPAYCALLBACKFAIL_OFFSET UNITYSDK_OFFSET(0x1DD9D6C0)
#define MIHOYO_SDK_WIN_STEAMMANAGER_CREATEFAILPAYCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DDA0C50)
#define MIHOYO_SDK_WIN_STEAMMANAGER_ONPAYCALLBACKCANCEL_OFFSET UNITYSDK_OFFSET(0x1DDA0DA0)
#define MIHOYO_SDK_WIN_STEAMMANAGER_ONPAYCALLBACKSUCCESS_OFFSET UNITYSDK_OFFSET(0x1DD9D590)
#define MIHOYO_SDK_WIN_STEAMMANAGER_ONLOGINFAIL_OFFSET UNITYSDK_OFFSET(0x1DDA0EE0)
#define MIHOYO_SDK_WIN_STEAMMANAGER_GETTICKET_OFFSET UNITYSDK_OFFSET(0x1DD9D980)
#define MIHOYO_SDK_WIN_STEAMMANAGER_GETNICKNAME_OFFSET UNITYSDK_OFFSET(0x1DDA10B0)
#define MIHOYO_SDK_WIN_STEAMMANAGER_GETSTEAMID_OFFSET UNITYSDK_OFFSET(0x1DD9D950)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct SteamManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9485u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_gamePayInfo = 0x10u;
    static constexpr ::std::size_t kField_timeOutCoroutine = 0x18u;
    static constexpr ::std::size_t kField_payCallback = 0x20u;
    static constexpr ::std::size_t kField_SteamId = 0x28u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x11FB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD9D090u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DDA10E0u;
    static constexpr ::std::uintptr_t kRva_CheckChannel = 0x1DD9D0A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1DD9D100u;
    static constexpr ::std::uintptr_t kRva_SetAppId = 0x1DD9D130u;
    static constexpr ::std::uintptr_t kRva_Deduct = 0x1DD9D190u;
    static constexpr ::std::uintptr_t kRva_OnDeduct = 0x1DD9D500u;
    static constexpr ::std::uintptr_t kRva_HandleLoginFlowNotification = 0x1DD9D700u;
    static constexpr ::std::uintptr_t kRva_Login = 0x1DD9D800u;
    static constexpr ::std::uintptr_t kRva_GetProductList = 0x1DD9D9B0u;
    static constexpr ::std::uintptr_t kRva_OnGetProductListError = 0x1DD9E060u;
    static constexpr ::std::uintptr_t kRva_Pay = 0x1DD9E190u;
    static constexpr ::std::uintptr_t kRva_CreateOrder = 0x1DD9EB20u;
    static constexpr ::std::uintptr_t kRva_PayTimeOut = 0x1DDA0550u;
    static constexpr ::std::uintptr_t kRva_StopTimeOutCoroutine = 0x1DD9D430u;
    static constexpr ::std::uintptr_t kRva_OnCreateOrder = 0x1DDA06A0u;
    static constexpr ::std::uintptr_t kRva_CheckParameters = 0x1DDA0460u;
    static constexpr ::std::uintptr_t kRva_OnPayCallbackFail = 0x1DD9D6C0u;
    static constexpr ::std::uintptr_t kRva_CreateFailPayCallback = 0x1DDA0C50u;
    static constexpr ::std::uintptr_t kRva_OnPayCallbackCancel = 0x1DDA0DA0u;
    static constexpr ::std::uintptr_t kRva_OnPayCallbackSuccess = 0x1DD9D590u;
    static constexpr ::std::uintptr_t kRva_OnLoginFail = 0x1DDA0EE0u;
    static constexpr ::std::uintptr_t kRva_GetTicket = 0x1DD9D980u;
    static constexpr ::std::uintptr_t kRva_GetNickName = 0x1DDA10B0u;
    static constexpr ::std::uintptr_t kRva_GetSteamId = 0x1DD9D950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SteamManager_TypeDefinitionIndex = 9485u;
#pragma pack(push, 1)
class SteamManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass15_0 = ::MiHoYo::SDK::Win::SteamManager__u_u_c_u_DisplayClass15_0;
    using u_u_c_u_DisplayClass16_0 = ::MiHoYo::SDK::Win::SteamManager__u_u_c_u_DisplayClass16_0;
    using u_u_c_u_DisplayClass22_0 = ::MiHoYo::SDK::Win::SteamManager__u_u_c_u_DisplayClass22_0;
    ::MiHoYo::SDK::JSONNode* gamePayInfo; // 0x10
    ::UnityEngine::Coroutine* timeOutCoroutine; // 0x18
    ::Il2CppObject* payCallback; // 0x20
    ::System::UInt32 SteamId; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::SteamManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::SteamManager**>(::Il2CppClass::GetStaticFieldFromIndex(SteamManager_TypeDefinitionIndex, 0x11FB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD9D090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_STEAMMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_STEAMMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DDA10E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_STEAMMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_STEAMMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CheckChannel = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CheckChannel { static constexpr ::std::uintptr_t rva = 0x1DD9D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckChannel"; using Fn = Fn_CheckChannel; };
    static ::System::Boolean CheckChannel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_STEAMMANAGER_CHECKCHANNEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_STEAMMANAGER_CHECKCHANNEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1DD9D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_STEAMMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_STEAMMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAppId = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetAppId { static constexpr ::std::uintptr_t rva = 0x1DD9D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAppId"; using Fn = Fn_SetAppId; };
    ::System::Void SetAppId(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_STEAMMANAGER_SETAPPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_STEAMMANAGER_SETAPPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Deduct = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Deduct { static constexpr ::std::uintptr_t rva = 0x1DD9D190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deduct"; using Fn = Fn_Deduct; };
    ::System::Void Deduct(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_STEAMMANAGER_DEDUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_STEAMMANAGER_DEDUCT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDeduct = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnDeduct { static constexpr ::std::uintptr_t rva = 0x1DD9D500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeduct"; using Fn = Fn_OnDeduct; };
    ::System::Void OnDeduct(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_STEAMMANAGER_ONDEDUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_STEAMMANAGER_ONDEDUCT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleLoginFlowNotification = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_HandleLoginFlowNotification { static constexpr ::std::uintptr_t rva = 0x1DD9D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleLoginFlowNotification"; using Fn = Fn_HandleLoginFlowNotification; };
    static ::System::Void HandleLoginFlowNotification(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_STEAMMANAGER_HANDLELOGINFLOWNOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_STEAMMANAGER_HANDLELOGINFLOWNOTIFICATION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Login = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Login { static constexpr ::std::uintptr_t rva = 0x1DD9D800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Login"; using Fn = Fn_Login; };
    ::System::Void Login(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_STEAMMANAGER_LOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_STEAMMANAGER_LOGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetProductList = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetProductList { static constexpr ::std::uintptr_t rva = 0x1DD9D9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProductList"; using Fn = Fn_GetProductList; };
    ::System::Void GetProductList(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_STEAMMANAGER_GETPRODUCTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_STEAMMANAGER_GETPRODUCTLIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnGetProductListError = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnGetProductListError { static constexpr ::std::uintptr_t rva = 0x1DD9E060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetProductListError"; using Fn = Fn_OnGetProductListError; };
    ::System::Void OnGetProductListError(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_STEAMMANAGER_ONGETPRODUCTLISTERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_STEAMMANAGER_ONGETPRODUCTLISTERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Pay = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Pay { static constexpr ::std::uintptr_t rva = 0x1DD9E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pay"; using Fn = Fn_Pay; };
    ::System::Void Pay(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_STEAMMANAGER_PAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_STEAMMANAGER_PAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateOrder = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateOrder { static constexpr ::std::uintptr_t rva = 0x1DD9EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateOrder"; using Fn = Fn_CreateOrder; };
    ::System::Void CreateOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_STEAMMANAGER_CREATEORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_STEAMMANAGER_CREATEORDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PayTimeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PayTimeOut { static constexpr ::std::uintptr_t rva = 0x1DDA0550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PayTimeOut"; using Fn = Fn_PayTimeOut; };
    ::System::Void PayTimeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_STEAMMANAGER_PAYTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_STEAMMANAGER_PAYTIMEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopTimeOutCoroutine = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopTimeOutCoroutine { static constexpr ::std::uintptr_t rva = 0x1DD9D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopTimeOutCoroutine"; using Fn = Fn_StopTimeOutCoroutine; };
    ::System::Void StopTimeOutCoroutine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_STEAMMANAGER_STOPTIMEOUTCOROUTINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_STEAMMANAGER_STOPTIMEOUTCOROUTINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCreateOrder = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*);
    struct Hook_OnCreateOrder { static constexpr ::std::uintptr_t rva = 0x1DDA06A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCreateOrder"; using Fn = Fn_OnCreateOrder; };
    ::System::Void OnCreateOrder(::MiHoYo::SDK::NetworkResponseModelEx* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_STEAMMANAGER_ONCREATEORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_STEAMMANAGER_ONCREATEORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckParameters = ::System::Boolean (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_CheckParameters { static constexpr ::std::uintptr_t rva = 0x1DDA0460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckParameters"; using Fn = Fn_CheckParameters; };
    ::System::Boolean CheckParameters(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_STEAMMANAGER_CHECKPARAMETERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_STEAMMANAGER_CHECKPARAMETERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPayCallbackFail = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnPayCallbackFail { static constexpr ::std::uintptr_t rva = 0x1DD9D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayCallbackFail"; using Fn = Fn_OnPayCallbackFail; };
    ::System::Void OnPayCallbackFail(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_STEAMMANAGER_ONPAYCALLBACKFAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_STEAMMANAGER_ONPAYCALLBACKFAIL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateFailPayCallback = ::System::String* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateFailPayCallback { static constexpr ::std::uintptr_t rva = 0x1DDA0C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFailPayCallback"; using Fn = Fn_CreateFailPayCallback; };
    ::System::String* CreateFailPayCallback(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_STEAMMANAGER_CREATEFAILPAYCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_STEAMMANAGER_CREATEFAILPAYCALLBACK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnPayCallbackCancel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPayCallbackCancel { static constexpr ::std::uintptr_t rva = 0x1DDA0DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayCallbackCancel"; using Fn = Fn_OnPayCallbackCancel; };
    ::System::Void OnPayCallbackCancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_STEAMMANAGER_ONPAYCALLBACKCANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_STEAMMANAGER_ONPAYCALLBACKCANCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPayCallbackSuccess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPayCallbackSuccess { static constexpr ::std::uintptr_t rva = 0x1DD9D590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayCallbackSuccess"; using Fn = Fn_OnPayCallbackSuccess; };
    ::System::Void OnPayCallbackSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_STEAMMANAGER_ONPAYCALLBACKSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_STEAMMANAGER_ONPAYCALLBACKSUCCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLoginFail = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnLoginFail { static constexpr ::std::uintptr_t rva = 0x1DDA0EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLoginFail"; using Fn = Fn_OnLoginFail; };
    ::System::Void OnLoginFail(::System::Int32 a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_STEAMMANAGER_ONLOGINFAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_STEAMMANAGER_ONLOGINFAIL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetTicket = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetTicket { static constexpr ::std::uintptr_t rva = 0x1DD9D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTicket"; using Fn = Fn_GetTicket; };
    ::System::Void GetTicket(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_STEAMMANAGER_GETTICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_STEAMMANAGER_GETTICKET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNickName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNickName { static constexpr ::std::uintptr_t rva = 0x1DDA10B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNickName"; using Fn = Fn_GetNickName; };
    ::System::String* GetNickName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_STEAMMANAGER_GETNICKNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_STEAMMANAGER_GETNICKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSteamId = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSteamId { static constexpr ::std::uintptr_t rva = 0x1DD9D950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSteamId"; using Fn = Fn_GetSteamId; };
    ::System::UInt64 GetSteamId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_STEAMMANAGER_GETSTEAMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_STEAMMANAGER_GETSTEAMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SteamManager) == 0x30, "SteamManager size mismatch");
static_assert(offsetof(SteamManager, gamePayInfo) == 0x10, "SteamManager.gamePayInfo offset mismatch");
static_assert(offsetof(SteamManager, timeOutCoroutine) == 0x18, "SteamManager.timeOutCoroutine offset mismatch");
static_assert(offsetof(SteamManager, payCallback) == 0x20, "SteamManager.payCallback offset mismatch");
static_assert(offsetof(SteamManager, SteamId) == 0x28, "SteamManager.SteamId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
