#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOCHANNELINTERFACE_CCTOR_OFFSET UNITYSDK_OFFSET(0xB934040)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_GET_ONLINESERVICES_OFFSET UNITYSDK_OFFSET(0xB9083D0)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_GET_SOCIAL_OFFSET UNITYSDK_OFFSET(0xB908530)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_GET_SYSTEMINTERFACE_OFFSET UNITYSDK_OFFSET(0xB908480)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_GET_GAMEPLAYSERVICES_OFFSET UNITYSDK_OFFSET(0xB9085E0)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_FORWARDLOGTONATIVE_OFFSET UNITYSDK_OFFSET(0xB9262B0)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_SETUP_OFFSET UNITYSDK_OFFSET(0xB9265C0)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_EDITORTEARDOWN_OFFSET UNITYSDK_OFFSET(0xB926900)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_LOGHANDLER_OFFSET UNITYSDK_OFFSET(0xB9237D0)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_TICK_OFFSET UNITYSDK_OFFSET(0xB926D10)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_INIT_OFFSET UNITYSDK_OFFSET(0xB92A340)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_ONINITCALLBACK_OFFSET UNITYSDK_OFFSET(0xB923AF0)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_LOGIN_OFFSET UNITYSDK_OFFSET(0xB92A870)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_ONLOGINCALLBACK_OFFSET UNITYSDK_OFFSET(0xB923C80)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_AUTHTOKEN_OFFSET UNITYSDK_OFFSET(0xB92AF80)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_ONAUTHTOKENCALLBACK_OFFSET UNITYSDK_OFFSET(0xB9240D0)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_LOGOUT_OFFSET UNITYSDK_OFFSET(0xB92B8A0)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_ONLOGOUTCALLBACK_OFFSET UNITYSDK_OFFSET(0xB924520)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_PRODUCTS_OFFSET UNITYSDK_OFFSET(0xB92C1C0)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_ONPRODUCTSCALLBACK_OFFSET UNITYSDK_OFFSET(0xB924970)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_CHECKOUT_OFFSET UNITYSDK_OFFSET(0xB92CAE0)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_ONCHECKOUTCALLBACK_OFFSET UNITYSDK_OFFSET(0xB924DC0)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_CHECKENTITLEMENTS_OFFSET UNITYSDK_OFFSET(0xB92D400)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_ONENTITLEMENTSCALLBACK_OFFSET UNITYSDK_OFFSET(0xB925210)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_CONSUME_OFFSET UNITYSDK_OFFSET(0xB92DD20)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_ONCONSUMECALLBACK_OFFSET UNITYSDK_OFFSET(0xB925660)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_REGISTERMICROTXNCALLBACK_OFFSET UNITYSDK_OFFSET(0xB92E640)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_REGISTERGAMEOVERLAYCALLBACK_OFFSET UNITYSDK_OFFSET(0xB92E910)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_REGISTERAUTHSTATUSCHANGEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xB92EBF0)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_REGISTERLOADEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xB92EE90)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_REGISTERUNLOADEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xB92F130)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_UNREGISTERCALLBACK_OFFSET UNITYSDK_OFFSET(0xB90CF30)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_ONMICROTXNCALLBACK_OFFSET UNITYSDK_OFFSET(0xB925AB0)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_ONGAMEOVERLAYCALLBACK_OFFSET UNITYSDK_OFFSET(0xB925BF0)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_ONAUTHSTATUSCHANGEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xB925D30)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_ONLOADEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xB925E70)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_ONUNLOADEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xB925FB0)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_CLEANUPTIMEDOUTCALLBACKS_OFFSET UNITYSDK_OFFSET(0xB926EE0)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_QUERY_OFFSET UNITYSDK_OFFSET(0xB933AC0)
#define MIHOYO_SDK_HOYOCHANNELINTERFACE_ONQUERYCALLBACK_OFFSET UNITYSDK_OFFSET(0xB9260F0)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoChannelInterface_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48383u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_entitlementsLock = 0x69820u;
    static constexpr ::std::uint32_t kStatic_s_productsThunk = 0x69828u;
    static constexpr ::std::uint32_t kStatic_s_logoutCallbacks = 0x69830u;
    static constexpr ::std::uint32_t kStatic_s_productsTimeouts = 0x69838u;
    static constexpr ::std::uint32_t kStatic_s_entitlementsTimeouts = 0x69840u;
    static constexpr ::std::uint32_t kStatic_s_logoutThunk = 0x69848u;
    static constexpr ::std::uint32_t kStatic_s_unloadedThunk = 0x69850u;
    static constexpr ::std::uint32_t kStatic_s_consumeLock = 0x69858u;
    static constexpr ::std::uint32_t kStatic_s_loadedThunk = 0x69860u;
    static constexpr ::std::uint32_t kStatic_s_microTxnThunk = 0x69868u;
    static constexpr ::std::uint32_t kStatic_s_consumeTimeouts = 0x69870u;
    static constexpr ::std::uint32_t kStatic_s_checkoutCallbacks = 0x69878u;
    static constexpr ::std::uint32_t kStatic_s_logoutLock = 0x69880u;
    static constexpr ::std::uint32_t kStatic_s_waitHandle = 0x69888u;
    static constexpr ::std::uint32_t kStatic_s_productsLock = 0x69890u;
    static constexpr ::std::uint32_t kStatic_s_unloadedCallback = 0x69898u;
    static constexpr ::std::uint32_t kStatic_s_queryWaitHandle = 0x698A0u;
    static constexpr ::std::uint32_t kStatic_s_initResult = 0x698A8u;
    static constexpr ::std::uint32_t kStatic_s_onlineServices = 0x698B0u;
    static constexpr ::std::uint32_t kStatic_s_queryLock = 0x698B8u;
    static constexpr ::std::uint32_t kStatic_s_checkoutTimeouts = 0x698C0u;
    static constexpr ::std::uint32_t kStatic_s_logoutTimeouts = 0x698C8u;
    static constexpr ::std::uint32_t kStatic_s_loadedCallback = 0x698D0u;
    static constexpr ::std::uint32_t kStatic_s_consumeThunk = 0x698D8u;
    static constexpr ::std::uint32_t kStatic_s_loginThunk = 0x698E0u;
    static constexpr ::std::uint32_t kStatic_s_gameplayServices = 0x698E8u;
    static constexpr ::std::uint32_t kStatic_s_checkoutThunk = 0x698F0u;
    static constexpr ::std::uint32_t kStatic_s_authTokenCallbacks = 0x698F8u;
    static constexpr ::std::uint32_t kStatic_s_entitlementsCallbacks = 0x69900u;
    static constexpr ::std::uint32_t kStatic_s_gameOverlayThunk = 0x69908u;
    static constexpr ::std::uint32_t kStatic_s_initThunk = 0x69910u;
    static constexpr ::std::uint32_t kStatic_s_authStatusChangedThunk = 0x69918u;
    static constexpr ::std::uint32_t kStatic_s_loginCallbacks = 0x69920u;
    static constexpr ::std::uint32_t kStatic_s_queryThunk = 0x69928u;
    static constexpr ::std::uint32_t kStatic_s_initLock = 0x69930u;
    static constexpr ::std::uint32_t kStatic_s_social = 0x69938u;
    static constexpr ::std::uint32_t kStatic_s_loginTimeouts = 0x69940u;
    static constexpr ::std::uint32_t kStatic_s_authTokenTimeouts = 0x69948u;
    static constexpr ::std::uint32_t kStatic_s_authTokenThunk = 0x69950u;
    static constexpr ::std::uint32_t kStatic_s_logHandlerThunk = 0x69958u;
    static constexpr ::std::uint32_t kStatic_s_entitlementsThunk = 0x69960u;
    static constexpr ::std::uint32_t kStatic_s_loginLock = 0x69968u;
    static constexpr ::std::uint32_t kStatic_s_logForwarder = 0x69970u;
    static constexpr ::std::uint32_t kStatic_s_microTxnCallback = 0x69978u;
    static constexpr ::std::uint32_t kStatic_s_authTokenLock = 0x69980u;
    static constexpr ::std::uint32_t kStatic_s_authStatusCallback = 0x69988u;
    static constexpr ::std::uint32_t kStatic_s_queryResult = 0x69990u;
    static constexpr ::std::uint32_t kStatic_s_productsCallbacks = 0x69998u;
    static constexpr ::std::uint32_t kStatic_s_systemInterface = 0x699A0u;
    static constexpr ::std::uint32_t kStatic_s_gameOverlayCallback = 0x699A8u;
    static constexpr ::std::uint32_t kStatic_s_checkoutLock = 0x699B0u;
    static constexpr ::std::uint32_t kStatic_s_consumeCallbacks = 0x699B8u;
    static constexpr ::std::uint32_t kStatic_s_unloadedRegistered = 0x151C0u;
    static constexpr ::std::uint32_t kStatic__useHoYoChannel = 0x151C1u;
    static constexpr ::std::uint32_t kStatic__hoYoChannelNextTick = 0x151C4u;
    static constexpr ::std::uint32_t kStatic_s_gameOverlayRegistered = 0x151C8u;
    static constexpr ::std::uint32_t kStatic_s_microTxnRegistered = 0x151C9u;
    static constexpr ::std::uint32_t kStatic_s_loadedRegistered = 0x151CAu;
    static constexpr ::std::uint32_t kStatic_s_authStatusRegistered = 0x151CBu;
    static constexpr ::std::uint32_t kStatic__hoYoChannelNextCleanupTime = 0x151CCu;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB934040u;
    static constexpr ::std::uintptr_t kRva_get_OnlineServices = 0xB9083D0u;
    static constexpr ::std::uintptr_t kRva_get_Social = 0xB908530u;
    static constexpr ::std::uintptr_t kRva_get_SystemInterface = 0xB908480u;
    static constexpr ::std::uintptr_t kRva_get_GameplayServices = 0xB9085E0u;
    static constexpr ::std::uintptr_t kRva_ForwardLogToNative = 0xB9262B0u;
    static constexpr ::std::uintptr_t kRva_Setup = 0xB9265C0u;
    static constexpr ::std::uintptr_t kRva_EditorTeardown = 0xB926900u;
    static constexpr ::std::uintptr_t kRva_LogHandler = 0xB9237D0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xB926D10u;
    static constexpr ::std::uintptr_t kRva_Init = 0xB92A340u;
    static constexpr ::std::uintptr_t kRva_OnInitCallback = 0xB923AF0u;
    static constexpr ::std::uintptr_t kRva_Login = 0xB92A870u;
    static constexpr ::std::uintptr_t kRva_OnLoginCallback = 0xB923C80u;
    static constexpr ::std::uintptr_t kRva_AuthToken = 0xB92AF80u;
    static constexpr ::std::uintptr_t kRva_OnAuthTokenCallback = 0xB9240D0u;
    static constexpr ::std::uintptr_t kRva_Logout = 0xB92B8A0u;
    static constexpr ::std::uintptr_t kRva_OnLogoutCallback = 0xB924520u;
    static constexpr ::std::uintptr_t kRva_Products = 0xB92C1C0u;
    static constexpr ::std::uintptr_t kRva_OnProductsCallback = 0xB924970u;
    static constexpr ::std::uintptr_t kRva_Checkout = 0xB92CAE0u;
    static constexpr ::std::uintptr_t kRva_OnCheckoutCallback = 0xB924DC0u;
    static constexpr ::std::uintptr_t kRva_CheckEntitlements = 0xB92D400u;
    static constexpr ::std::uintptr_t kRva_OnEntitlementsCallback = 0xB925210u;
    static constexpr ::std::uintptr_t kRva_Consume = 0xB92DD20u;
    static constexpr ::std::uintptr_t kRva_OnConsumeCallback = 0xB925660u;
    static constexpr ::std::uintptr_t kRva_RegisterMicroTxnCallback = 0xB92E640u;
    static constexpr ::std::uintptr_t kRva_RegisterGameOverlayCallback = 0xB92E910u;
    static constexpr ::std::uintptr_t kRva_RegisterAuthStatusChangedCallback = 0xB92EBF0u;
    static constexpr ::std::uintptr_t kRva_RegisterLoadedCallback = 0xB92EE90u;
    static constexpr ::std::uintptr_t kRva_RegisterUnloadedCallback = 0xB92F130u;
    static constexpr ::std::uintptr_t kRva_UnregisterCallback = 0xB90CF30u;
    static constexpr ::std::uintptr_t kRva_OnMicroTxnCallback = 0xB925AB0u;
    static constexpr ::std::uintptr_t kRva_OnGameOverlayCallback = 0xB925BF0u;
    static constexpr ::std::uintptr_t kRva_OnAuthStatusChangedCallback = 0xB925D30u;
    static constexpr ::std::uintptr_t kRva_OnLoadedCallback = 0xB925E70u;
    static constexpr ::std::uintptr_t kRva_OnUnloadedCallback = 0xB925FB0u;
    static constexpr ::std::uintptr_t kRva_CleanupTimedOutCallbacks = 0xB926EE0u;
    static constexpr ::std::uintptr_t kRva_Query = 0xB933AC0u;
    static constexpr ::std::uintptr_t kRva_OnQueryCallback = 0xB9260F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelInterface_TypeDefinitionIndex = 48383u;
