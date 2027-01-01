#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/se/SecurityTunnel__PacketCommand.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/se/SecurityTunnel__PacketFlag.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/en/EnvType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define MIHOYO_SDK_MIHOYOSDKSERVER_CTOR_OFFSET UNITYSDK_OFFSET(0xB97A1A0)
#define MIHOYO_SDK_MIHOYOSDKSERVER_CCTOR_OFFSET UNITYSDK_OFFSET(0xB97A1C0)
#define MIHOYO_SDK_MIHOYOSDKSERVER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB962060)
#define MIHOYO_SDK_MIHOYOSDKSERVER_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB972790)
#define MIHOYO_SDK_MIHOYOSDKSERVER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xB9727A0)
#define MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONCONNECTRESULT_OFFSET UNITYSDK_OFFSET(0xB972A00)
#define MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONCONNECTRESULT_OFFSET UNITYSDK_OFFSET(0xB972A80)
#define MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONCONNECTED_OFFSET UNITYSDK_OFFSET(0xB972B00)
#define MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONCONNECTED_OFFSET UNITYSDK_OFFSET(0xB972B80)
#define MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONDISCONNECTED_OFFSET UNITYSDK_OFFSET(0xB972C00)
#define MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONDISCONNECTED_OFFSET UNITYSDK_OFFSET(0xB972C80)
#define MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONSDKEVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xB972D00)
#define MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONSDKEVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xB972D80)
#define MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONSERVEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xB972E00)
#define MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONSERVEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xB972E80)
#define MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONGETMESSAGE_OFFSET UNITYSDK_OFFSET(0xB972F00)
#define MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONGETMESSAGE_OFFSET UNITYSDK_OFFSET(0xB972F80)
#define MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONSERVERKICKOFF_OFFSET UNITYSDK_OFFSET(0xB973000)
#define MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONSERVERKICKOFF_OFFSET UNITYSDK_OFFSET(0xB973080)
#define MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONSERVERSHUTDOWN_OFFSET UNITYSDK_OFFSET(0xB973100)
#define MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONSERVERSHUTDOWN_OFFSET UNITYSDK_OFFSET(0xB973180)
#define MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONLOGVERBOSE_OFFSET UNITYSDK_OFFSET(0xB973200)
#define MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONLOGVERBOSE_OFFSET UNITYSDK_OFFSET(0xB973280)
#define MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONLOGMESSAGE_OFFSET UNITYSDK_OFFSET(0xB973300)
#define MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONLOGMESSAGE_OFFSET UNITYSDK_OFFSET(0xB973380)
#define MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONLOGERROR_OFFSET UNITYSDK_OFFSET(0xB973400)
#define MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONLOGERROR_OFFSET UNITYSDK_OFFSET(0xB973480)
#define MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONLOGERRORWITHCODE_OFFSET UNITYSDK_OFFSET(0xB973500)
#define MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONLOGERRORWITHCODE_OFFSET UNITYSDK_OFFSET(0xB973580)
#define MIHOYO_SDK_MIHOYOSDKSERVER_CONNECT_OFFSET UNITYSDK_OFFSET(0xB973600)
#define MIHOYO_SDK_MIHOYOSDKSERVER_SENDMESSAGE2SERVER_OFFSET UNITYSDK_OFFSET(0xB973690)
#define MIHOYO_SDK_MIHOYOSDKSERVER_SENDMESSAGE2SDK_OFFSET UNITYSDK_OFFSET(0xB9737E0)
#define MIHOYO_SDK_MIHOYOSDKSERVER_SENDMESSAGE_OFFSET UNITYSDK_OFFSET(0xB973930)
#define MIHOYO_SDK_MIHOYOSDKSERVER_SENDMESSAGE_OFFSET_2 UNITYSDK_OFFSET(0xB973BD0)
#define MIHOYO_SDK_MIHOYOSDKSERVER_SENDMESSAGE_OFFSET_3 UNITYSDK_OFFSET(0xB973E00)
#define MIHOYO_SDK_MIHOYOSDKSERVER_DISCONNECT_OFFSET UNITYSDK_OFFSET(0xB973FB0)
#define MIHOYO_SDK_MIHOYOSDKSERVER_DISCONNECTTCP_OFFSET UNITYSDK_OFFSET(0xB974220)
#define MIHOYO_SDK_MIHOYOSDKSERVER_TRYLOGOUT_OFFSET UNITYSDK_OFFSET(0xB9728D0)
#define MIHOYO_SDK_MIHOYOSDKSERVER_INVOKE_OFFSET UNITYSDK_OFFSET(0xB962F70)
#define MIHOYO_SDK_MIHOYOSDKSERVER_SETSDKINIT_OFFSET UNITYSDK_OFFSET(0xB9742E0)
#define MIHOYO_SDK_MIHOYOSDKSERVER_INVOKECALLBACK_OFFSET UNITYSDK_OFFSET(0xB9742F0)
#define MIHOYO_SDK_MIHOYOSDKSERVER_SETLOGINRESULT_OFFSET UNITYSDK_OFFSET(0xB974330)
#define MIHOYO_SDK_MIHOYOSDKSERVER_TESTERRORLOG_OFFSET UNITYSDK_OFFSET(0xB9756A0)
#define MIHOYO_SDK_MIHOYOSDKSERVER_SETENV_OFFSET UNITYSDK_OFFSET(0xB9756C0)
#define MIHOYO_SDK_MIHOYOSDKSERVER_GETGATEADDRESSURL_OFFSET UNITYSDK_OFFSET(0xB9758B0)
#define MIHOYO_SDK_MIHOYOSDKSERVER_GETPUBLICKEY_OFFSET UNITYSDK_OFFSET(0xB975C50)
#define MIHOYO_SDK_MIHOYOSDKSERVER_GETKIBANAREPORTURL_OFFSET UNITYSDK_OFFSET(0xB975CA0)
#define MIHOYO_SDK_MIHOYOSDKSERVER_SETGAMEROLE_OFFSET UNITYSDK_OFFSET(0xB975D00)
#define MIHOYO_SDK_MIHOYOSDKSERVER_SETSERVERID_OFFSET UNITYSDK_OFFSET(0xB975DB0)
#define MIHOYO_SDK_MIHOYOSDKSERVER_SETGAMEPARAMETERS_OFFSET UNITYSDK_OFFSET(0xB975E50)
#define MIHOYO_SDK_MIHOYOSDKSERVER_GETGATEADDRESS_OFFSET UNITYSDK_OFFSET(0xB976160)
#define MIHOYO_SDK_MIHOYOSDKSERVER_KIBANAREPORTKCPONMAINTHREAD_OFFSET UNITYSDK_OFFSET(0xB9764F0)
#define MIHOYO_SDK_MIHOYOSDKSERVER_SAVEIPADDRESS_OFFSET UNITYSDK_OFFSET(0xB9765F0)
#define MIHOYO_SDK_MIHOYOSDKSERVER_ONGETGATEADDRESSFAILED_OFFSET UNITYSDK_OFFSET(0xB9767C0)
#define MIHOYO_SDK_MIHOYOSDKSERVER_DEFAULTIPLIST_OFFSET UNITYSDK_OFFSET(0xB976A50)
#define MIHOYO_SDK_MIHOYOSDKSERVER_ONGETCONNECTRESULT_OFFSET UNITYSDK_OFFSET(0xB976DF0)
#define MIHOYO_SDK_MIHOYOSDKSERVER_STARTSERCURITYTUNNEL_OFFSET UNITYSDK_OFFSET(0xB976F60)
#define MIHOYO_SDK_MIHOYOSDKSERVER_REGISTEREVENT_OFFSET UNITYSDK_OFFSET(0xB978070)
#define MIHOYO_SDK_MIHOYOSDKSERVER_UNREGISTEREVENT_OFFSET UNITYSDK_OFFSET(0xB977870)
#define MIHOYO_SDK_MIHOYOSDKSERVER_ONGETCONNECTED_OFFSET UNITYSDK_OFFSET(0xB978870)
#define MIHOYO_SDK_MIHOYOSDKSERVER_ONGETDISCONNECTED_OFFSET UNITYSDK_OFFSET(0xB978910)
#define MIHOYO_SDK_MIHOYOSDKSERVER_ONGETLOGVERBOSE_OFFSET UNITYSDK_OFFSET(0xB9789B0)
#define MIHOYO_SDK_MIHOYOSDKSERVER_ONGETLOGMESSAGE_OFFSET UNITYSDK_OFFSET(0xB978A90)
#define MIHOYO_SDK_MIHOYOSDKSERVER_ONGETLOGERROR_OFFSET UNITYSDK_OFFSET(0xB978B70)
#define MIHOYO_SDK_MIHOYOSDKSERVER_ONGETLOGERRORWITHCODE_OFFSET UNITYSDK_OFFSET(0xB978C50)
#define MIHOYO_SDK_MIHOYOSDKSERVER_ONGETSDKEVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xB978D30)
#define MIHOYO_SDK_MIHOYOSDKSERVER_ONGETSERVEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xB978E20)
#define MIHOYO_SDK_MIHOYOSDKSERVER_ONMESSAGERESPONSE_OFFSET UNITYSDK_OFFSET(0xB978F10)
#define MIHOYO_SDK_MIHOYOSDKSERVER_ONGETSERVERKICKOFF_OFFSET UNITYSDK_OFFSET(0xB979000)
#define MIHOYO_SDK_MIHOYOSDKSERVER_ONGETSERVERSHUTDOWN_OFFSET UNITYSDK_OFFSET(0xB9790A0)
#define MIHOYO_SDK_MIHOYOSDKSERVER_KIBANAREPORT_OFFSET UNITYSDK_OFFSET(0xB974630)
#define MIHOYO_SDK_MIHOYOSDKSERVER_SHAREDHEADERS_OFFSET UNITYSDK_OFFSET(0xB979140)
#define MIHOYO_SDK_MIHOYOSDKSERVER_POST_OFFSET UNITYSDK_OFFSET(0xB979790)
#define MIHOYO_SDK_MIHOYOSDKSERVER_GET_OFFSET UNITYSDK_OFFSET(0xB979840)
#define MIHOYO_SDK_MIHOYOSDKSERVER_POSTREQUEST_OFFSET UNITYSDK_OFFSET(0xB9798F0)
#define MIHOYO_SDK_MIHOYOSDKSERVER_GETREQUEST_OFFSET UNITYSDK_OFFSET(0xB9762B0)
#define MIHOYO_SDK_MIHOYOSDKSERVER_ONGETCALLBACK_OFFSET UNITYSDK_OFFSET(0xB979B70)
#define MIHOYO_SDK_MIHOYOSDKSERVER_ONGETTIMEOUT_OFFSET UNITYSDK_OFFSET(0xB97A120)
#define MIHOYO_SDK_MIHOYOSDKSERVER_ONCALLBACK_OFFSET UNITYSDK_OFFSET(0xB97A180)
#define MIHOYO_SDK_MIHOYOSDKSERVER_SENDMESSAGE_B_65_0_OFFSET UNITYSDK_OFFSET(0xB97A220)
#define MIHOYO_SDK_MIHOYOSDKSERVER_SENDMESSAGE_B_66_0_OFFSET UNITYSDK_OFFSET(0xB97A230)
#define MIHOYO_SDK_MIHOYOSDKSERVER_SENDMESSAGE_B_67_0_OFFSET UNITYSDK_OFFSET(0xB97A240)
#define MIHOYO_SDK_MIHOYOSDKSERVER_GETGATEADDRESS_B_83_0_OFFSET UNITYSDK_OFFSET(0xB97A250)
#define MIHOYO_SDK_MIHOYOSDKSERVER_ONGETCONNECTED_B_92_0_OFFSET UNITYSDK_OFFSET(0xB97A6C0)
#define MIHOYO_SDK_MIHOYOSDKSERVER_ONGETDISCONNECTED_B_93_0_OFFSET UNITYSDK_OFFSET(0xB97AA60)
#define MIHOYO_SDK_MIHOYOSDKSERVER_ONGETSERVERKICKOFF_B_101_0_OFFSET UNITYSDK_OFFSET(0xB97AB70)
#define MIHOYO_SDK_MIHOYOSDKSERVER_ONGETSERVERSHUTDOWN_B_102_0_OFFSET UNITYSDK_OFFSET(0xB97AC80)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKServer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48172u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IPListPersistenceKeyPrefix = 0x18u;
    static constexpr ::std::size_t kField_dispatchBeginTime = 0x20u;
    static constexpr ::std::size_t kField_tcpBeginTime = 0x28u;
    static constexpr ::std::size_t kField_OnConnectResult = 0x30u;
    static constexpr ::std::size_t kField_OnConnected = 0x38u;
    static constexpr ::std::size_t kField_OnDisconnected = 0x40u;
    static constexpr ::std::size_t kField_OnSDKEventCallback = 0x48u;
    static constexpr ::std::size_t kField_OnServerEventCallback = 0x50u;
    static constexpr ::std::size_t kField_OnGetMessage = 0x58u;
    static constexpr ::std::size_t kField_OnServerKickOff = 0x60u;
    static constexpr ::std::size_t kField_OnServerShutdown = 0x68u;
    static constexpr ::std::size_t kField_OnLogVerbose = 0x70u;
    static constexpr ::std::size_t kField_OnLogMessage = 0x78u;
    static constexpr ::std::size_t kField_OnLogError = 0x80u;
    static constexpr ::std::size_t kField_OnLogErrorWithCode = 0x88u;
    static constexpr ::std::size_t kField_tunnel = 0x90u;
    static constexpr ::std::size_t kField_env = 0x98u;
    static constexpr ::std::size_t kField_gameRole = 0xA0u;
    static constexpr ::std::size_t kField_gameParameter = 0xA8u;
    static constexpr ::std::size_t kField_isInit = 0xB0u;
    static constexpr ::std::size_t kField_loginCallbackIndex = 0xB4u;
    static constexpr ::std::uint32_t kStatic_loginResult = 0x13A0u;
    static constexpr ::std::uint32_t kStatic_IPList = 0x13A8u;
    static constexpr ::std::uint32_t kStatic__instance = 0x13B0u;
    static constexpr ::std::uint32_t kStatic_clientType = 0x730u;
    static constexpr ::std::uint32_t kStatic_enableCustomPool = 0x734u;
    static constexpr ::std::uint32_t kStatic_enableIOSKibanaReport = 0x735u;
    static constexpr ::std::uint32_t kStatic_enableAndroidKibanaReport = 0x736u;
    static constexpr ::std::uint32_t kStatic_enableAndroidCustomPool = 0x737u;
    static constexpr ::std::uint32_t kStatic_enableKibanaReport = 0x738u;
    static constexpr ::std::uint32_t kStatic_enableIOSCustomPool = 0x739u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB97A1A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB97A1C0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xB962060u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0xB972790u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xB9727A0u;
    static constexpr ::std::uintptr_t kRva_add_OnConnectResult = 0xB972A00u;
    static constexpr ::std::uintptr_t kRva_remove_OnConnectResult = 0xB972A80u;
    static constexpr ::std::uintptr_t kRva_add_OnConnected = 0xB972B00u;
    static constexpr ::std::uintptr_t kRva_remove_OnConnected = 0xB972B80u;
    static constexpr ::std::uintptr_t kRva_add_OnDisconnected = 0xB972C00u;
    static constexpr ::std::uintptr_t kRva_remove_OnDisconnected = 0xB972C80u;
    static constexpr ::std::uintptr_t kRva_add_OnSDKEventCallback = 0xB972D00u;
    static constexpr ::std::uintptr_t kRva_remove_OnSDKEventCallback = 0xB972D80u;
    static constexpr ::std::uintptr_t kRva_add_OnServerEventCallback = 0xB972E00u;
    static constexpr ::std::uintptr_t kRva_remove_OnServerEventCallback = 0xB972E80u;
    static constexpr ::std::uintptr_t kRva_add_OnGetMessage = 0xB972F00u;
    static constexpr ::std::uintptr_t kRva_remove_OnGetMessage = 0xB972F80u;
    static constexpr ::std::uintptr_t kRva_add_OnServerKickOff = 0xB973000u;
    static constexpr ::std::uintptr_t kRva_remove_OnServerKickOff = 0xB973080u;
    static constexpr ::std::uintptr_t kRva_add_OnServerShutdown = 0xB973100u;
    static constexpr ::std::uintptr_t kRva_remove_OnServerShutdown = 0xB973180u;
    static constexpr ::std::uintptr_t kRva_add_OnLogVerbose = 0xB973200u;
    static constexpr ::std::uintptr_t kRva_remove_OnLogVerbose = 0xB973280u;
    static constexpr ::std::uintptr_t kRva_add_OnLogMessage = 0xB973300u;
    static constexpr ::std::uintptr_t kRva_remove_OnLogMessage = 0xB973380u;
    static constexpr ::std::uintptr_t kRva_add_OnLogError = 0xB973400u;
    static constexpr ::std::uintptr_t kRva_remove_OnLogError = 0xB973480u;
    static constexpr ::std::uintptr_t kRva_add_OnLogErrorWithCode = 0xB973500u;
    static constexpr ::std::uintptr_t kRva_remove_OnLogErrorWithCode = 0xB973580u;
    static constexpr ::std::uintptr_t kRva_Connect = 0xB973600u;
    static constexpr ::std::uintptr_t kRva_SendMessage2Server = 0xB973690u;
    static constexpr ::std::uintptr_t kRva_SendMessage2SDK = 0xB9737E0u;
    static constexpr ::std::uintptr_t kRva_SendMessage_ = 0xB973930u;
    static constexpr ::std::uintptr_t kRva_SendMessage__2 = 0xB973BD0u;
    static constexpr ::std::uintptr_t kRva_SendMessage__3 = 0xB973E00u;
    static constexpr ::std::uintptr_t kRva_Disconnect = 0xB973FB0u;
    static constexpr ::std::uintptr_t kRva_DisconnectTCP = 0xB974220u;
    static constexpr ::std::uintptr_t kRva_TryLogout = 0xB9728D0u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0xB962F70u;
    static constexpr ::std::uintptr_t kRva_SetSDKInit = 0xB9742E0u;
    static constexpr ::std::uintptr_t kRva_InvokeCallback = 0xB9742F0u;
    static constexpr ::std::uintptr_t kRva_SetLoginResult = 0xB974330u;
    static constexpr ::std::uintptr_t kRva_TestErrorLog = 0xB9756A0u;
    static constexpr ::std::uintptr_t kRva_SetEnv = 0xB9756C0u;
    static constexpr ::std::uintptr_t kRva_GetGateAddressURL = 0xB9758B0u;
    static constexpr ::std::uintptr_t kRva_GetPublicKey = 0xB975C50u;
    static constexpr ::std::uintptr_t kRva_GetKibanaReportURL = 0xB975CA0u;
    static constexpr ::std::uintptr_t kRva_SetGameRole = 0xB975D00u;
    static constexpr ::std::uintptr_t kRva_SetServerId = 0xB975DB0u;
    static constexpr ::std::uintptr_t kRva_SetGameParameters = 0xB975E50u;
    static constexpr ::std::uintptr_t kRva_GetGateAddress = 0xB976160u;
    static constexpr ::std::uintptr_t kRva_KibanaReportKCPOnMainThread = 0xB9764F0u;
    static constexpr ::std::uintptr_t kRva_SaveIPAddress = 0xB9765F0u;
    static constexpr ::std::uintptr_t kRva_OnGetGateAddressFailed = 0xB9767C0u;
    static constexpr ::std::uintptr_t kRva_DefaultIPList = 0xB976A50u;
    static constexpr ::std::uintptr_t kRva_OnGetConnectResult = 0xB976DF0u;
    static constexpr ::std::uintptr_t kRva_StartSercurityTunnel = 0xB976F60u;
    static constexpr ::std::uintptr_t kRva_RegisterEvent = 0xB978070u;
    static constexpr ::std::uintptr_t kRva_UnregisterEvent = 0xB977870u;
    static constexpr ::std::uintptr_t kRva_OnGetConnected = 0xB978870u;
    static constexpr ::std::uintptr_t kRva_OnGetDisconnected = 0xB978910u;
    static constexpr ::std::uintptr_t kRva_OnGetLogVerbose = 0xB9789B0u;
    static constexpr ::std::uintptr_t kRva_OnGetLogMessage = 0xB978A90u;
    static constexpr ::std::uintptr_t kRva_OnGetLogError = 0xB978B70u;
    static constexpr ::std::uintptr_t kRva_OnGetLogErrorWithCode = 0xB978C50u;
    static constexpr ::std::uintptr_t kRva_OnGetSDKEventCallback = 0xB978D30u;
    static constexpr ::std::uintptr_t kRva_OnGetServerEventCallback = 0xB978E20u;
    static constexpr ::std::uintptr_t kRva_OnMessageResponse = 0xB978F10u;
    static constexpr ::std::uintptr_t kRva_OnGetServerKickOff = 0xB979000u;
    static constexpr ::std::uintptr_t kRva_OnGetServerShutdown = 0xB9790A0u;
    static constexpr ::std::uintptr_t kRva_KibanaReport = 0xB974630u;
    static constexpr ::std::uintptr_t kRva_SharedHeaders = 0xB979140u;
    static constexpr ::std::uintptr_t kRva_Post = 0xB979790u;
    static constexpr ::std::uintptr_t kRva_Get = 0xB979840u;
    static constexpr ::std::uintptr_t kRva_PostRequest = 0xB9798F0u;
    static constexpr ::std::uintptr_t kRva_GetRequest = 0xB9762B0u;
    static constexpr ::std::uintptr_t kRva_OnGetCallback = 0xB979B70u;
    static constexpr ::std::uintptr_t kRva_OnGetTimeOut = 0xB97A120u;
    static constexpr ::std::uintptr_t kRva_OnCallback = 0xB97A180u;
    static constexpr ::std::uintptr_t kRva_m_SendMessage_b_u_65_0 = 0xB97A220u;
    static constexpr ::std::uintptr_t kRva_m_SendMessage_b_u_66_0 = 0xB97A230u;
    static constexpr ::std::uintptr_t kRva_m_SendMessage_b_u_67_0 = 0xB97A240u;
    static constexpr ::std::uintptr_t kRva_m_GetGateAddress_b_u_83_0 = 0xB97A250u;
    static constexpr ::std::uintptr_t kRva_m_OnGetConnected_b_u_92_0 = 0xB97A6C0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetDisconnected_b_u_93_0 = 0xB97AA60u;
    static constexpr ::std::uintptr_t kRva_m_OnGetServerKickOff_b_u_101_0 = 0xB97AB70u;
    static constexpr ::std::uintptr_t kRva_m_OnGetServerShutdown_b_u_102_0 = 0xB97AC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKServer_TypeDefinitionIndex = 48172u;