#pragma pack(push, 1)
class HoYoChannelInterface : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass65_0 = ::MiHoYo::SDK::HoYoChannelInterface__u_u_c_u_DisplayClass65_0;
    using u_u_c_u_DisplayClass67_0 = ::MiHoYo::SDK::HoYoChannelInterface__u_u_c_u_DisplayClass67_0;
    using u_u_c_u_DisplayClass69_0 = ::MiHoYo::SDK::HoYoChannelInterface__u_u_c_u_DisplayClass69_0;
    using u_u_c_u_DisplayClass71_0 = ::MiHoYo::SDK::HoYoChannelInterface__u_u_c_u_DisplayClass71_0;
    using u_u_c_u_DisplayClass73_0 = ::MiHoYo::SDK::HoYoChannelInterface__u_u_c_u_DisplayClass73_0;
    using u_u_c_u_DisplayClass75_0 = ::MiHoYo::SDK::HoYoChannelInterface__u_u_c_u_DisplayClass75_0;
    using u_u_c_u_DisplayClass77_0 = ::MiHoYo::SDK::HoYoChannelInterface__u_u_c_u_DisplayClass77_0;
    using u_u_c_u_DisplayClass99_0 = ::MiHoYo::SDK::HoYoChannelInterface__u_u_c_u_DisplayClass99_0;
    using u_u_c_u_DisplayClass99_1 = ::MiHoYo::SDK::HoYoChannelInterface__u_u_c_u_DisplayClass99_1;
    using u_u_c_u_DisplayClass99_2 = ::MiHoYo::SDK::HoYoChannelInterface__u_u_c_u_DisplayClass99_2;
    using u_u_c_u_DisplayClass99_3 = ::MiHoYo::SDK::HoYoChannelInterface__u_u_c_u_DisplayClass99_3;
    using u_u_c_u_DisplayClass99_4 = ::MiHoYo::SDK::HoYoChannelInterface__u_u_c_u_DisplayClass99_4;
    using u_u_c_u_DisplayClass99_5 = ::MiHoYo::SDK::HoYoChannelInterface__u_u_c_u_DisplayClass99_5;
    using u_u_c_u_DisplayClass99_6 = ::MiHoYo::SDK::HoYoChannelInterface__u_u_c_u_DisplayClass99_6;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_entitlementsLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69820u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSDK__CallBack** StaticGet_s_productsThunk() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSDK__CallBack**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69828u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Il2CppObject*>** StaticGet_s_logoutCallbacks() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69830u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::DateTime>** StaticGet_s_productsTimeouts() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::DateTime>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69838u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::DateTime>** StaticGet_s_entitlementsTimeouts() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::DateTime>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69840u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSDK__CallBack** StaticGet_s_logoutThunk() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSDK__CallBack**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69848u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSDK__CallBack** StaticGet_s_unloadedThunk() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSDK__CallBack**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69850u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_consumeLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69858u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSDK__CallBack** StaticGet_s_loadedThunk() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSDK__CallBack**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69860u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSDK__CallBack** StaticGet_s_microTxnThunk() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSDK__CallBack**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69868u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::DateTime>** StaticGet_s_consumeTimeouts() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::DateTime>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69870u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Il2CppObject*>** StaticGet_s_checkoutCallbacks() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69878u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_logoutLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69880u));
    }
    [[nodiscard]] static ::System::Threading::ManualResetEvent** StaticGet_s_waitHandle() noexcept {
        return reinterpret_cast<::System::Threading::ManualResetEvent**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69888u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_productsLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69890u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_unloadedCallback() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69898u));
    }
    [[nodiscard]] static ::System::Threading::ManualResetEvent** StaticGet_s_queryWaitHandle() noexcept {
        return reinterpret_cast<::System::Threading::ManualResetEvent**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x698A0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelInitResult** StaticGet_s_initResult() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelInitResult**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x698A8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelOnlineServices** StaticGet_s_onlineServices() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelOnlineServices**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x698B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_queryLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x698B8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::DateTime>** StaticGet_s_checkoutTimeouts() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::DateTime>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x698C0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::DateTime>** StaticGet_s_logoutTimeouts() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::DateTime>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x698C8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_loadedCallback() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x698D0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSDK__CallBack** StaticGet_s_consumeThunk() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSDK__CallBack**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x698D8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSDK__CallBack** StaticGet_s_loginThunk() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSDK__CallBack**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x698E0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelGameplayServices** StaticGet_s_gameplayServices() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelGameplayServices**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x698E8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSDK__CallBack** StaticGet_s_checkoutThunk() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSDK__CallBack**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x698F0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Il2CppObject*>** StaticGet_s_authTokenCallbacks() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x698F8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Il2CppObject*>** StaticGet_s_entitlementsCallbacks() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69900u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSDK__CallBack** StaticGet_s_gameOverlayThunk() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSDK__CallBack**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69908u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSDK__CallBack** StaticGet_s_initThunk() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSDK__CallBack**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69910u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSDK__CallBack** StaticGet_s_authStatusChangedThunk() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSDK__CallBack**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69918u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Il2CppObject*>** StaticGet_s_loginCallbacks() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69920u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSDK__CallBack** StaticGet_s_queryThunk() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSDK__CallBack**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69928u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_initLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69930u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSocialServices** StaticGet_s_social() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSocialServices**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69938u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::DateTime>** StaticGet_s_loginTimeouts() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::DateTime>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69940u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::DateTime>** StaticGet_s_authTokenTimeouts() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::DateTime>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69948u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSDK__CallBack** StaticGet_s_authTokenThunk() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSDK__CallBack**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69950u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSDK__LogHandler** StaticGet_s_logHandlerThunk() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSDK__LogHandler**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69958u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSDK__CallBack** StaticGet_s_entitlementsThunk() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSDK__CallBack**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69960u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_loginLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69968u));
    }
    [[nodiscard]] static ::UnityEngine::Application__LogCallback** StaticGet_s_logForwarder() noexcept {
        return reinterpret_cast<::UnityEngine::Application__LogCallback**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69970u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_microTxnCallback() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69978u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_authTokenLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69980u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_authStatusCallback() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69988u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelQueryResult** StaticGet_s_queryResult() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelQueryResult**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69990u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Il2CppObject*>** StaticGet_s_productsCallbacks() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x69998u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSystemFunctions** StaticGet_s_systemInterface() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSystemFunctions**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x699A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_gameOverlayCallback() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x699A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_checkoutLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x699B0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Il2CppObject*>** StaticGet_s_consumeCallbacks() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x699B8u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_unloadedRegistered() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x151C0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet__useHoYoChannel() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x151C1u));
    }
    [[nodiscard]] static ::System::Single* StaticGet__hoYoChannelNextTick() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x151C4u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_gameOverlayRegistered() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x151C8u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_microTxnRegistered() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x151C9u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_loadedRegistered() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x151CAu));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_authStatusRegistered() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x151CBu));
    }
    [[nodiscard]] static ::System::Single* StaticGet__hoYoChannelNextCleanupTime() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelInterface_TypeDefinitionIndex, 0x151CCu));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB934040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_OnlineServices = ::MiHoYo::SDK::HoYoChannelOnlineServices* (*)(const ::MethodInfo*);
    struct Hook_get_OnlineServices { static constexpr ::std::uintptr_t rva = 0xB9083D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnlineServices"; using Fn = Fn_get_OnlineServices; };
    static ::MiHoYo::SDK::HoYoChannelOnlineServices* get_OnlineServices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_GET_ONLINESERVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoChannelOnlineServices* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_GET_ONLINESERVICES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Social = ::MiHoYo::SDK::HoYoChannelSocialServices* (*)(const ::MethodInfo*);
    struct Hook_get_Social { static constexpr ::std::uintptr_t rva = 0xB908530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Social"; using Fn = Fn_get_Social; };
    static ::MiHoYo::SDK::HoYoChannelSocialServices* get_Social(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_GET_SOCIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoChannelSocialServices* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_GET_SOCIAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_SystemInterface = ::MiHoYo::SDK::HoYoChannelSystemFunctions* (*)(const ::MethodInfo*);
    struct Hook_get_SystemInterface { static constexpr ::std::uintptr_t rva = 0xB908480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SystemInterface"; using Fn = Fn_get_SystemInterface; };
    static ::MiHoYo::SDK::HoYoChannelSystemFunctions* get_SystemInterface(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_GET_SYSTEMINTERFACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoChannelSystemFunctions* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_GET_SYSTEMINTERFACE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_GameplayServices = ::MiHoYo::SDK::HoYoChannelGameplayServices* (*)(const ::MethodInfo*);
    struct Hook_get_GameplayServices { static constexpr ::std::uintptr_t rva = 0xB9085E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameplayServices"; using Fn = Fn_get_GameplayServices; };
    static ::MiHoYo::SDK::HoYoChannelGameplayServices* get_GameplayServices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_GET_GAMEPLAYSERVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoChannelGameplayServices* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_GET_GAMEPLAYSERVICES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ForwardLogToNative = ::System::Void (*)(::System::String*, ::System::String*, ::UnityEngine::LogType, const ::MethodInfo*);
    struct Hook_ForwardLogToNative { static constexpr ::std::uintptr_t rva = 0xB9262B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForwardLogToNative"; using Fn = Fn_ForwardLogToNative; };
    static ::System::Void ForwardLogToNative(::System::String* a1, ::System::String* a2, ::UnityEngine::LogType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_FORWARDLOGTONATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::UnityEngine::LogType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_FORWARDLOGTONATIVE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Setup = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Setup { static constexpr ::std::uintptr_t rva = 0xB9265C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Setup"; using Fn = Fn_Setup; };
    static ::System::Void Setup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_SETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_SETUP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EditorTeardown = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EditorTeardown { static constexpr ::std::uintptr_t rva = 0xB926900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EditorTeardown"; using Fn = Fn_EditorTeardown; };
    static ::System::Void EditorTeardown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_EDITORTEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_EDITORTEARDOWN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LogHandler = ::System::Void (*)(::MiHoYo::SDK::HoYoChannelSDK__LogLevel, ::System::String*, const ::MethodInfo*);
    struct Hook_LogHandler { static constexpr ::std::uintptr_t rva = 0xB9237D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogHandler"; using Fn = Fn_LogHandler; };
    static ::System::Void LogHandler(::MiHoYo::SDK::HoYoChannelSDK__LogLevel a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_LOGHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::HoYoChannelSDK__LogLevel, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_LOGHANDLER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xB926D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    static ::System::Void Tick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_TICK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::MiHoYo::SDK::PC::OS::HoYoChannelInitResult* (*)(::MiHoYo::SDK::PC::OS::HoYoChannelInitModel*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xB92A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::MiHoYo::SDK::PC::OS::HoYoChannelInitResult* Init(::MiHoYo::SDK::PC::OS::HoYoChannelInitModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelInitResult* (*)(::MiHoYo::SDK::PC::OS::HoYoChannelInitModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_INIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnInitCallback = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnInitCallback { static constexpr ::std::uintptr_t rva = 0xB923AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInitCallback"; using Fn = Fn_OnInitCallback; };
    static ::System::Void OnInitCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_ONINITCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_ONINITCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Login = ::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelLoginParams*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Login { static constexpr ::std::uintptr_t rva = 0xB92A870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Login"; using Fn = Fn_Login; };
    static ::System::Void Login(::MiHoYo::SDK::PC::OS::HoYoChannelLoginParams* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_LOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelLoginParams*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_LOGIN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnLoginCallback = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnLoginCallback { static constexpr ::std::uintptr_t rva = 0xB923C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLoginCallback"; using Fn = Fn_OnLoginCallback; };
    static ::System::Void OnLoginCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_ONLOGINCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_ONLOGINCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AuthToken = ::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelAuthTokenParams*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AuthToken { static constexpr ::std::uintptr_t rva = 0xB92AF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AuthToken"; using Fn = Fn_AuthToken; };
    static ::System::Void AuthToken(::MiHoYo::SDK::PC::OS::HoYoChannelAuthTokenParams* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_AUTHTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelAuthTokenParams*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_AUTHTOKEN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnAuthTokenCallback = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnAuthTokenCallback { static constexpr ::std::uintptr_t rva = 0xB9240D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAuthTokenCallback"; using Fn = Fn_OnAuthTokenCallback; };
    static ::System::Void OnAuthTokenCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_ONAUTHTOKENCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_ONAUTHTOKENCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Logout = ::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelLogoutParams*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Logout { static constexpr ::std::uintptr_t rva = 0xB92B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Logout"; using Fn = Fn_Logout; };
    static ::System::Void Logout(::MiHoYo::SDK::PC::OS::HoYoChannelLogoutParams* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_LOGOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelLogoutParams*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_LOGOUT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnLogoutCallback = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnLogoutCallback { static constexpr ::std::uintptr_t rva = 0xB924520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLogoutCallback"; using Fn = Fn_OnLogoutCallback; };
    static ::System::Void OnLogoutCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_ONLOGOUTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_ONLOGOUTCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Products = ::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelProductsParams*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Products { static constexpr ::std::uintptr_t rva = 0xB92C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Products"; using Fn = Fn_Products; };
    static ::System::Void Products(::MiHoYo::SDK::PC::OS::HoYoChannelProductsParams* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_PRODUCTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelProductsParams*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_PRODUCTS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnProductsCallback = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnProductsCallback { static constexpr ::std::uintptr_t rva = 0xB924970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnProductsCallback"; using Fn = Fn_OnProductsCallback; };
    static ::System::Void OnProductsCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_ONPRODUCTSCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_ONPRODUCTSCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Checkout = ::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelCheckoutParams*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Checkout { static constexpr ::std::uintptr_t rva = 0xB92CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Checkout"; using Fn = Fn_Checkout; };
    static ::System::Void Checkout(::MiHoYo::SDK::PC::OS::HoYoChannelCheckoutParams* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_CHECKOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelCheckoutParams*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_CHECKOUT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnCheckoutCallback = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnCheckoutCallback { static constexpr ::std::uintptr_t rva = 0xB924DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCheckoutCallback"; using Fn = Fn_OnCheckoutCallback; };
    static ::System::Void OnCheckoutCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_ONCHECKOUTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_ONCHECKOUTCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CheckEntitlements = ::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelEntitlementsParams*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CheckEntitlements { static constexpr ::std::uintptr_t rva = 0xB92D400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckEntitlements"; using Fn = Fn_CheckEntitlements; };
    static ::System::Void CheckEntitlements(::MiHoYo::SDK::PC::OS::HoYoChannelEntitlementsParams* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_CHECKENTITLEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelEntitlementsParams*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_CHECKENTITLEMENTS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnEntitlementsCallback = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnEntitlementsCallback { static constexpr ::std::uintptr_t rva = 0xB925210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEntitlementsCallback"; using Fn = Fn_OnEntitlementsCallback; };
    static ::System::Void OnEntitlementsCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_ONENTITLEMENTSCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_ONENTITLEMENTSCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Consume = ::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelConsumeParams*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Consume { static constexpr ::std::uintptr_t rva = 0xB92DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Consume"; using Fn = Fn_Consume; };
    static ::System::Void Consume(::MiHoYo::SDK::PC::OS::HoYoChannelConsumeParams* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_CONSUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelConsumeParams*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_CONSUME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnConsumeCallback = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnConsumeCallback { static constexpr ::std::uintptr_t rva = 0xB925660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnConsumeCallback"; using Fn = Fn_OnConsumeCallback; };
    static ::System::Void OnConsumeCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_ONCONSUMECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_ONCONSUMECALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RegisterMicroTxnCallback = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterMicroTxnCallback { static constexpr ::std::uintptr_t rva = 0xB92E640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterMicroTxnCallback"; using Fn = Fn_RegisterMicroTxnCallback; };
    static ::System::Void RegisterMicroTxnCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_REGISTERMICROTXNCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_REGISTERMICROTXNCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterGameOverlayCallback = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterGameOverlayCallback { static constexpr ::std::uintptr_t rva = 0xB92E910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterGameOverlayCallback"; using Fn = Fn_RegisterGameOverlayCallback; };
    static ::System::Void RegisterGameOverlayCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_REGISTERGAMEOVERLAYCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_REGISTERGAMEOVERLAYCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterAuthStatusChangedCallback = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterAuthStatusChangedCallback { static constexpr ::std::uintptr_t rva = 0xB92EBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterAuthStatusChangedCallback"; using Fn = Fn_RegisterAuthStatusChangedCallback; };
    static ::System::Void RegisterAuthStatusChangedCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_REGISTERAUTHSTATUSCHANGEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_REGISTERAUTHSTATUSCHANGEDCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterLoadedCallback = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterLoadedCallback { static constexpr ::std::uintptr_t rva = 0xB92EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterLoadedCallback"; using Fn = Fn_RegisterLoadedCallback; };
    static ::System::Void RegisterLoadedCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_REGISTERLOADEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_REGISTERLOADEDCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterUnloadedCallback = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterUnloadedCallback { static constexpr ::std::uintptr_t rva = 0xB92F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterUnloadedCallback"; using Fn = Fn_RegisterUnloadedCallback; };
    static ::System::Void RegisterUnloadedCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_REGISTERUNLOADEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_REGISTERUNLOADEDCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnregisterCallback = ::System::Void (*)(::MiHoYo::SDK::HoYoChannelSDK__CallbackType, const ::MethodInfo*);
    struct Hook_UnregisterCallback { static constexpr ::std::uintptr_t rva = 0xB90CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterCallback"; using Fn = Fn_UnregisterCallback; };
    static ::System::Void UnregisterCallback(::MiHoYo::SDK::HoYoChannelSDK__CallbackType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_UNREGISTERCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::HoYoChannelSDK__CallbackType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_UNREGISTERCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnMicroTxnCallback = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnMicroTxnCallback { static constexpr ::std::uintptr_t rva = 0xB925AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMicroTxnCallback"; using Fn = Fn_OnMicroTxnCallback; };
    static ::System::Void OnMicroTxnCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_ONMICROTXNCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_ONMICROTXNCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnGameOverlayCallback = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnGameOverlayCallback { static constexpr ::std::uintptr_t rva = 0xB925BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGameOverlayCallback"; using Fn = Fn_OnGameOverlayCallback; };
    static ::System::Void OnGameOverlayCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_ONGAMEOVERLAYCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_ONGAMEOVERLAYCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnAuthStatusChangedCallback = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnAuthStatusChangedCallback { static constexpr ::std::uintptr_t rva = 0xB925D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAuthStatusChangedCallback"; using Fn = Fn_OnAuthStatusChangedCallback; };
    static ::System::Void OnAuthStatusChangedCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_ONAUTHSTATUSCHANGEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_ONAUTHSTATUSCHANGEDCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnLoadedCallback = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnLoadedCallback { static constexpr ::std::uintptr_t rva = 0xB925E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLoadedCallback"; using Fn = Fn_OnLoadedCallback; };
    static ::System::Void OnLoadedCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_ONLOADEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_ONLOADEDCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnUnloadedCallback = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnUnloadedCallback { static constexpr ::std::uintptr_t rva = 0xB925FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUnloadedCallback"; using Fn = Fn_OnUnloadedCallback; };
    static ::System::Void OnUnloadedCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_ONUNLOADEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_ONUNLOADEDCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CleanupTimedOutCallbacks = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CleanupTimedOutCallbacks { static constexpr ::std::uintptr_t rva = 0xB926EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CleanupTimedOutCallbacks"; using Fn = Fn_CleanupTimedOutCallbacks; };
    static ::System::Void CleanupTimedOutCallbacks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_CLEANUPTIMEDOUTCALLBACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_CLEANUPTIMEDOUTCALLBACKS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Query = ::MiHoYo::SDK::PC::OS::HoYoChannelQueryResult* (*)(::MiHoYo::SDK::PC::OS::HoYoChannelQueryParams*, const ::MethodInfo*);
    struct Hook_Query { static constexpr ::std::uintptr_t rva = 0xB933AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Query"; using Fn = Fn_Query; };
    static ::MiHoYo::SDK::PC::OS::HoYoChannelQueryResult* Query(::MiHoYo::SDK::PC::OS::HoYoChannelQueryParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_QUERY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelQueryResult* (*)(::MiHoYo::SDK::PC::OS::HoYoChannelQueryParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_QUERY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnQueryCallback = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnQueryCallback { static constexpr ::std::uintptr_t rva = 0xB9260F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnQueryCallback"; using Fn = Fn_OnQueryCallback; };
    static ::System::Void OnQueryCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELINTERFACE_ONQUERYCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELINTERFACE_ONQUERYCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelInterface) == 0x10, "HoYoChannelInterface size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