#pragma pack(push, 1)
class MiHoYoSDKServer : public ::UnityEngine::MonoBehaviour {
public:
    using LogLevel = ::MiHoYo::SDK::MiHoYoSDKServer__LogLevel;
    using ServerError = ::MiHoYo::SDK::MiHoYoSDKServer__ServerError;
    using OnConnectDelegate = ::MiHoYo::SDK::MiHoYoSDKServer__OnConnectDelegate;
    using NetworkResponseModel = ::MiHoYo::SDK::MiHoYoSDKServer__NetworkResponseModel;
    using LoginResultModel = ::MiHoYo::SDK::MiHoYoSDKServer__LoginResultModel;
    using GameParameterModel = ::MiHoYo::SDK::MiHoYoSDKServer__GameParameterModel;
    using u_u_c = ::MiHoYo::SDK::MiHoYoSDKServer__u_u_c;
    using u_u_c_u_DisplayClass100_0 = ::MiHoYo::SDK::MiHoYoSDKServer__u_u_c_u_DisplayClass100_0;
    using u_u_c_u_DisplayClass107_0 = ::MiHoYo::SDK::MiHoYoSDKServer__u_u_c_u_DisplayClass107_0;
    using u_u_c_u_DisplayClass108_0 = ::MiHoYo::SDK::MiHoYoSDKServer__u_u_c_u_DisplayClass108_0;
    using u_u_c_u_DisplayClass84_0 = ::MiHoYo::SDK::MiHoYoSDKServer__u_u_c_u_DisplayClass84_0;
    using u_u_c_u_DisplayClass94_0 = ::MiHoYo::SDK::MiHoYoSDKServer__u_u_c_u_DisplayClass94_0;
    using u_u_c_u_DisplayClass95_0 = ::MiHoYo::SDK::MiHoYoSDKServer__u_u_c_u_DisplayClass95_0;
    using u_u_c_u_DisplayClass96_0 = ::MiHoYo::SDK::MiHoYoSDKServer__u_u_c_u_DisplayClass96_0;
    using u_u_c_u_DisplayClass97_0 = ::MiHoYo::SDK::MiHoYoSDKServer__u_u_c_u_DisplayClass97_0;
    using u_u_c_u_DisplayClass98_0 = ::MiHoYo::SDK::MiHoYoSDKServer__u_u_c_u_DisplayClass98_0;
    using u_u_c_u_DisplayClass99_0 = ::MiHoYo::SDK::MiHoYoSDKServer__u_u_c_u_DisplayClass99_0;
    using m_Get_d_u_106 = ::MiHoYo::SDK::MiHoYoSDKServer__m_Get_d_u_106;
    using m_Post_d_u_105 = ::MiHoYo::SDK::MiHoYoSDKServer__m_Post_d_u_105;
    ::System::String* IPListPersistenceKeyPrefix; // 0x18
    ::System::DateTime dispatchBeginTime; // 0x20
    ::System::DateTime tcpBeginTime; // 0x28
    ::MiHoYo::SDK::MiHoYoSDKServer__OnConnectDelegate* OnConnectResult; // 0x30
    ::MiHoYo::SDK::SecurityTunnel__OnConnectedAction* OnConnected; // 0x38
    ::MiHoYo::SDK::SecurityTunnel__OnDisconnectedAction* OnDisconnected; // 0x40
    ::MiHoYo::SDK::SecurityTunnel__OnSDKEventCallbackAction* OnSDKEventCallback; // 0x48
    ::MiHoYo::SDK::SecurityTunnel__OnServerEventCallbackAction* OnServerEventCallback; // 0x50
    ::MiHoYo::SDK::SecurityTunnel__ResponseCallbackAction* OnGetMessage; // 0x58
    ::MiHoYo::SDK::SecurityTunnel__OnServerKickOffCallbackAction* OnServerKickOff; // 0x60
    ::MiHoYo::SDK::SecurityTunnel__OnServerShutdownCallbackAction* OnServerShutdown; // 0x68
    ::MiHoYo::SDK::SecurityTunnel__OnLogVerboseAction* OnLogVerbose; // 0x70
    ::MiHoYo::SDK::SecurityTunnel__OnLogMessageAction* OnLogMessage; // 0x78
    ::MiHoYo::SDK::SecurityTunnel__OnLogErrorAction* OnLogError; // 0x80
    ::MiHoYo::SDK::SecurityTunnel__OnLogErrorWithCodeAction* OnLogErrorWithCode; // 0x88
    ::MiHoYo::SDK::SecurityTunnel* tunnel; // 0x90
    ::MiHoYo::SDK::EnvType env; // 0x98
    ::std::uint8_t _pad_0x9C[0x4];
    ::MiHoYo::SDK::MiHoYoSDKGameRoleModel* gameRole; // 0xA0
    ::MiHoYo::SDK::MiHoYoSDKServer__GameParameterModel* gameParameter; // 0xA8
    ::System::Boolean isInit; // 0xB0
    ::std::uint8_t _pad_0xB1[0x3];
    ::System::Int32 loginCallbackIndex; // 0xB4
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::MiHoYoSDKServer__LoginResultModel** StaticGet_loginResult() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKServer__LoginResultModel**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKServer_TypeDefinitionIndex, 0x13A0u));
    }
    [[nodiscard]] static ::Il2CppList<::System::String*>** StaticGet_IPList() noexcept {
        return reinterpret_cast<::Il2CppList<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKServer_TypeDefinitionIndex, 0x13A8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::MiHoYoSDKServer** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKServer**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKServer_TypeDefinitionIndex, 0x13B0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ClientType* StaticGet_clientType() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ClientType*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKServer_TypeDefinitionIndex, 0x730u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_enableCustomPool() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKServer_TypeDefinitionIndex, 0x734u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_enableIOSKibanaReport() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKServer_TypeDefinitionIndex, 0x735u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_enableAndroidKibanaReport() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKServer_TypeDefinitionIndex, 0x736u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_enableAndroidCustomPool() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKServer_TypeDefinitionIndex, 0x737u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_enableKibanaReport() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKServer_TypeDefinitionIndex, 0x738u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_enableIOSCustomPool() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKServer_TypeDefinitionIndex, 0x739u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB97A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB97A1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::MiHoYoSDKServer* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xB962060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::MiHoYoSDKServer* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKServer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::MiHoYo::SDK::MiHoYoSDKServer*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0xB972790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::MiHoYo::SDK::MiHoYoSDKServer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::MiHoYoSDKServer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xB9727A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnConnectResult = ::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKServer__OnConnectDelegate*, const ::MethodInfo*);
    struct Hook_add_OnConnectResult { static constexpr ::std::uintptr_t rva = 0xB972A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnConnectResult"; using Fn = Fn_add_OnConnectResult; };
    ::System::Void add_OnConnectResult(::MiHoYo::SDK::MiHoYoSDKServer__OnConnectDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONCONNECTRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKServer__OnConnectDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONCONNECTRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnConnectResult = ::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKServer__OnConnectDelegate*, const ::MethodInfo*);
    struct Hook_remove_OnConnectResult { static constexpr ::std::uintptr_t rva = 0xB972A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnConnectResult"; using Fn = Fn_remove_OnConnectResult; };
    ::System::Void remove_OnConnectResult(::MiHoYo::SDK::MiHoYoSDKServer__OnConnectDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONCONNECTRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKServer__OnConnectDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONCONNECTRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnConnected = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnConnectedAction*, const ::MethodInfo*);
    struct Hook_add_OnConnected { static constexpr ::std::uintptr_t rva = 0xB972B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnConnected"; using Fn = Fn_add_OnConnected; };
    ::System::Void add_OnConnected(::MiHoYo::SDK::SecurityTunnel__OnConnectedAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONCONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnConnectedAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONCONNECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnConnected = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnConnectedAction*, const ::MethodInfo*);
    struct Hook_remove_OnConnected { static constexpr ::std::uintptr_t rva = 0xB972B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnConnected"; using Fn = Fn_remove_OnConnected; };
    ::System::Void remove_OnConnected(::MiHoYo::SDK::SecurityTunnel__OnConnectedAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONCONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnConnectedAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONCONNECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnDisconnected = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnDisconnectedAction*, const ::MethodInfo*);
    struct Hook_add_OnDisconnected { static constexpr ::std::uintptr_t rva = 0xB972C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnDisconnected"; using Fn = Fn_add_OnDisconnected; };
    ::System::Void add_OnDisconnected(::MiHoYo::SDK::SecurityTunnel__OnDisconnectedAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONDISCONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnDisconnectedAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONDISCONNECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnDisconnected = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnDisconnectedAction*, const ::MethodInfo*);
    struct Hook_remove_OnDisconnected { static constexpr ::std::uintptr_t rva = 0xB972C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnDisconnected"; using Fn = Fn_remove_OnDisconnected; };
    ::System::Void remove_OnDisconnected(::MiHoYo::SDK::SecurityTunnel__OnDisconnectedAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONDISCONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnDisconnectedAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONDISCONNECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnSDKEventCallback = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnSDKEventCallbackAction*, const ::MethodInfo*);
    struct Hook_add_OnSDKEventCallback { static constexpr ::std::uintptr_t rva = 0xB972D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnSDKEventCallback"; using Fn = Fn_add_OnSDKEventCallback; };
    ::System::Void add_OnSDKEventCallback(::MiHoYo::SDK::SecurityTunnel__OnSDKEventCallbackAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONSDKEVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnSDKEventCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONSDKEVENTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnSDKEventCallback = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnSDKEventCallbackAction*, const ::MethodInfo*);
    struct Hook_remove_OnSDKEventCallback { static constexpr ::std::uintptr_t rva = 0xB972D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnSDKEventCallback"; using Fn = Fn_remove_OnSDKEventCallback; };
    ::System::Void remove_OnSDKEventCallback(::MiHoYo::SDK::SecurityTunnel__OnSDKEventCallbackAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONSDKEVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnSDKEventCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONSDKEVENTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnServerEventCallback = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnServerEventCallbackAction*, const ::MethodInfo*);
    struct Hook_add_OnServerEventCallback { static constexpr ::std::uintptr_t rva = 0xB972E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnServerEventCallback"; using Fn = Fn_add_OnServerEventCallback; };
    ::System::Void add_OnServerEventCallback(::MiHoYo::SDK::SecurityTunnel__OnServerEventCallbackAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONSERVEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnServerEventCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONSERVEREVENTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnServerEventCallback = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnServerEventCallbackAction*, const ::MethodInfo*);
    struct Hook_remove_OnServerEventCallback { static constexpr ::std::uintptr_t rva = 0xB972E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnServerEventCallback"; using Fn = Fn_remove_OnServerEventCallback; };
    ::System::Void remove_OnServerEventCallback(::MiHoYo::SDK::SecurityTunnel__OnServerEventCallbackAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONSERVEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnServerEventCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONSERVEREVENTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnGetMessage = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__ResponseCallbackAction*, const ::MethodInfo*);
    struct Hook_add_OnGetMessage { static constexpr ::std::uintptr_t rva = 0xB972F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnGetMessage"; using Fn = Fn_add_OnGetMessage; };
    ::System::Void add_OnGetMessage(::MiHoYo::SDK::SecurityTunnel__ResponseCallbackAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONGETMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__ResponseCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONGETMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnGetMessage = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__ResponseCallbackAction*, const ::MethodInfo*);
    struct Hook_remove_OnGetMessage { static constexpr ::std::uintptr_t rva = 0xB972F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnGetMessage"; using Fn = Fn_remove_OnGetMessage; };
    ::System::Void remove_OnGetMessage(::MiHoYo::SDK::SecurityTunnel__ResponseCallbackAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONGETMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__ResponseCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONGETMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnServerKickOff = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnServerKickOffCallbackAction*, const ::MethodInfo*);
    struct Hook_add_OnServerKickOff { static constexpr ::std::uintptr_t rva = 0xB973000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnServerKickOff"; using Fn = Fn_add_OnServerKickOff; };
    ::System::Void add_OnServerKickOff(::MiHoYo::SDK::SecurityTunnel__OnServerKickOffCallbackAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONSERVERKICKOFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnServerKickOffCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONSERVERKICKOFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnServerKickOff = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnServerKickOffCallbackAction*, const ::MethodInfo*);
    struct Hook_remove_OnServerKickOff { static constexpr ::std::uintptr_t rva = 0xB973080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnServerKickOff"; using Fn = Fn_remove_OnServerKickOff; };
    ::System::Void remove_OnServerKickOff(::MiHoYo::SDK::SecurityTunnel__OnServerKickOffCallbackAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONSERVERKICKOFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnServerKickOffCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONSERVERKICKOFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnServerShutdown = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnServerShutdownCallbackAction*, const ::MethodInfo*);
    struct Hook_add_OnServerShutdown { static constexpr ::std::uintptr_t rva = 0xB973100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnServerShutdown"; using Fn = Fn_add_OnServerShutdown; };
    ::System::Void add_OnServerShutdown(::MiHoYo::SDK::SecurityTunnel__OnServerShutdownCallbackAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONSERVERSHUTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnServerShutdownCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONSERVERSHUTDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnServerShutdown = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnServerShutdownCallbackAction*, const ::MethodInfo*);
    struct Hook_remove_OnServerShutdown { static constexpr ::std::uintptr_t rva = 0xB973180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnServerShutdown"; using Fn = Fn_remove_OnServerShutdown; };
    ::System::Void remove_OnServerShutdown(::MiHoYo::SDK::SecurityTunnel__OnServerShutdownCallbackAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONSERVERSHUTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnServerShutdownCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONSERVERSHUTDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnLogVerbose = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnLogVerboseAction*, const ::MethodInfo*);
    struct Hook_add_OnLogVerbose { static constexpr ::std::uintptr_t rva = 0xB973200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnLogVerbose"; using Fn = Fn_add_OnLogVerbose; };
    ::System::Void add_OnLogVerbose(::MiHoYo::SDK::SecurityTunnel__OnLogVerboseAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONLOGVERBOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnLogVerboseAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONLOGVERBOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnLogVerbose = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnLogVerboseAction*, const ::MethodInfo*);
    struct Hook_remove_OnLogVerbose { static constexpr ::std::uintptr_t rva = 0xB973280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnLogVerbose"; using Fn = Fn_remove_OnLogVerbose; };
    ::System::Void remove_OnLogVerbose(::MiHoYo::SDK::SecurityTunnel__OnLogVerboseAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONLOGVERBOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnLogVerboseAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONLOGVERBOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnLogMessage = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnLogMessageAction*, const ::MethodInfo*);
    struct Hook_add_OnLogMessage { static constexpr ::std::uintptr_t rva = 0xB973300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnLogMessage"; using Fn = Fn_add_OnLogMessage; };
    ::System::Void add_OnLogMessage(::MiHoYo::SDK::SecurityTunnel__OnLogMessageAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONLOGMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnLogMessageAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONLOGMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnLogMessage = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnLogMessageAction*, const ::MethodInfo*);
    struct Hook_remove_OnLogMessage { static constexpr ::std::uintptr_t rva = 0xB973380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnLogMessage"; using Fn = Fn_remove_OnLogMessage; };
    ::System::Void remove_OnLogMessage(::MiHoYo::SDK::SecurityTunnel__OnLogMessageAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONLOGMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnLogMessageAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONLOGMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnLogError = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnLogErrorAction*, const ::MethodInfo*);
    struct Hook_add_OnLogError { static constexpr ::std::uintptr_t rva = 0xB973400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnLogError"; using Fn = Fn_add_OnLogError; };
    ::System::Void add_OnLogError(::MiHoYo::SDK::SecurityTunnel__OnLogErrorAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONLOGERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnLogErrorAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONLOGERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnLogError = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnLogErrorAction*, const ::MethodInfo*);
    struct Hook_remove_OnLogError { static constexpr ::std::uintptr_t rva = 0xB973480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnLogError"; using Fn = Fn_remove_OnLogError; };
    ::System::Void remove_OnLogError(::MiHoYo::SDK::SecurityTunnel__OnLogErrorAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONLOGERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnLogErrorAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONLOGERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnLogErrorWithCode = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnLogErrorWithCodeAction*, const ::MethodInfo*);
    struct Hook_add_OnLogErrorWithCode { static constexpr ::std::uintptr_t rva = 0xB973500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnLogErrorWithCode"; using Fn = Fn_add_OnLogErrorWithCode; };
    ::System::Void add_OnLogErrorWithCode(::MiHoYo::SDK::SecurityTunnel__OnLogErrorWithCodeAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONLOGERRORWITHCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnLogErrorWithCodeAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_ADD_ONLOGERRORWITHCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnLogErrorWithCode = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnLogErrorWithCodeAction*, const ::MethodInfo*);
    struct Hook_remove_OnLogErrorWithCode { static constexpr ::std::uintptr_t rva = 0xB973580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnLogErrorWithCode"; using Fn = Fn_remove_OnLogErrorWithCode; };
    ::System::Void remove_OnLogErrorWithCode(::MiHoYo::SDK::SecurityTunnel__OnLogErrorWithCodeAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONLOGERRORWITHCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnLogErrorWithCodeAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_REMOVE_ONLOGERRORWITHCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Connect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Connect { static constexpr ::std::uintptr_t rva = 0xB973600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Connect"; using Fn = Fn_Connect; };
    ::System::Void Connect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_CONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_CONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendMessage2Server = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_SendMessage2Server { static constexpr ::std::uintptr_t rva = 0xB973690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMessage2Server"; using Fn = Fn_SendMessage2Server; };
    ::System::Void SendMessage2Server(::System::Int32 a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_SENDMESSAGE2SERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_SENDMESSAGE2SERVER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendMessage2SDK = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_SendMessage2SDK { static constexpr ::std::uintptr_t rva = 0xB9737E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMessage2SDK"; using Fn = Fn_SendMessage2SDK; };
    ::System::Void SendMessage2SDK(::System::Int32 a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_SENDMESSAGE2SDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_SENDMESSAGE2SDK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendMessage_ = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__PacketFlag, ::MiHoYo::SDK::SecurityTunnel__PacketCommand, ::System::String*, const ::MethodInfo*);
    struct Hook_SendMessage_ { static constexpr ::std::uintptr_t rva = 0xB973930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMessage"; using Fn = Fn_SendMessage_; };
    ::System::Void SendMessage_(::MiHoYo::SDK::SecurityTunnel__PacketFlag a1, ::MiHoYo::SDK::SecurityTunnel__PacketCommand a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_SENDMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__PacketFlag, ::MiHoYo::SDK::SecurityTunnel__PacketCommand, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_SENDMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SendMessage__2 = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__PacketFlag, ::MiHoYo::SDK::SecurityTunnel__PacketCommand, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_SendMessage__2 { static constexpr ::std::uintptr_t rva = 0xB973BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMessage"; using Fn = Fn_SendMessage__2; };
    ::System::Void SendMessage__2(::MiHoYo::SDK::SecurityTunnel__PacketFlag a1, ::MiHoYo::SDK::SecurityTunnel__PacketCommand a2, ::Il2CppArray<::System::Byte>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_SENDMESSAGE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__PacketFlag, ::MiHoYo::SDK::SecurityTunnel__PacketCommand, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_SENDMESSAGE_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SendMessage__3 = ::System::Void (*)(void*, ::System::IO::MemoryStream*, const ::MethodInfo*);
    struct Hook_SendMessage__3 { static constexpr ::std::uintptr_t rva = 0xB973E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMessage"; using Fn = Fn_SendMessage__3; };
    ::System::Void SendMessage__3(::System::IO::MemoryStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_SENDMESSAGE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::MemoryStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_SENDMESSAGE_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Disconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Disconnect { static constexpr ::std::uintptr_t rva = 0xB973FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Disconnect"; using Fn = Fn_Disconnect; };
    ::System::Void Disconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_DISCONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_DISCONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisconnectTCP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisconnectTCP { static constexpr ::std::uintptr_t rva = 0xB974220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisconnectTCP"; using Fn = Fn_DisconnectTCP; };
    ::System::Void DisconnectTCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_DISCONNECTTCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_DISCONNECTTCP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryLogout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryLogout { static constexpr ::std::uintptr_t rva = 0xB9728D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryLogout"; using Fn = Fn_TryLogout; };
    ::System::Void TryLogout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_TRYLOGOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_TRYLOGOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Invoke = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0xB962F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Void Invoke(::System::String* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_INVOKE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetSDKInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetSDKInit { static constexpr ::std::uintptr_t rva = 0xB9742E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSDKInit"; using Fn = Fn_SetSDKInit; };
    ::System::Void SetSDKInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_SETSDKINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_SETSDKINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InvokeCallback = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_InvokeCallback { static constexpr ::std::uintptr_t rva = 0xB9742F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeCallback"; using Fn = Fn_InvokeCallback; };
    ::System::Void InvokeCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_INVOKECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_INVOKECALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetLoginResult = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SetLoginResult { static constexpr ::std::uintptr_t rva = 0xB974330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLoginResult"; using Fn = Fn_SetLoginResult; };
    static ::System::Void SetLoginResult(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_SETLOGINRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_SETLOGINRESULT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_TestErrorLog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TestErrorLog { static constexpr ::std::uintptr_t rva = 0xB9756A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TestErrorLog"; using Fn = Fn_TestErrorLog; };
    ::System::Void TestErrorLog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_TESTERRORLOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_TESTERRORLOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEnv = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetEnv { static constexpr ::std::uintptr_t rva = 0xB9756C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnv"; using Fn = Fn_SetEnv; };
    ::System::Void SetEnv(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_SETENV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_SETENV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGateAddressURL = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetGateAddressURL { static constexpr ::std::uintptr_t rva = 0xB9758B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGateAddressURL"; using Fn = Fn_GetGateAddressURL; };
    ::System::String* GetGateAddressURL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_GETGATEADDRESSURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_GETGATEADDRESSURL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPublicKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPublicKey { static constexpr ::std::uintptr_t rva = 0xB975C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPublicKey"; using Fn = Fn_GetPublicKey; };
    ::System::String* GetPublicKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_GETPUBLICKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_GETPUBLICKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetKibanaReportURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetKibanaReportURL { static constexpr ::std::uintptr_t rva = 0xB975CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKibanaReportURL"; using Fn = Fn_GetKibanaReportURL; };
    ::System::String* GetKibanaReportURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_GETKIBANAREPORTURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_GETKIBANAREPORTURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetGameRole = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetGameRole { static constexpr ::std::uintptr_t rva = 0xB975D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGameRole"; using Fn = Fn_SetGameRole; };
    ::System::Void SetGameRole(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_SETGAMEROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_SETGAMEROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetServerId = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetServerId { static constexpr ::std::uintptr_t rva = 0xB975DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetServerId"; using Fn = Fn_SetServerId; };
    ::System::Void SetServerId(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_SETSERVERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_SETSERVERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGameParameters = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetGameParameters { static constexpr ::std::uintptr_t rva = 0xB975E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGameParameters"; using Fn = Fn_SetGameParameters; };
    ::System::Void SetGameParameters(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_SETGAMEPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_SETGAMEPARAMETERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGateAddress = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GetGateAddress { static constexpr ::std::uintptr_t rva = 0xB976160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGateAddress"; using Fn = Fn_GetGateAddress; };
    ::System::Void GetGateAddress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_GETGATEADDRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_GETGATEADDRESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KibanaReportKCPOnMainThread = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::MiHoYo::SDK::MiHoYoSDKServer__LogLevel, ::System::Int32, const ::MethodInfo*);
    struct Hook_KibanaReportKCPOnMainThread { static constexpr ::std::uintptr_t rva = 0xB9764F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KibanaReportKCPOnMainThread"; using Fn = Fn_KibanaReportKCPOnMainThread; };
    ::System::Void KibanaReportKCPOnMainThread(::System::String* a1, ::System::String* a2, ::MiHoYo::SDK::MiHoYoSDKServer__LogLevel a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_KIBANAREPORTKCPONMAINTHREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::MiHoYo::SDK::MiHoYoSDKServer__LogLevel, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_KIBANAREPORTKCPONMAINTHREAD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SaveIPAddress = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SaveIPAddress { static constexpr ::std::uintptr_t rva = 0xB9765F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveIPAddress"; using Fn = Fn_SaveIPAddress; };
    ::System::Void SaveIPAddress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_SAVEIPADDRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_SAVEIPADDRESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetGateAddressFailed = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnGetGateAddressFailed { static constexpr ::std::uintptr_t rva = 0xB9767C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetGateAddressFailed"; using Fn = Fn_OnGetGateAddressFailed; };
    ::System::Void OnGetGateAddressFailed(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_ONGETGATEADDRESSFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_ONGETGATEADDRESSFAILED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DefaultIPList = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_DefaultIPList { static constexpr ::std::uintptr_t rva = 0xB976A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DefaultIPList"; using Fn = Fn_DefaultIPList; };
    ::Il2CppArray<::System::String*>* DefaultIPList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_DEFAULTIPLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_DEFAULTIPLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetConnectResult = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnGetConnectResult { static constexpr ::std::uintptr_t rva = 0xB976DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetConnectResult"; using Fn = Fn_OnGetConnectResult; };
    ::System::Void OnGetConnectResult(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_ONGETCONNECTRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_ONGETCONNECTRESULT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartSercurityTunnel = ::System::Void (*)(void*, ::Il2CppArray<::MiHoYo::SDK::SecurityTunnel__ServerAddress>*, const ::MethodInfo*);
    struct Hook_StartSercurityTunnel { static constexpr ::std::uintptr_t rva = 0xB976F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartSercurityTunnel"; using Fn = Fn_StartSercurityTunnel; };
    ::System::Void StartSercurityTunnel(::Il2CppArray<::MiHoYo::SDK::SecurityTunnel__ServerAddress>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_STARTSERCURITYTUNNEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::MiHoYo::SDK::SecurityTunnel__ServerAddress>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_STARTSERCURITYTUNNEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegisterEvent { static constexpr ::std::uintptr_t rva = 0xB978070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterEvent"; using Fn = Fn_RegisterEvent; };
    ::System::Void RegisterEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_REGISTEREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_REGISTEREVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnregisterEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnregisterEvent { static constexpr ::std::uintptr_t rva = 0xB977870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterEvent"; using Fn = Fn_UnregisterEvent; };
    ::System::Void UnregisterEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_UNREGISTEREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_UNREGISTEREVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetConnected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGetConnected { static constexpr ::std::uintptr_t rva = 0xB978870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetConnected"; using Fn = Fn_OnGetConnected; };
    ::System::Void OnGetConnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_ONGETCONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_ONGETCONNECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetDisconnected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGetDisconnected { static constexpr ::std::uintptr_t rva = 0xB978910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetDisconnected"; using Fn = Fn_OnGetDisconnected; };
    ::System::Void OnGetDisconnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_ONGETDISCONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_ONGETDISCONNECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetLogVerbose = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnGetLogVerbose { static constexpr ::std::uintptr_t rva = 0xB9789B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetLogVerbose"; using Fn = Fn_OnGetLogVerbose; };
    ::System::Void OnGetLogVerbose(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_ONGETLOGVERBOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_ONGETLOGVERBOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetLogMessage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnGetLogMessage { static constexpr ::std::uintptr_t rva = 0xB978A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetLogMessage"; using Fn = Fn_OnGetLogMessage; };
    ::System::Void OnGetLogMessage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_ONGETLOGMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_ONGETLOGMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetLogError = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnGetLogError { static constexpr ::std::uintptr_t rva = 0xB978B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetLogError"; using Fn = Fn_OnGetLogError; };
    ::System::Void OnGetLogError(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_ONGETLOGERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_ONGETLOGERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetLogErrorWithCode = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__ErrorCode, ::System::String*, const ::MethodInfo*);
    struct Hook_OnGetLogErrorWithCode { static constexpr ::std::uintptr_t rva = 0xB978C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetLogErrorWithCode"; using Fn = Fn_OnGetLogErrorWithCode; };
    ::System::Void OnGetLogErrorWithCode(::MiHoYo::SDK::SecurityTunnel__ErrorCode a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_ONGETLOGERRORWITHCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__ErrorCode, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_ONGETLOGERRORWITHCODE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnGetSDKEventCallback = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnGetSDKEventCallback { static constexpr ::std::uintptr_t rva = 0xB978D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetSDKEventCallback"; using Fn = Fn_OnGetSDKEventCallback; };
    ::System::Void OnGetSDKEventCallback(::System::Int32 a1, ::Il2CppArray<::System::Byte>* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_ONGETSDKEVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_ONGETSDKEVENTCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnGetServerEventCallback = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnGetServerEventCallback { static constexpr ::std::uintptr_t rva = 0xB978E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetServerEventCallback"; using Fn = Fn_OnGetServerEventCallback; };
    ::System::Void OnGetServerEventCallback(::System::Int32 a1, ::Il2CppArray<::System::Byte>* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_ONGETSERVEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_ONGETSERVEREVENTCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnMessageResponse = ::System::Void (*)(void*, ::System::Boolean, ::MiHoYo::SDK::SecurityTunnel__Packet*, const ::MethodInfo*);
    struct Hook_OnMessageResponse { static constexpr ::std::uintptr_t rva = 0xB978F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMessageResponse"; using Fn = Fn_OnMessageResponse; };
    ::System::Void OnMessageResponse(::System::Boolean a1, ::MiHoYo::SDK::SecurityTunnel__Packet* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_ONMESSAGERESPONSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::MiHoYo::SDK::SecurityTunnel__Packet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_ONMESSAGERESPONSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnGetServerKickOff = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGetServerKickOff { static constexpr ::std::uintptr_t rva = 0xB979000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetServerKickOff"; using Fn = Fn_OnGetServerKickOff; };
    ::System::Void OnGetServerKickOff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_ONGETSERVERKICKOFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_ONGETSERVERKICKOFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetServerShutdown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGetServerShutdown { static constexpr ::std::uintptr_t rva = 0xB9790A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetServerShutdown"; using Fn = Fn_OnGetServerShutdown; };
    ::System::Void OnGetServerShutdown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_ONGETSERVERSHUTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_ONGETSERVERSHUTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KibanaReport = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::MiHoYo::SDK::MiHoYoSDKServer__LogLevel, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_KibanaReport { static constexpr ::std::uintptr_t rva = 0xB974630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KibanaReport"; using Fn = Fn_KibanaReport; };
    ::System::Void KibanaReport(::System::String* a1, ::System::String* a2, ::MiHoYo::SDK::MiHoYoSDKServer__LogLevel a3, ::System::Int32 a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_KIBANAREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::MiHoYo::SDK::MiHoYoSDKServer__LogLevel, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_KIBANAREPORT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SharedHeaders = ::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_SharedHeaders { static constexpr ::std::uintptr_t rva = 0xB979140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SharedHeaders"; using Fn = Fn_SharedHeaders; };
    ::Il2CppDictionary<::System::String*, ::System::String*>* SharedHeaders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_SHAREDHEADERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_SHAREDHEADERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Post = ::System::Collections::IEnumerator* (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, ::System::Action*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_Post { static constexpr ::std::uintptr_t rva = 0xB979790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Post"; using Fn = Fn_Post; };
    ::System::Collections::IEnumerator* Post(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, ::System::Action* a4, ::System::Single a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_POST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, ::System::Action*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_POST_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Get = ::System::Collections::IEnumerator* (*)(void*, ::System::String*, ::MiHoYo::SDK::JSONObject*, ::Il2CppObject*, ::System::Action*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xB979840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::System::Collections::IEnumerator* Get(::System::String* a1, ::MiHoYo::SDK::JSONObject* a2, ::Il2CppObject* a3, ::System::Action* a4, ::System::Single a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::String*, ::MiHoYo::SDK::JSONObject*, ::Il2CppObject*, ::System::Action*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_GET_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_PostRequest = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_PostRequest { static constexpr ::std::uintptr_t rva = 0xB9798F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostRequest"; using Fn = Fn_PostRequest; };
    ::System::Void PostRequest(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, ::System::Single a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_POSTREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_POSTREQUEST_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetRequest = ::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::JSONObject*, ::Il2CppObject*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRequest { static constexpr ::std::uintptr_t rva = 0xB9762B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRequest"; using Fn = Fn_GetRequest; };
    ::System::Void GetRequest(::System::String* a1, ::MiHoYo::SDK::JSONObject* a2, ::Il2CppObject* a3, ::System::Single a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_GETREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::JSONObject*, ::Il2CppObject*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_GETREQUEST_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OnGetCallback = ::MiHoYo::SDK::MiHoYoSDKServer__NetworkResponseModel* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnGetCallback { static constexpr ::std::uintptr_t rva = 0xB979B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetCallback"; using Fn = Fn_OnGetCallback; };
    ::MiHoYo::SDK::MiHoYoSDKServer__NetworkResponseModel* OnGetCallback(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_ONGETCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKServer__NetworkResponseModel* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_ONGETCALLBACK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetTimeOut = ::MiHoYo::SDK::MiHoYoSDKServer__NetworkResponseModel* (*)(void*, const ::MethodInfo*);
    struct Hook_OnGetTimeOut { static constexpr ::std::uintptr_t rva = 0xB97A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetTimeOut"; using Fn = Fn_OnGetTimeOut; };
    ::MiHoYo::SDK::MiHoYoSDKServer__NetworkResponseModel* OnGetTimeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_ONGETTIMEOUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKServer__NetworkResponseModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_ONGETTIMEOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::MiHoYo::SDK::MiHoYoSDKServer__NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnCallback { static constexpr ::std::uintptr_t rva = 0xB97A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCallback"; using Fn = Fn_OnCallback; };
    ::System::Void OnCallback(::Il2CppObject* a1, ::MiHoYo::SDK::MiHoYoSDKServer__NetworkResponseModel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_ONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::MiHoYo::SDK::MiHoYoSDKServer__NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_ONCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SendMessage_b_u_65_0 = ::System::Void (*)(void*, ::System::Boolean, ::MiHoYo::SDK::SecurityTunnel__Packet*, const ::MethodInfo*);
    struct Hook_m_SendMessage_b_u_65_0 { static constexpr ::std::uintptr_t rva = 0xB97A220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendMessage>b__65_0"; using Fn = Fn_m_SendMessage_b_u_65_0; };
    ::System::Void m_SendMessage_b_u_65_0(::System::Boolean a1, ::MiHoYo::SDK::SecurityTunnel__Packet* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_SENDMESSAGE_B_65_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::MiHoYo::SDK::SecurityTunnel__Packet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_SENDMESSAGE_B_65_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SendMessage_b_u_66_0 = ::System::Void (*)(void*, ::System::Boolean, ::MiHoYo::SDK::SecurityTunnel__Packet*, const ::MethodInfo*);
    struct Hook_m_SendMessage_b_u_66_0 { static constexpr ::std::uintptr_t rva = 0xB97A230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendMessage>b__66_0"; using Fn = Fn_m_SendMessage_b_u_66_0; };
    ::System::Void m_SendMessage_b_u_66_0(::System::Boolean a1, ::MiHoYo::SDK::SecurityTunnel__Packet* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_SENDMESSAGE_B_66_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::MiHoYo::SDK::SecurityTunnel__Packet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_SENDMESSAGE_B_66_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SendMessage_b_u_67_0 = ::System::Void (*)(void*, ::System::Boolean, ::MiHoYo::SDK::SecurityTunnel__Packet*, const ::MethodInfo*);
    struct Hook_m_SendMessage_b_u_67_0 { static constexpr ::std::uintptr_t rva = 0xB97A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendMessage>b__67_0"; using Fn = Fn_m_SendMessage_b_u_67_0; };
    ::System::Void m_SendMessage_b_u_67_0(::System::Boolean a1, ::MiHoYo::SDK::SecurityTunnel__Packet* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_SENDMESSAGE_B_67_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::MiHoYo::SDK::SecurityTunnel__Packet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_SENDMESSAGE_B_67_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetGateAddress_b_u_83_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKServer__NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_GetGateAddress_b_u_83_0 { static constexpr ::std::uintptr_t rva = 0xB97A250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetGateAddress>b__83_0"; using Fn = Fn_m_GetGateAddress_b_u_83_0; };
    ::System::Void m_GetGateAddress_b_u_83_0(::MiHoYo::SDK::MiHoYoSDKServer__NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_GETGATEADDRESS_B_83_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKServer__NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_GETGATEADDRESS_B_83_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGetConnected_b_u_92_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnGetConnected_b_u_92_0 { static constexpr ::std::uintptr_t rva = 0xB97A6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnGetConnected>b__92_0"; using Fn = Fn_m_OnGetConnected_b_u_92_0; };
    ::System::Void m_OnGetConnected_b_u_92_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_ONGETCONNECTED_B_92_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_ONGETCONNECTED_B_92_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetDisconnected_b_u_93_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnGetDisconnected_b_u_93_0 { static constexpr ::std::uintptr_t rva = 0xB97AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnGetDisconnected>b__93_0"; using Fn = Fn_m_OnGetDisconnected_b_u_93_0; };
    ::System::Void m_OnGetDisconnected_b_u_93_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_ONGETDISCONNECTED_B_93_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_ONGETDISCONNECTED_B_93_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetServerKickOff_b_u_101_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnGetServerKickOff_b_u_101_0 { static constexpr ::std::uintptr_t rva = 0xB97AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnGetServerKickOff>b__101_0"; using Fn = Fn_m_OnGetServerKickOff_b_u_101_0; };
    ::System::Void m_OnGetServerKickOff_b_u_101_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_ONGETSERVERKICKOFF_B_101_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_ONGETSERVERKICKOFF_B_101_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetServerShutdown_b_u_102_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnGetServerShutdown_b_u_102_0 { static constexpr ::std::uintptr_t rva = 0xB97AC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnGetServerShutdown>b__102_0"; using Fn = Fn_m_OnGetServerShutdown_b_u_102_0; };
    ::System::Void m_OnGetServerShutdown_b_u_102_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_ONGETSERVERSHUTDOWN_B_102_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_ONGETSERVERSHUTDOWN_B_102_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKServer) == 0xB8, "MiHoYoSDKServer size mismatch");
static_assert(offsetof(MiHoYoSDKServer, IPListPersistenceKeyPrefix) == 0x18, "MiHoYoSDKServer.IPListPersistenceKeyPrefix offset mismatch");
static_assert(offsetof(MiHoYoSDKServer, dispatchBeginTime) == 0x20, "MiHoYoSDKServer.dispatchBeginTime offset mismatch");
static_assert(offsetof(MiHoYoSDKServer, tcpBeginTime) == 0x28, "MiHoYoSDKServer.tcpBeginTime offset mismatch");
static_assert(offsetof(MiHoYoSDKServer, OnConnectResult) == 0x30, "MiHoYoSDKServer.OnConnectResult offset mismatch");
static_assert(offsetof(MiHoYoSDKServer, OnConnected) == 0x38, "MiHoYoSDKServer.OnConnected offset mismatch");
static_assert(offsetof(MiHoYoSDKServer, OnDisconnected) == 0x40, "MiHoYoSDKServer.OnDisconnected offset mismatch");
static_assert(offsetof(MiHoYoSDKServer, OnSDKEventCallback) == 0x48, "MiHoYoSDKServer.OnSDKEventCallback offset mismatch");
static_assert(offsetof(MiHoYoSDKServer, OnServerEventCallback) == 0x50, "MiHoYoSDKServer.OnServerEventCallback offset mismatch");
static_assert(offsetof(MiHoYoSDKServer, OnGetMessage) == 0x58, "MiHoYoSDKServer.OnGetMessage offset mismatch");
static_assert(offsetof(MiHoYoSDKServer, OnServerKickOff) == 0x60, "MiHoYoSDKServer.OnServerKickOff offset mismatch");
static_assert(offsetof(MiHoYoSDKServer, OnServerShutdown) == 0x68, "MiHoYoSDKServer.OnServerShutdown offset mismatch");
static_assert(offsetof(MiHoYoSDKServer, OnLogVerbose) == 0x70, "MiHoYoSDKServer.OnLogVerbose offset mismatch");
static_assert(offsetof(MiHoYoSDKServer, OnLogMessage) == 0x78, "MiHoYoSDKServer.OnLogMessage offset mismatch");
static_assert(offsetof(MiHoYoSDKServer, OnLogError) == 0x80, "MiHoYoSDKServer.OnLogError offset mismatch");
static_assert(offsetof(MiHoYoSDKServer, OnLogErrorWithCode) == 0x88, "MiHoYoSDKServer.OnLogErrorWithCode offset mismatch");
static_assert(offsetof(MiHoYoSDKServer, tunnel) == 0x90, "MiHoYoSDKServer.tunnel offset mismatch");
static_assert(offsetof(MiHoYoSDKServer, env) == 0x98, "MiHoYoSDKServer.env offset mismatch");
static_assert(offsetof(MiHoYoSDKServer, gameRole) == 0xA0, "MiHoYoSDKServer.gameRole offset mismatch");
static_assert(offsetof(MiHoYoSDKServer, gameParameter) == 0xA8, "MiHoYoSDKServer.gameParameter offset mismatch");
static_assert(offsetof(MiHoYoSDKServer, isInit) == 0xB0, "MiHoYoSDKServer.isInit offset mismatch");
static_assert(offsetof(MiHoYoSDKServer, loginCallbackIndex) == 0xB4, "MiHoYoSDKServer.loginCallbackIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
