#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/se/SecurityTunnel__AuthInfo.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/se/SecurityTunnel__ServerAddress.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/se/SecurityTunnel__TunnelState.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define MIHOYO_SDK_SECURITYTUNNEL_CTOR_OFFSET UNITYSDK_OFFSET(0xB9E3C50)
#define MIHOYO_SDK_SECURITYTUNNEL_TRYCONNECT_OFFSET UNITYSDK_OFFSET(0xB9D6DD0)
#define MIHOYO_SDK_SECURITYTUNNEL_RETRYCONNECT_OFFSET UNITYSDK_OFFSET(0xB9D7260)
#define MIHOYO_SDK_SECURITYTUNNEL_SAFECONNECT_OFFSET UNITYSDK_OFFSET(0xB9D7470)
#define MIHOYO_SDK_SECURITYTUNNEL_TRYDISCONNCT_OFFSET UNITYSDK_OFFSET(0xB9D8D20)
#define MIHOYO_SDK_SECURITYTUNNEL_SAFEDISCONNECT_OFFSET UNITYSDK_OFFSET(0xB9D73A0)
#define MIHOYO_SDK_SECURITYTUNNEL_ENCRYPT_OFFSET UNITYSDK_OFFSET(0xB9D8DC0)
#define MIHOYO_SDK_SECURITYTUNNEL_DECRYPT_OFFSET UNITYSDK_OFFSET(0xB9D9A80)
#define MIHOYO_SDK_SECURITYTUNNEL_CONFIRMNEXTPENDINGKEY_OFFSET UNITYSDK_OFFSET(0xB9DA6F0)
#define MIHOYO_SDK_SECURITYTUNNEL_BYTESTOHEX_OFFSET UNITYSDK_OFFSET(0xB9DA700)
#define MIHOYO_SDK_SECURITYTUNNEL_EXCHANGESECRETKEY_OFFSET UNITYSDK_OFFSET(0xB9D8200)
#define MIHOYO_SDK_SECURITYTUNNEL_ENQUEUEFILETASK_OFFSET UNITYSDK_OFFSET(0xB9DAFB0)
#define MIHOYO_SDK_SECURITYTUNNEL_ENQUEUEFILETASK_OFFSET_2 UNITYSDK_OFFSET(0xB9DB230)
#define MIHOYO_SDK_SECURITYTUNNEL_FILETRANSFERTHREAD_OFFSET UNITYSDK_OFFSET(0xB9DB390)
#define MIHOYO_SDK_SECURITYTUNNEL_FILEPARTRECEIVED_OFFSET UNITYSDK_OFFSET(0xB9DC960)
#define MIHOYO_SDK_SECURITYTUNNEL_SENDFILETRANSFERFAILURE_OFFSET UNITYSDK_OFFSET(0xB9DC300)
#define MIHOYO_SDK_SECURITYTUNNEL_SENDFILEENDREQUEST_OFFSET UNITYSDK_OFFSET(0xB9DD580)
#define MIHOYO_SDK_SECURITYTUNNEL_TESTFILESAVE_OFFSET UNITYSDK_OFFSET(0xB9DDB50)
#define MIHOYO_SDK_SECURITYTUNNEL_TESTFILEREAD_OFFSET UNITYSDK_OFFSET(0xB9DDCF0)
#define MIHOYO_SDK_SECURITYTUNNEL_TRYLOGIN_OFFSET UNITYSDK_OFFSET(0xB9DDDA0)
#define MIHOYO_SDK_SECURITYTUNNEL_TRYLOGOUT_OFFSET UNITYSDK_OFFSET(0xB9DE040)
#define MIHOYO_SDK_SECURITYTUNNEL_STARTRECEIVEPACKET_OFFSET UNITYSDK_OFFSET(0xB9D8160)
#define MIHOYO_SDK_SECURITYTUNNEL_STREAMREADTHREAD_OFFSET UNITYSDK_OFFSET(0xB9DE7B0)
#define MIHOYO_SDK_SECURITYTUNNEL_READSTREAM_OFFSET UNITYSDK_OFFSET(0xB9DE8C0)
#define MIHOYO_SDK_SECURITYTUNNEL_SAFEENQUEUECALLBACK_OFFSET UNITYSDK_OFFSET(0xB9E0800)
#define MIHOYO_SDK_SECURITYTUNNEL_SAFEDEQUEUECALLBACK_OFFSET UNITYSDK_OFFSET(0xB9E0CD0)
#define MIHOYO_SDK_SECURITYTUNNEL_DISPATCHPACKET_OFFSET UNITYSDK_OFFSET(0xB9DF630)
#define MIHOYO_SDK_SECURITYTUNNEL_TRYWRITE_OFFSET UNITYSDK_OFFSET(0xB9DAC80)
#define MIHOYO_SDK_SECURITYTUNNEL_TRYWRITE_OFFSET_2 UNITYSDK_OFFSET(0xB9E12C0)
#define MIHOYO_SDK_SECURITYTUNNEL_WRITETHREAD_OFFSET UNITYSDK_OFFSET(0xB9E14F0)
#define MIHOYO_SDK_SECURITYTUNNEL_TRYWRITEPENDINGQUEUE_OFFSET UNITYSDK_OFFSET(0xB9E2B00)
#define MIHOYO_SDK_SECURITYTUNNEL_STARTPING_OFFSET UNITYSDK_OFFSET(0xB9E2D60)
#define MIHOYO_SDK_SECURITYTUNNEL_STOPPING_OFFSET UNITYSDK_OFFSET(0xB9DE270)
#define MIHOYO_SDK_SECURITYTUNNEL_PING_OFFSET UNITYSDK_OFFSET(0xB9E2D70)
#define MIHOYO_SDK_SECURITYTUNNEL_GET_STATE_OFFSET UNITYSDK_OFFSET(0xB9E2FD0)
#define MIHOYO_SDK_SECURITYTUNNEL_SET_STATE_OFFSET UNITYSDK_OFFSET(0xB9E2FE0)
#define MIHOYO_SDK_SECURITYTUNNEL_GET_ISCONNECTED_OFFSET UNITYSDK_OFFSET(0xB9E2FF0)
#define MIHOYO_SDK_SECURITYTUNNEL_GET_ISCONNECTING_OFFSET UNITYSDK_OFFSET(0xB9E3000)
#define MIHOYO_SDK_SECURITYTUNNEL_GET_CANWRITE_OFFSET UNITYSDK_OFFSET(0xB9E0EC0)
#define MIHOYO_SDK_SECURITYTUNNEL_SETTHREADPREFIXENABLE_OFFSET UNITYSDK_OFFSET(0xB9E3010)
#define MIHOYO_SDK_SECURITYTUNNEL_SENDMESSAGE2SERVER_OFFSET UNITYSDK_OFFSET(0xB9E3020)
#define MIHOYO_SDK_SECURITYTUNNEL_SENDMESSAGE2SDK_OFFSET UNITYSDK_OFFSET(0xB9E32C0)
#define MIHOYO_SDK_SECURITYTUNNEL_ADD_ONCONNECTED_OFFSET UNITYSDK_OFFSET(0xB9E3550)
#define MIHOYO_SDK_SECURITYTUNNEL_REMOVE_ONCONNECTED_OFFSET UNITYSDK_OFFSET(0xB9E35D0)
#define MIHOYO_SDK_SECURITYTUNNEL_ADD_ONDISCONNECTED_OFFSET UNITYSDK_OFFSET(0xB9E3650)
#define MIHOYO_SDK_SECURITYTUNNEL_REMOVE_ONDISCONNECTED_OFFSET UNITYSDK_OFFSET(0xB9E36D0)
#define MIHOYO_SDK_SECURITYTUNNEL_ADD_ONRECEIVEPACKET_OFFSET UNITYSDK_OFFSET(0xB9E3750)
#define MIHOYO_SDK_SECURITYTUNNEL_REMOVE_ONRECEIVEPACKET_OFFSET UNITYSDK_OFFSET(0xB9E37D0)
#define MIHOYO_SDK_SECURITYTUNNEL_ADD_ONSDKEVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xB9E3850)
#define MIHOYO_SDK_SECURITYTUNNEL_REMOVE_ONSDKEVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xB9E38D0)
#define MIHOYO_SDK_SECURITYTUNNEL_ADD_ONSERVEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xB9E3950)
#define MIHOYO_SDK_SECURITYTUNNEL_REMOVE_ONSERVEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xB9E39D0)
#define MIHOYO_SDK_SECURITYTUNNEL_ADD_ONSERVERKICKOFFCALLBACK_OFFSET UNITYSDK_OFFSET(0xB9E3A50)
#define MIHOYO_SDK_SECURITYTUNNEL_REMOVE_ONSERVERKICKOFFCALLBACK_OFFSET UNITYSDK_OFFSET(0xB9E3AD0)
#define MIHOYO_SDK_SECURITYTUNNEL_ADD_ONSERVERSHUTDOWNCALLBACK_OFFSET UNITYSDK_OFFSET(0xB9E3B50)
#define MIHOYO_SDK_SECURITYTUNNEL_REMOVE_ONSERVERSHUTDOWNCALLBACK_OFFSET UNITYSDK_OFFSET(0xB9E3BD0)
#define MIHOYO_SDK_SECURITYTUNNEL_CONNECT_OFFSET UNITYSDK_OFFSET(0xB9E4000)
#define MIHOYO_SDK_SECURITYTUNNEL_DISCONNECT_OFFSET UNITYSDK_OFFSET(0xB9E4040)
#define MIHOYO_SDK_SECURITYTUNNEL_WRITE_OFFSET UNITYSDK_OFFSET(0xB9E32B0)
#define MIHOYO_SDK_SECURITYTUNNEL_WRITE_OFFSET_2 UNITYSDK_OFFSET(0xB9E40E0)
#define MIHOYO_SDK_SECURITYTUNNEL_TESTERRORLOG_OFFSET UNITYSDK_OFFSET(0xB9E40F0)
#define MIHOYO_SDK_SECURITYTUNNEL_SAFECONNECT_B_22_0_OFFSET UNITYSDK_OFFSET(0xB9E48B0)
#define MIHOYO_SDK_SECURITYTUNNEL_TRYDISCONNCT_B_23_0_OFFSET UNITYSDK_OFFSET(0xB9E49C0)
#define MIHOYO_SDK_SECURITYTUNNEL_SAFEDISCONNECT_B_24_0_OFFSET UNITYSDK_OFFSET(0xB9E4A70)
#define MIHOYO_SDK_SECURITYTUNNEL_ENQUEUEFILETASK_B_36_0_OFFSET UNITYSDK_OFFSET(0xB9E4DA0)
#define MIHOYO_SDK_SECURITYTUNNEL_TRYLOGIN_B_43_0_OFFSET UNITYSDK_OFFSET(0xB9E4DB0)
#define MIHOYO_SDK_SECURITYTUNNEL_TRYLOGOUT_B_44_0_OFFSET UNITYSDK_OFFSET(0xB9E5550)
#define MIHOYO_SDK_SECURITYTUNNEL_STARTRECEIVEPACKET_B_52_0_OFFSET UNITYSDK_OFFSET(0xB9E5A00)
#define MIHOYO_SDK_SECURITYTUNNEL_TRYWRITE_B_59_0_OFFSET UNITYSDK_OFFSET(0xB9E5B10)
#define MIHOYO_SDK_SECURITYTUNNEL_WRITETHREAD_B_60_0_OFFSET UNITYSDK_OFFSET(0xB9E5B20)
#define MIHOYO_SDK_SECURITYTUNNEL_PING_B_66_0_OFFSET UNITYSDK_OFFSET(0xB9E5B90)

namespace MiHoYo::SDK {
namespace offsets {
struct SecurityTunnel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48231u;
    static constexpr ::std::size_t kSize = 0x148u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnServerEventCallback = 0x10u;
    static constexpr ::std::size_t kField_packetResponseCallbacks = 0x18u;
    static constexpr ::std::size_t kField_currentAddress = 0x20u;
    static constexpr ::std::size_t kField_crypto = 0x30u;
    static constexpr ::std::size_t kField_OnSDKEventCallback = 0x38u;
    static constexpr ::std::size_t kField_OnServerKickOffCallback = 0x40u;
    static constexpr ::std::size_t kField_locker = 0x48u;
    static constexpr ::std::size_t kField_pingTimer = 0x50u;
    static constexpr ::std::size_t kField_rsaPublicKey = 0x58u;
    static constexpr ::std::size_t kField_addresses = 0x60u;
    static constexpr ::std::size_t kField_OnDisconnected = 0x68u;
    static constexpr ::std::size_t kField_pendingQueue = 0x70u;
    static constexpr ::std::size_t kField_OnReceivePacket = 0x78u;
    static constexpr ::std::size_t kField_fileTasks = 0x80u;
    static constexpr ::std::size_t kField_OnConnected = 0x88u;
    static constexpr ::std::size_t kField_tcpStream = 0x90u;
    static constexpr ::std::size_t kField_tcpClient = 0x98u;
    static constexpr ::std::size_t kField_OnServerShutdownCallback = 0xA0u;
    static constexpr ::std::size_t kField_packetIDGenerator = 0xA8u;
    static constexpr ::std::size_t kField_files = 0xB0u;
    static constexpr ::std::size_t kField_tcpLocker = 0xB8u;
    static constexpr ::std::size_t kField_authInfo = 0xC0u;
    static constexpr ::std::size_t kField_writeQueue = 0x100u;
    static constexpr ::std::size_t kField_SendTimeout = 0x108u;
    static constexpr ::std::size_t kField_ReceiveTimeout = 0x110u;
    static constexpr ::std::size_t kField_ConnectTimeout = 0x118u;
    static constexpr ::std::size_t kField_ResponseCallbackTimeout = 0x120u;
    static constexpr ::std::size_t kField_packetMagic = 0x128u;
    static constexpr ::std::size_t kField_isFileTransfering = 0x12Cu;
    static constexpr ::std::size_t kField_disconnectWhenPingTimeout = 0x12Du;
    static constexpr ::std::size_t kField_PingInterval = 0x130u;
    static constexpr ::std::size_t kField_currentPingTimeoutCount = 0x138u;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x13Cu;
    static constexpr ::std::size_t kField_isWriting = 0x140u;
    static constexpr ::std::size_t kField_isPingTimerStarted = 0x141u;
    static constexpr ::std::size_t kField_isSecretKeyExchanged = 0x142u;
    static constexpr ::std::size_t kField_maximimPingTimeoutCount = 0x144u;
    static constexpr ::std::uint32_t kStatic_FileTransferDirectory = 0x22B0u;
    static constexpr ::std::uint32_t kStatic_EnableSDKThreadPrefix = 0xDC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9E3C50u;
    static constexpr ::std::uintptr_t kRva_TryConnect = 0xB9D6DD0u;
    static constexpr ::std::uintptr_t kRva_RetryConnect = 0xB9D7260u;
    static constexpr ::std::uintptr_t kRva_SafeConnect = 0xB9D7470u;
    static constexpr ::std::uintptr_t kRva_TryDisconnct = 0xB9D8D20u;
    static constexpr ::std::uintptr_t kRva_SafeDisconnect = 0xB9D73A0u;
    static constexpr ::std::uintptr_t kRva_Encrypt = 0xB9D8DC0u;
    static constexpr ::std::uintptr_t kRva_Decrypt = 0xB9D9A80u;
    static constexpr ::std::uintptr_t kRva_ConfirmNextPendingKey = 0xB9DA6F0u;
    static constexpr ::std::uintptr_t kRva_BytesToHex = 0xB9DA700u;
    static constexpr ::std::uintptr_t kRva_ExchangeSecretKey = 0xB9D8200u;
    static constexpr ::std::uintptr_t kRva_EnqueueFileTask = 0xB9DAFB0u;
    static constexpr ::std::uintptr_t kRva_EnqueueFileTask_2 = 0xB9DB230u;
    static constexpr ::std::uintptr_t kRva_FileTransferThread = 0xB9DB390u;
    static constexpr ::std::uintptr_t kRva_FilePartReceived = 0xB9DC960u;
    static constexpr ::std::uintptr_t kRva_SendFileTransferFailure = 0xB9DC300u;
    static constexpr ::std::uintptr_t kRva_SendFileEndRequest = 0xB9DD580u;
    static constexpr ::std::uintptr_t kRva_TestFileSave = 0xB9DDB50u;
    static constexpr ::std::uintptr_t kRva_TestFileRead = 0xB9DDCF0u;
    static constexpr ::std::uintptr_t kRva_TryLogin = 0xB9DDDA0u;
    static constexpr ::std::uintptr_t kRva_TryLogout = 0xB9DE040u;
    static constexpr ::std::uintptr_t kRva_StartReceivePacket = 0xB9D8160u;
    static constexpr ::std::uintptr_t kRva_StreamReadThread = 0xB9DE7B0u;
    static constexpr ::std::uintptr_t kRva_ReadStream = 0xB9DE8C0u;
    static constexpr ::std::uintptr_t kRva_SafeEnqueueCallback = 0xB9E0800u;
    static constexpr ::std::uintptr_t kRva_SafeDequeueCallback = 0xB9E0CD0u;
    static constexpr ::std::uintptr_t kRva_DispatchPacket = 0xB9DF630u;
    static constexpr ::std::uintptr_t kRva_TryWrite = 0xB9DAC80u;
    static constexpr ::std::uintptr_t kRva_TryWrite_2 = 0xB9E12C0u;
    static constexpr ::std::uintptr_t kRva_WriteThread = 0xB9E14F0u;
    static constexpr ::std::uintptr_t kRva_TryWritePendingQueue = 0xB9E2B00u;
    static constexpr ::std::uintptr_t kRva_StartPing = 0xB9E2D60u;
    static constexpr ::std::uintptr_t kRva_StopPing = 0xB9DE270u;
    static constexpr ::std::uintptr_t kRva_Ping = 0xB9E2D70u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xB9E2FD0u;
    static constexpr ::std::uintptr_t kRva_set_State = 0xB9E2FE0u;
    static constexpr ::std::uintptr_t kRva_get_IsConnected = 0xB9E2FF0u;
    static constexpr ::std::uintptr_t kRva_get_IsConnecting = 0xB9E3000u;
    static constexpr ::std::uintptr_t kRva_get_CanWrite = 0xB9E0EC0u;
    static constexpr ::std::uintptr_t kRva_SetThreadPrefixEnable = 0xB9E3010u;
    static constexpr ::std::uintptr_t kRva_SendMessage2Server = 0xB9E3020u;
    static constexpr ::std::uintptr_t kRva_SendMessage2SDK = 0xB9E32C0u;
    static constexpr ::std::uintptr_t kRva_add_OnConnected = 0xB9E3550u;
    static constexpr ::std::uintptr_t kRva_remove_OnConnected = 0xB9E35D0u;
    static constexpr ::std::uintptr_t kRva_add_OnDisconnected = 0xB9E3650u;
    static constexpr ::std::uintptr_t kRva_remove_OnDisconnected = 0xB9E36D0u;
    static constexpr ::std::uintptr_t kRva_add_OnReceivePacket = 0xB9E3750u;
    static constexpr ::std::uintptr_t kRva_remove_OnReceivePacket = 0xB9E37D0u;
    static constexpr ::std::uintptr_t kRva_add_OnSDKEventCallback = 0xB9E3850u;
    static constexpr ::std::uintptr_t kRva_remove_OnSDKEventCallback = 0xB9E38D0u;
    static constexpr ::std::uintptr_t kRva_add_OnServerEventCallback = 0xB9E3950u;
    static constexpr ::std::uintptr_t kRva_remove_OnServerEventCallback = 0xB9E39D0u;
    static constexpr ::std::uintptr_t kRva_add_OnServerKickOffCallback = 0xB9E3A50u;
    static constexpr ::std::uintptr_t kRva_remove_OnServerKickOffCallback = 0xB9E3AD0u;
    static constexpr ::std::uintptr_t kRva_add_OnServerShutdownCallback = 0xB9E3B50u;
    static constexpr ::std::uintptr_t kRva_remove_OnServerShutdownCallback = 0xB9E3BD0u;
    static constexpr ::std::uintptr_t kRva_Connect = 0xB9E4000u;
    static constexpr ::std::uintptr_t kRva_Disconnect = 0xB9E4040u;
    static constexpr ::std::uintptr_t kRva_Write = 0xB9E32B0u;
    static constexpr ::std::uintptr_t kRva_Write_2 = 0xB9E40E0u;
    static constexpr ::std::uintptr_t kRva_TestErrorLog = 0xB9E40F0u;
    static constexpr ::std::uintptr_t kRva_m_SafeConnect_b_u_22_0 = 0xB9E48B0u;
    static constexpr ::std::uintptr_t kRva_m_TryDisconnct_b_u_23_0 = 0xB9E49C0u;
    static constexpr ::std::uintptr_t kRva_m_SafeDisconnect_b_u_24_0 = 0xB9E4A70u;
    static constexpr ::std::uintptr_t kRva_m_EnqueueFileTask_b_u_36_0 = 0xB9E4DA0u;
    static constexpr ::std::uintptr_t kRva_m_TryLogin_b_u_43_0 = 0xB9E4DB0u;
    static constexpr ::std::uintptr_t kRva_m_TryLogout_b_u_44_0 = 0xB9E5550u;
    static constexpr ::std::uintptr_t kRva_m_StartReceivePacket_b_u_52_0 = 0xB9E5A00u;
    static constexpr ::std::uintptr_t kRva_m_TryWrite_b_u_59_0 = 0xB9E5B10u;
    static constexpr ::std::uintptr_t kRva_m_WriteThread_b_u_60_0 = 0xB9E5B20u;
    static constexpr ::std::uintptr_t kRva_m_Ping_b_u_66_0 = 0xB9E5B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityTunnel_TypeDefinitionIndex = 48231u;
#pragma pack(push, 1)
class SecurityTunnel : public ::Il2CppObject {
public:
    using AuthInfo = ::MiHoYo::SDK::SecurityTunnel__AuthInfo;
    using ErrorCode = ::MiHoYo::SDK::SecurityTunnel__ErrorCode;
    using FileTask = ::MiHoYo::SDK::SecurityTunnel__FileTask;
    using FileHeader = ::MiHoYo::SDK::SecurityTunnel__FileHeader;
    using FilePart = ::MiHoYo::SDK::SecurityTunnel__FilePart;
    using File = ::MiHoYo::SDK::SecurityTunnel__File;
    using JSONBody = ::MiHoYo::SDK::SecurityTunnel__JSONBody;
    using PacketFlag = ::MiHoYo::SDK::SecurityTunnel__PacketFlag;
    using PacketCommand = ::MiHoYo::SDK::SecurityTunnel__PacketCommand;
    using PacketHeader = ::MiHoYo::SDK::SecurityTunnel__PacketHeader;
    using Packet = ::MiHoYo::SDK::SecurityTunnel__Packet;
    using PacketResponseCallback = ::MiHoYo::SDK::SecurityTunnel__PacketResponseCallback;
    using ServerAddress = ::MiHoYo::SDK::SecurityTunnel__ServerAddress;
    using DataWrapper = ::MiHoYo::SDK::SecurityTunnel__DataWrapper;
    using ServerEvent = ::MiHoYo::SDK::SecurityTunnel__ServerEvent;
    using SDKEvent = ::MiHoYo::SDK::SecurityTunnel__SDKEvent;
    using TunnelState = ::MiHoYo::SDK::SecurityTunnel__TunnelState;
    using OnConnectedAction = ::MiHoYo::SDK::SecurityTunnel__OnConnectedAction;
    using OnDisconnectedAction = ::MiHoYo::SDK::SecurityTunnel__OnDisconnectedAction;
    using OnReceivePacketAction = ::MiHoYo::SDK::SecurityTunnel__OnReceivePacketAction;
    using ResponseCallbackAction = ::MiHoYo::SDK::SecurityTunnel__ResponseCallbackAction;
    using OnSDKEventCallbackAction = ::MiHoYo::SDK::SecurityTunnel__OnSDKEventCallbackAction;
    using OnServerEventCallbackAction = ::MiHoYo::SDK::SecurityTunnel__OnServerEventCallbackAction;
    using OnServerKickOffCallbackAction = ::MiHoYo::SDK::SecurityTunnel__OnServerKickOffCallbackAction;
    using OnServerShutdownCallbackAction = ::MiHoYo::SDK::SecurityTunnel__OnServerShutdownCallbackAction;
    using CryptoUtil = ::MiHoYo::SDK::SecurityTunnel__CryptoUtil;
    using EndianConverter = ::MiHoYo::SDK::SecurityTunnel__EndianConverter;
    using OnLogVerboseAction = ::MiHoYo::SDK::SecurityTunnel__OnLogVerboseAction;
    using OnLogMessageAction = ::MiHoYo::SDK::SecurityTunnel__OnLogMessageAction;
    using OnLogErrorAction = ::MiHoYo::SDK::SecurityTunnel__OnLogErrorAction;
    using OnLogErrorWithCodeAction = ::MiHoYo::SDK::SecurityTunnel__OnLogErrorWithCodeAction;
    using Log = ::MiHoYo::SDK::SecurityTunnel__Log;
    using LogUtil = ::MiHoYo::SDK::SecurityTunnel__LogUtil;
    using PacketIDGenerator = ::MiHoYo::SDK::SecurityTunnel__PacketIDGenerator;
    using ReadWriteLock = ::MiHoYo::SDK::SecurityTunnel__ReadWriteLock;
    using SafeStreamAccessor = ::MiHoYo::SDK::SecurityTunnel__SafeStreamAccessor;
    using ThreadUtil = ::MiHoYo::SDK::SecurityTunnel__ThreadUtil;
    using u_u_c_u_DisplayClass20_0 = ::MiHoYo::SDK::SecurityTunnel__u_u_c_u_DisplayClass20_0;
    using u_u_c_u_DisplayClass21_0 = ::MiHoYo::SDK::SecurityTunnel__u_u_c_u_DisplayClass21_0;
    using u_u_c_u_DisplayClass22_0 = ::MiHoYo::SDK::SecurityTunnel__u_u_c_u_DisplayClass22_0;
    using u_u_c_u_DisplayClass31_0 = ::MiHoYo::SDK::SecurityTunnel__u_u_c_u_DisplayClass31_0;
    using u_u_c_u_DisplayClass37_0 = ::MiHoYo::SDK::SecurityTunnel__u_u_c_u_DisplayClass37_0;
    using u_u_c_u_DisplayClass38_0 = ::MiHoYo::SDK::SecurityTunnel__u_u_c_u_DisplayClass38_0;
    using u_u_c_u_DisplayClass55_0 = ::MiHoYo::SDK::SecurityTunnel__u_u_c_u_DisplayClass55_0;
    using u_u_c_u_DisplayClass55_1 = ::MiHoYo::SDK::SecurityTunnel__u_u_c_u_DisplayClass55_1;
    using u_u_c_u_DisplayClass56_0 = ::MiHoYo::SDK::SecurityTunnel__u_u_c_u_DisplayClass56_0;
    using u_u_c_u_DisplayClass57_0 = ::MiHoYo::SDK::SecurityTunnel__u_u_c_u_DisplayClass57_0;
    using u_u_c_u_DisplayClass57_1 = ::MiHoYo::SDK::SecurityTunnel__u_u_c_u_DisplayClass57_1;
    using u_u_c_u_DisplayClass58_0 = ::MiHoYo::SDK::SecurityTunnel__u_u_c_u_DisplayClass58_0;
    using u_u_c_u_DisplayClass66_0 = ::MiHoYo::SDK::SecurityTunnel__u_u_c_u_DisplayClass66_0;
    ::MiHoYo::SDK::SecurityTunnel__OnServerEventCallbackAction* OnServerEventCallback; // 0x10
    ::Il2CppList<::MiHoYo::SDK::SecurityTunnel__PacketResponseCallback>* packetResponseCallbacks; // 0x18
    ::MiHoYo::SDK::SecurityTunnel__ServerAddress currentAddress; // 0x20
    ::MiHoYo::SDK::SecurityTunnel__CryptoUtil* crypto; // 0x30
    ::MiHoYo::SDK::SecurityTunnel__OnSDKEventCallbackAction* OnSDKEventCallback; // 0x38
    ::MiHoYo::SDK::SecurityTunnel__OnServerKickOffCallbackAction* OnServerKickOffCallback; // 0x40
    ::Il2CppObject* locker; // 0x48
    ::System::Timers::Timer* pingTimer; // 0x50
    ::System::String* rsaPublicKey; // 0x58
    ::Il2CppList<::MiHoYo::SDK::SecurityTunnel__ServerAddress>* addresses; // 0x60
    ::MiHoYo::SDK::SecurityTunnel__OnDisconnectedAction* OnDisconnected; // 0x68
    ::Il2CppObject* pendingQueue; // 0x70
    ::MiHoYo::SDK::SecurityTunnel__OnReceivePacketAction* OnReceivePacket; // 0x78
    ::Il2CppObject* fileTasks; // 0x80
    ::MiHoYo::SDK::SecurityTunnel__OnConnectedAction* OnConnected; // 0x88
    ::System::Net::Sockets::NetworkStream* tcpStream; // 0x90
    ::System::Net::Sockets::TcpClient* tcpClient; // 0x98
    ::MiHoYo::SDK::SecurityTunnel__OnServerShutdownCallbackAction* OnServerShutdownCallback; // 0xA0
    ::MiHoYo::SDK::SecurityTunnel__PacketIDGenerator* packetIDGenerator; // 0xA8
    ::Il2CppList<::MiHoYo::SDK::SecurityTunnel__File*>* files; // 0xB0
    ::MiHoYo::SDK::SecurityTunnel__ReadWriteLock* tcpLocker; // 0xB8
    ::MiHoYo::SDK::SecurityTunnel__AuthInfo authInfo; // 0xC0
    ::Il2CppObject* writeQueue; // 0x100
    ::System::TimeSpan SendTimeout; // 0x108
    ::System::TimeSpan ReceiveTimeout; // 0x110
    ::System::TimeSpan ConnectTimeout; // 0x118
    ::System::TimeSpan ResponseCallbackTimeout; // 0x120
    ::System::UInt32 packetMagic; // 0x128
    ::System::Boolean isFileTransfering; // 0x12C
    ::System::Boolean disconnectWhenPingTimeout; // 0x12D
    ::std::uint8_t _pad_0x12E[0x2];
    ::System::TimeSpan PingInterval; // 0x130
    ::System::Int32 currentPingTimeoutCount; // 0x138
    ::MiHoYo::SDK::SecurityTunnel__TunnelState m_State_k_u_BackingField; // 0x13C
    ::System::Boolean isWriting; // 0x140
    ::System::Boolean isPingTimerStarted; // 0x141
    ::System::Boolean isSecretKeyExchanged; // 0x142
    ::std::uint8_t _pad_0x143[0x1];
    ::System::Int32 maximimPingTimeoutCount; // 0x144
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_FileTransferDirectory() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(SecurityTunnel_TypeDefinitionIndex, 0x22B0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_EnableSDKThreadPrefix() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(SecurityTunnel_TypeDefinitionIndex, 0xDC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9E3C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryConnect = ::System::Void (*)(void*, ::Il2CppArray<::MiHoYo::SDK::SecurityTunnel__ServerAddress>*, ::MiHoYo::SDK::SecurityTunnel__AuthInfo, const ::MethodInfo*);
    struct Hook_TryConnect { static constexpr ::std::uintptr_t rva = 0xB9D6DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryConnect"; using Fn = Fn_TryConnect; };
    ::System::Void TryConnect(::Il2CppArray<::MiHoYo::SDK::SecurityTunnel__ServerAddress>* a1, ::MiHoYo::SDK::SecurityTunnel__AuthInfo a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_TRYCONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::MiHoYo::SDK::SecurityTunnel__ServerAddress>*, ::MiHoYo::SDK::SecurityTunnel__AuthInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_TRYCONNECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RetryConnect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RetryConnect { static constexpr ::std::uintptr_t rva = 0xB9D7260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RetryConnect"; using Fn = Fn_RetryConnect; };
    ::System::Void RetryConnect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_RETRYCONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_RETRYCONNECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SafeConnect = ::System::Void (*)(void*, ::Il2CppArray<::MiHoYo::SDK::SecurityTunnel__ServerAddress>*, ::MiHoYo::SDK::SecurityTunnel__AuthInfo, const ::MethodInfo*);
    struct Hook_SafeConnect { static constexpr ::std::uintptr_t rva = 0xB9D7470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeConnect"; using Fn = Fn_SafeConnect; };
    ::System::Void SafeConnect(::Il2CppArray<::MiHoYo::SDK::SecurityTunnel__ServerAddress>* a1, ::MiHoYo::SDK::SecurityTunnel__AuthInfo a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_SAFECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::MiHoYo::SDK::SecurityTunnel__ServerAddress>*, ::MiHoYo::SDK::SecurityTunnel__AuthInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_SAFECONNECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryDisconnct = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryDisconnct { static constexpr ::std::uintptr_t rva = 0xB9D8D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryDisconnct"; using Fn = Fn_TryDisconnct; };
    ::System::Void TryDisconnct(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_TRYDISCONNCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_TRYDISCONNCT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SafeDisconnect = ::System::Void (*)(void*, ::System::Boolean, ::System::Action*, const ::MethodInfo*);
    struct Hook_SafeDisconnect { static constexpr ::std::uintptr_t rva = 0xB9D73A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeDisconnect"; using Fn = Fn_SafeDisconnect; };
    ::System::Void SafeDisconnect(::System::Boolean a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_SAFEDISCONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_SAFEDISCONNECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Encrypt = ::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Encrypt { static constexpr ::std::uintptr_t rva = 0xB9D8DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encrypt"; using Fn = Fn_Encrypt; };
    ::Il2CppArray<::System::Byte>* Encrypt(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_ENCRYPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_ENCRYPT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Decrypt = ::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Decrypt { static constexpr ::std::uintptr_t rva = 0xB9D9A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Decrypt"; using Fn = Fn_Decrypt; };
    ::Il2CppArray<::System::Byte>* Decrypt(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_DECRYPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_DECRYPT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConfirmNextPendingKey = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConfirmNextPendingKey { static constexpr ::std::uintptr_t rva = 0xB9DA6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmNextPendingKey"; using Fn = Fn_ConfirmNextPendingKey; };
    ::System::Void ConfirmNextPendingKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_CONFIRMNEXTPENDINGKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_CONFIRMNEXTPENDINGKEY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BytesToHex = ::System::String* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_BytesToHex { static constexpr ::std::uintptr_t rva = 0xB9DA700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BytesToHex"; using Fn = Fn_BytesToHex; };
    ::System::String* BytesToHex(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_BYTESTOHEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_BYTESTOHEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExchangeSecretKey = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__AuthInfo, const ::MethodInfo*);
    struct Hook_ExchangeSecretKey { static constexpr ::std::uintptr_t rva = 0xB9D8200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExchangeSecretKey"; using Fn = Fn_ExchangeSecretKey; };
    ::System::Void ExchangeSecretKey(::MiHoYo::SDK::SecurityTunnel__AuthInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_EXCHANGESECRETKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__AuthInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_EXCHANGESECRETKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnqueueFileTask = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__Packet*, const ::MethodInfo*);
    struct Hook_EnqueueFileTask { static constexpr ::std::uintptr_t rva = 0xB9DAFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnqueueFileTask"; using Fn = Fn_EnqueueFileTask; };
    ::System::Void EnqueueFileTask(::MiHoYo::SDK::SecurityTunnel__Packet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_ENQUEUEFILETASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__Packet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_ENQUEUEFILETASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnqueueFileTask_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__FileTask*, const ::MethodInfo*);
    struct Hook_EnqueueFileTask_2 { static constexpr ::std::uintptr_t rva = 0xB9DB230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnqueueFileTask"; using Fn = Fn_EnqueueFileTask_2; };
    ::System::Void EnqueueFileTask_2(::MiHoYo::SDK::SecurityTunnel__FileTask* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_ENQUEUEFILETASK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__FileTask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_ENQUEUEFILETASK_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FileTransferThread = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FileTransferThread { static constexpr ::std::uintptr_t rva = 0xB9DB390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FileTransferThread"; using Fn = Fn_FileTransferThread; };
    ::System::Void FileTransferThread(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_FILETRANSFERTHREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_FILETRANSFERTHREAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FilePartReceived = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__FilePart*, const ::MethodInfo*);
    struct Hook_FilePartReceived { static constexpr ::std::uintptr_t rva = 0xB9DC960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FilePartReceived"; using Fn = Fn_FilePartReceived; };
    ::System::Void FilePartReceived(::MiHoYo::SDK::SecurityTunnel__FilePart* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_FILEPARTRECEIVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__FilePart*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_FILEPARTRECEIVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendFileTransferFailure = ::System::Void (*)(void*, ::System::UInt64, ::System::String*, const ::MethodInfo*);
    struct Hook_SendFileTransferFailure { static constexpr ::std::uintptr_t rva = 0xB9DC300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendFileTransferFailure"; using Fn = Fn_SendFileTransferFailure; };
    ::System::Void SendFileTransferFailure(::System::UInt64 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_SENDFILETRANSFERFAILURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_SENDFILETRANSFERFAILURE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendFileEndRequest = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::MiHoYo::SDK::SecurityTunnel__FileHeader*, const ::MethodInfo*);
    struct Hook_SendFileEndRequest { static constexpr ::std::uintptr_t rva = 0xB9DD580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendFileEndRequest"; using Fn = Fn_SendFileEndRequest; };
    ::System::Void SendFileEndRequest(::Il2CppArray<::System::Byte>* a1, ::MiHoYo::SDK::SecurityTunnel__FileHeader* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_SENDFILEENDREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::MiHoYo::SDK::SecurityTunnel__FileHeader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_SENDFILEENDREQUEST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TestFileSave = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_TestFileSave { static constexpr ::std::uintptr_t rva = 0xB9DDB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TestFileSave"; using Fn = Fn_TestFileSave; };
    ::System::String* TestFileSave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_TESTFILESAVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_TESTFILESAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TestFileRead = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TestFileRead { static constexpr ::std::uintptr_t rva = 0xB9DDCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TestFileRead"; using Fn = Fn_TestFileRead; };
    ::System::String* TestFileRead(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_TESTFILEREAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_TESTFILEREAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryLogin = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__AuthInfo, const ::MethodInfo*);
    struct Hook_TryLogin { static constexpr ::std::uintptr_t rva = 0xB9DDDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryLogin"; using Fn = Fn_TryLogin; };
    ::System::Void TryLogin(::MiHoYo::SDK::SecurityTunnel__AuthInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_TRYLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__AuthInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_TRYLOGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryLogout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryLogout { static constexpr ::std::uintptr_t rva = 0xB9DE040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryLogout"; using Fn = Fn_TryLogout; };
    ::System::Void TryLogout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_TRYLOGOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_TRYLOGOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartReceivePacket = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartReceivePacket { static constexpr ::std::uintptr_t rva = 0xB9D8160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartReceivePacket"; using Fn = Fn_StartReceivePacket; };
    ::System::Void StartReceivePacket(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_STARTRECEIVEPACKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_STARTRECEIVEPACKET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StreamReadThread = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StreamReadThread { static constexpr ::std::uintptr_t rva = 0xB9DE7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StreamReadThread"; using Fn = Fn_StreamReadThread; };
    ::System::Void StreamReadThread(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_STREAMREADTHREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_STREAMREADTHREAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadStream = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ReadStream { static constexpr ::std::uintptr_t rva = 0xB9DE8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadStream"; using Fn = Fn_ReadStream; };
    ::System::Boolean ReadStream(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_READSTREAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_READSTREAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SafeEnqueueCallback = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__ResponseCallbackAction*, ::MiHoYo::SDK::SecurityTunnel__Packet*, const ::MethodInfo*);
    struct Hook_SafeEnqueueCallback { static constexpr ::std::uintptr_t rva = 0xB9E0800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeEnqueueCallback"; using Fn = Fn_SafeEnqueueCallback; };
    ::System::Void SafeEnqueueCallback(::MiHoYo::SDK::SecurityTunnel__ResponseCallbackAction* a1, ::MiHoYo::SDK::SecurityTunnel__Packet* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_SAFEENQUEUECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__ResponseCallbackAction*, ::MiHoYo::SDK::SecurityTunnel__Packet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_SAFEENQUEUECALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SafeDequeueCallback = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_SafeDequeueCallback { static constexpr ::std::uintptr_t rva = 0xB9E0CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeDequeueCallback"; using Fn = Fn_SafeDequeueCallback; };
    ::System::Void SafeDequeueCallback(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_SAFEDEQUEUECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_SAFEDEQUEUECALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DispatchPacket = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__Packet*, const ::MethodInfo*);
    struct Hook_DispatchPacket { static constexpr ::std::uintptr_t rva = 0xB9DF630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DispatchPacket"; using Fn = Fn_DispatchPacket; };
    ::System::Void DispatchPacket(::MiHoYo::SDK::SecurityTunnel__Packet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_DISPATCHPACKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__Packet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_DISPATCHPACKET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryWrite = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__Packet*, ::MiHoYo::SDK::SecurityTunnel__ResponseCallbackAction*, const ::MethodInfo*);
    struct Hook_TryWrite { static constexpr ::std::uintptr_t rva = 0xB9DAC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryWrite"; using Fn = Fn_TryWrite; };
    ::System::Void TryWrite(::MiHoYo::SDK::SecurityTunnel__Packet* a1, ::MiHoYo::SDK::SecurityTunnel__ResponseCallbackAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_TRYWRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__Packet*, ::MiHoYo::SDK::SecurityTunnel__ResponseCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_TRYWRITE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryWrite_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_TryWrite_2 { static constexpr ::std::uintptr_t rva = 0xB9E12C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryWrite"; using Fn = Fn_TryWrite_2; };
    ::System::Void TryWrite_2(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_TRYWRITE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_TRYWRITE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteThread = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteThread { static constexpr ::std::uintptr_t rva = 0xB9E14F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteThread"; using Fn = Fn_WriteThread; };
    ::System::Void WriteThread(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_WRITETHREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_WRITETHREAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryWritePendingQueue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryWritePendingQueue { static constexpr ::std::uintptr_t rva = 0xB9E2B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryWritePendingQueue"; using Fn = Fn_TryWritePendingQueue; };
    ::System::Void TryWritePendingQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_TRYWRITEPENDINGQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_TRYWRITEPENDINGQUEUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartPing = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPing { static constexpr ::std::uintptr_t rva = 0xB9E2D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartPing"; using Fn = Fn_StartPing; };
    ::System::Void StartPing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_STARTPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_STARTPING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopPing = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopPing { static constexpr ::std::uintptr_t rva = 0xB9DE270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopPing"; using Fn = Fn_StopPing; };
    ::System::Void StopPing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_STOPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_STOPPING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Ping = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Ping { static constexpr ::std::uintptr_t rva = 0xB9E2D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ping"; using Fn = Fn_Ping; };
    ::System::Void Ping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_PING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_PING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_State = ::MiHoYo::SDK::SecurityTunnel__TunnelState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xB9E2FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::MiHoYo::SDK::SecurityTunnel__TunnelState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::SecurityTunnel__TunnelState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__TunnelState, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0xB9E2FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::MiHoYo::SDK::SecurityTunnel__TunnelState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__TunnelState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsConnected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsConnected { static constexpr ::std::uintptr_t rva = 0xB9E2FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsConnected"; using Fn = Fn_get_IsConnected; };
    ::System::Boolean get_IsConnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_GET_ISCONNECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_GET_ISCONNECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsConnecting = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsConnecting { static constexpr ::std::uintptr_t rva = 0xB9E3000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsConnecting"; using Fn = Fn_get_IsConnecting; };
    ::System::Boolean get_IsConnecting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_GET_ISCONNECTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_GET_ISCONNECTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanWrite = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanWrite { static constexpr ::std::uintptr_t rva = 0xB9E0EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanWrite"; using Fn = Fn_get_CanWrite; };
    ::System::Boolean get_CanWrite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_GET_CANWRITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_GET_CANWRITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetThreadPrefixEnable = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetThreadPrefixEnable { static constexpr ::std::uintptr_t rva = 0xB9E3010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetThreadPrefixEnable"; using Fn = Fn_SetThreadPrefixEnable; };
    static ::System::Void SetThreadPrefixEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_SETTHREADPREFIXENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_SETTHREADPREFIXENABLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SendMessage2Server = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_SendMessage2Server { static constexpr ::std::uintptr_t rva = 0xB9E3020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMessage2Server"; using Fn = Fn_SendMessage2Server; };
    ::System::Void SendMessage2Server(::System::Int32 a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_SENDMESSAGE2SERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_SENDMESSAGE2SERVER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendMessage2SDK = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_SendMessage2SDK { static constexpr ::std::uintptr_t rva = 0xB9E32C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMessage2SDK"; using Fn = Fn_SendMessage2SDK; };
    ::System::Void SendMessage2SDK(::System::Int32 a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_SENDMESSAGE2SDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_SENDMESSAGE2SDK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_add_OnConnected = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnConnectedAction*, const ::MethodInfo*);
    struct Hook_add_OnConnected { static constexpr ::std::uintptr_t rva = 0xB9E3550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnConnected"; using Fn = Fn_add_OnConnected; };
    ::System::Void add_OnConnected(::MiHoYo::SDK::SecurityTunnel__OnConnectedAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_ADD_ONCONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnConnectedAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_ADD_ONCONNECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnConnected = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnConnectedAction*, const ::MethodInfo*);
    struct Hook_remove_OnConnected { static constexpr ::std::uintptr_t rva = 0xB9E35D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnConnected"; using Fn = Fn_remove_OnConnected; };
    ::System::Void remove_OnConnected(::MiHoYo::SDK::SecurityTunnel__OnConnectedAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_REMOVE_ONCONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnConnectedAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_REMOVE_ONCONNECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnDisconnected = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnDisconnectedAction*, const ::MethodInfo*);
    struct Hook_add_OnDisconnected { static constexpr ::std::uintptr_t rva = 0xB9E3650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnDisconnected"; using Fn = Fn_add_OnDisconnected; };
    ::System::Void add_OnDisconnected(::MiHoYo::SDK::SecurityTunnel__OnDisconnectedAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_ADD_ONDISCONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnDisconnectedAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_ADD_ONDISCONNECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnDisconnected = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnDisconnectedAction*, const ::MethodInfo*);
    struct Hook_remove_OnDisconnected { static constexpr ::std::uintptr_t rva = 0xB9E36D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnDisconnected"; using Fn = Fn_remove_OnDisconnected; };
    ::System::Void remove_OnDisconnected(::MiHoYo::SDK::SecurityTunnel__OnDisconnectedAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_REMOVE_ONDISCONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnDisconnectedAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_REMOVE_ONDISCONNECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnReceivePacket = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnReceivePacketAction*, const ::MethodInfo*);
    struct Hook_add_OnReceivePacket { static constexpr ::std::uintptr_t rva = 0xB9E3750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnReceivePacket"; using Fn = Fn_add_OnReceivePacket; };
    ::System::Void add_OnReceivePacket(::MiHoYo::SDK::SecurityTunnel__OnReceivePacketAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_ADD_ONRECEIVEPACKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnReceivePacketAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_ADD_ONRECEIVEPACKET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnReceivePacket = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnReceivePacketAction*, const ::MethodInfo*);
    struct Hook_remove_OnReceivePacket { static constexpr ::std::uintptr_t rva = 0xB9E37D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnReceivePacket"; using Fn = Fn_remove_OnReceivePacket; };
    ::System::Void remove_OnReceivePacket(::MiHoYo::SDK::SecurityTunnel__OnReceivePacketAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_REMOVE_ONRECEIVEPACKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnReceivePacketAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_REMOVE_ONRECEIVEPACKET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnSDKEventCallback = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnSDKEventCallbackAction*, const ::MethodInfo*);
    struct Hook_add_OnSDKEventCallback { static constexpr ::std::uintptr_t rva = 0xB9E3850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnSDKEventCallback"; using Fn = Fn_add_OnSDKEventCallback; };
    ::System::Void add_OnSDKEventCallback(::MiHoYo::SDK::SecurityTunnel__OnSDKEventCallbackAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_ADD_ONSDKEVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnSDKEventCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_ADD_ONSDKEVENTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnSDKEventCallback = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnSDKEventCallbackAction*, const ::MethodInfo*);
    struct Hook_remove_OnSDKEventCallback { static constexpr ::std::uintptr_t rva = 0xB9E38D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnSDKEventCallback"; using Fn = Fn_remove_OnSDKEventCallback; };
    ::System::Void remove_OnSDKEventCallback(::MiHoYo::SDK::SecurityTunnel__OnSDKEventCallbackAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_REMOVE_ONSDKEVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnSDKEventCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_REMOVE_ONSDKEVENTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnServerEventCallback = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnServerEventCallbackAction*, const ::MethodInfo*);
    struct Hook_add_OnServerEventCallback { static constexpr ::std::uintptr_t rva = 0xB9E3950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnServerEventCallback"; using Fn = Fn_add_OnServerEventCallback; };
    ::System::Void add_OnServerEventCallback(::MiHoYo::SDK::SecurityTunnel__OnServerEventCallbackAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_ADD_ONSERVEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnServerEventCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_ADD_ONSERVEREVENTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnServerEventCallback = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnServerEventCallbackAction*, const ::MethodInfo*);
    struct Hook_remove_OnServerEventCallback { static constexpr ::std::uintptr_t rva = 0xB9E39D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnServerEventCallback"; using Fn = Fn_remove_OnServerEventCallback; };
    ::System::Void remove_OnServerEventCallback(::MiHoYo::SDK::SecurityTunnel__OnServerEventCallbackAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_REMOVE_ONSERVEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnServerEventCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_REMOVE_ONSERVEREVENTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnServerKickOffCallback = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnServerKickOffCallbackAction*, const ::MethodInfo*);
    struct Hook_add_OnServerKickOffCallback { static constexpr ::std::uintptr_t rva = 0xB9E3A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnServerKickOffCallback"; using Fn = Fn_add_OnServerKickOffCallback; };
    ::System::Void add_OnServerKickOffCallback(::MiHoYo::SDK::SecurityTunnel__OnServerKickOffCallbackAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_ADD_ONSERVERKICKOFFCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnServerKickOffCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_ADD_ONSERVERKICKOFFCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnServerKickOffCallback = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnServerKickOffCallbackAction*, const ::MethodInfo*);
    struct Hook_remove_OnServerKickOffCallback { static constexpr ::std::uintptr_t rva = 0xB9E3AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnServerKickOffCallback"; using Fn = Fn_remove_OnServerKickOffCallback; };
    ::System::Void remove_OnServerKickOffCallback(::MiHoYo::SDK::SecurityTunnel__OnServerKickOffCallbackAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_REMOVE_ONSERVERKICKOFFCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnServerKickOffCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_REMOVE_ONSERVERKICKOFFCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnServerShutdownCallback = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnServerShutdownCallbackAction*, const ::MethodInfo*);
    struct Hook_add_OnServerShutdownCallback { static constexpr ::std::uintptr_t rva = 0xB9E3B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnServerShutdownCallback"; using Fn = Fn_add_OnServerShutdownCallback; };
    ::System::Void add_OnServerShutdownCallback(::MiHoYo::SDK::SecurityTunnel__OnServerShutdownCallbackAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_ADD_ONSERVERSHUTDOWNCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnServerShutdownCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_ADD_ONSERVERSHUTDOWNCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnServerShutdownCallback = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnServerShutdownCallbackAction*, const ::MethodInfo*);
    struct Hook_remove_OnServerShutdownCallback { static constexpr ::std::uintptr_t rva = 0xB9E3BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnServerShutdownCallback"; using Fn = Fn_remove_OnServerShutdownCallback; };
    ::System::Void remove_OnServerShutdownCallback(::MiHoYo::SDK::SecurityTunnel__OnServerShutdownCallbackAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_REMOVE_ONSERVERSHUTDOWNCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__OnServerShutdownCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_REMOVE_ONSERVERSHUTDOWNCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Connect = ::System::Void (*)(void*, ::Il2CppArray<::MiHoYo::SDK::SecurityTunnel__ServerAddress>*, ::MiHoYo::SDK::SecurityTunnel__AuthInfo, const ::MethodInfo*);
    struct Hook_Connect { static constexpr ::std::uintptr_t rva = 0xB9E4000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Connect"; using Fn = Fn_Connect; };
    ::System::Void Connect(::Il2CppArray<::MiHoYo::SDK::SecurityTunnel__ServerAddress>* a1, ::MiHoYo::SDK::SecurityTunnel__AuthInfo a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_CONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::MiHoYo::SDK::SecurityTunnel__ServerAddress>*, ::MiHoYo::SDK::SecurityTunnel__AuthInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_CONNECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Disconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Disconnect { static constexpr ::std::uintptr_t rva = 0xB9E4040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Disconnect"; using Fn = Fn_Disconnect; };
    ::System::Void Disconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_DISCONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_DISCONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Write = ::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__Packet*, ::MiHoYo::SDK::SecurityTunnel__ResponseCallbackAction*, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0xB9E32B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::MiHoYo::SDK::SecurityTunnel__Packet* a1, ::MiHoYo::SDK::SecurityTunnel__ResponseCallbackAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::SecurityTunnel__Packet*, ::MiHoYo::SDK::SecurityTunnel__ResponseCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_WRITE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Write_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Write_2 { static constexpr ::std::uintptr_t rva = 0xB9E40E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_2; };
    ::System::Void Write_2(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_WRITE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_WRITE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TestErrorLog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TestErrorLog { static constexpr ::std::uintptr_t rva = 0xB9E40F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TestErrorLog"; using Fn = Fn_TestErrorLog; };
    ::System::Void TestErrorLog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_TESTERRORLOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_TESTERRORLOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SafeConnect_b_u_22_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SafeConnect_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0xB9E48B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SafeConnect>b__22_0"; using Fn = Fn_m_SafeConnect_b_u_22_0; };
    ::System::Void m_SafeConnect_b_u_22_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_SAFECONNECT_B_22_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_SAFECONNECT_B_22_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryDisconnct_b_u_23_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_TryDisconnct_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0xB9E49C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryDisconnct>b__23_0"; using Fn = Fn_m_TryDisconnct_b_u_23_0; };
    ::System::Void m_TryDisconnct_b_u_23_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_TRYDISCONNCT_B_23_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_TRYDISCONNCT_B_23_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SafeDisconnect_b_u_24_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SafeDisconnect_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0xB9E4A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SafeDisconnect>b__24_0"; using Fn = Fn_m_SafeDisconnect_b_u_24_0; };
    ::System::Void m_SafeDisconnect_b_u_24_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_SAFEDISCONNECT_B_24_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_SAFEDISCONNECT_B_24_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnqueueFileTask_b_u_36_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_EnqueueFileTask_b_u_36_0 { static constexpr ::std::uintptr_t rva = 0xB9E4DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<EnqueueFileTask>b__36_0"; using Fn = Fn_m_EnqueueFileTask_b_u_36_0; };
    ::System::Void m_EnqueueFileTask_b_u_36_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_ENQUEUEFILETASK_B_36_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_ENQUEUEFILETASK_B_36_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryLogin_b_u_43_0 = ::System::Void (*)(void*, ::System::Boolean, ::MiHoYo::SDK::SecurityTunnel__Packet*, const ::MethodInfo*);
    struct Hook_m_TryLogin_b_u_43_0 { static constexpr ::std::uintptr_t rva = 0xB9E4DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryLogin>b__43_0"; using Fn = Fn_m_TryLogin_b_u_43_0; };
    ::System::Void m_TryLogin_b_u_43_0(::System::Boolean a1, ::MiHoYo::SDK::SecurityTunnel__Packet* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_TRYLOGIN_B_43_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::MiHoYo::SDK::SecurityTunnel__Packet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_TRYLOGIN_B_43_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryLogout_b_u_44_0 = ::System::Void (*)(void*, ::System::Boolean, ::MiHoYo::SDK::SecurityTunnel__Packet*, const ::MethodInfo*);
    struct Hook_m_TryLogout_b_u_44_0 { static constexpr ::std::uintptr_t rva = 0xB9E5550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryLogout>b__44_0"; using Fn = Fn_m_TryLogout_b_u_44_0; };
    ::System::Void m_TryLogout_b_u_44_0(::System::Boolean a1, ::MiHoYo::SDK::SecurityTunnel__Packet* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_TRYLOGOUT_B_44_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::MiHoYo::SDK::SecurityTunnel__Packet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_TRYLOGOUT_B_44_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_StartReceivePacket_b_u_52_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_StartReceivePacket_b_u_52_0 { static constexpr ::std::uintptr_t rva = 0xB9E5A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartReceivePacket>b__52_0"; using Fn = Fn_m_StartReceivePacket_b_u_52_0; };
    ::System::Void m_StartReceivePacket_b_u_52_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_STARTRECEIVEPACKET_B_52_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_STARTRECEIVEPACKET_B_52_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryWrite_b_u_59_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_TryWrite_b_u_59_0 { static constexpr ::std::uintptr_t rva = 0xB9E5B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryWrite>b__59_0"; using Fn = Fn_m_TryWrite_b_u_59_0; };
    ::System::Void m_TryWrite_b_u_59_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_TRYWRITE_B_59_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_TRYWRITE_B_59_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_WriteThread_b_u_60_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_WriteThread_b_u_60_0 { static constexpr ::std::uintptr_t rva = 0xB9E5B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<WriteThread>b__60_0"; using Fn = Fn_m_WriteThread_b_u_60_0; };
    ::System::Void m_WriteThread_b_u_60_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_WRITETHREAD_B_60_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_WRITETHREAD_B_60_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Ping_b_u_66_0 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Timers::ElapsedEventArgs*, const ::MethodInfo*);
    struct Hook_m_Ping_b_u_66_0 { static constexpr ::std::uintptr_t rva = 0xB9E5B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Ping>b__66_0"; using Fn = Fn_m_Ping_b_u_66_0; };
    ::System::Void m_Ping_b_u_66_0(::Il2CppObject* a1, ::System::Timers::ElapsedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_PING_B_66_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Timers::ElapsedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_PING_B_66_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityTunnel) == 0x148, "SecurityTunnel size mismatch");
static_assert(offsetof(SecurityTunnel, OnServerEventCallback) == 0x10, "SecurityTunnel.OnServerEventCallback offset mismatch");
static_assert(offsetof(SecurityTunnel, packetResponseCallbacks) == 0x18, "SecurityTunnel.packetResponseCallbacks offset mismatch");
static_assert(offsetof(SecurityTunnel, currentAddress) == 0x20, "SecurityTunnel.currentAddress offset mismatch");
static_assert(offsetof(SecurityTunnel, crypto) == 0x30, "SecurityTunnel.crypto offset mismatch");
static_assert(offsetof(SecurityTunnel, OnSDKEventCallback) == 0x38, "SecurityTunnel.OnSDKEventCallback offset mismatch");
static_assert(offsetof(SecurityTunnel, OnServerKickOffCallback) == 0x40, "SecurityTunnel.OnServerKickOffCallback offset mismatch");
static_assert(offsetof(SecurityTunnel, locker) == 0x48, "SecurityTunnel.locker offset mismatch");
static_assert(offsetof(SecurityTunnel, pingTimer) == 0x50, "SecurityTunnel.pingTimer offset mismatch");
static_assert(offsetof(SecurityTunnel, rsaPublicKey) == 0x58, "SecurityTunnel.rsaPublicKey offset mismatch");
static_assert(offsetof(SecurityTunnel, addresses) == 0x60, "SecurityTunnel.addresses offset mismatch");
static_assert(offsetof(SecurityTunnel, OnDisconnected) == 0x68, "SecurityTunnel.OnDisconnected offset mismatch");
static_assert(offsetof(SecurityTunnel, pendingQueue) == 0x70, "SecurityTunnel.pendingQueue offset mismatch");
static_assert(offsetof(SecurityTunnel, OnReceivePacket) == 0x78, "SecurityTunnel.OnReceivePacket offset mismatch");
static_assert(offsetof(SecurityTunnel, fileTasks) == 0x80, "SecurityTunnel.fileTasks offset mismatch");
static_assert(offsetof(SecurityTunnel, OnConnected) == 0x88, "SecurityTunnel.OnConnected offset mismatch");
static_assert(offsetof(SecurityTunnel, tcpStream) == 0x90, "SecurityTunnel.tcpStream offset mismatch");
static_assert(offsetof(SecurityTunnel, tcpClient) == 0x98, "SecurityTunnel.tcpClient offset mismatch");
static_assert(offsetof(SecurityTunnel, OnServerShutdownCallback) == 0xA0, "SecurityTunnel.OnServerShutdownCallback offset mismatch");
static_assert(offsetof(SecurityTunnel, packetIDGenerator) == 0xA8, "SecurityTunnel.packetIDGenerator offset mismatch");
static_assert(offsetof(SecurityTunnel, files) == 0xB0, "SecurityTunnel.files offset mismatch");
static_assert(offsetof(SecurityTunnel, tcpLocker) == 0xB8, "SecurityTunnel.tcpLocker offset mismatch");
static_assert(offsetof(SecurityTunnel, authInfo) == 0xC0, "SecurityTunnel.authInfo offset mismatch");
static_assert(offsetof(SecurityTunnel, writeQueue) == 0x100, "SecurityTunnel.writeQueue offset mismatch");
static_assert(offsetof(SecurityTunnel, SendTimeout) == 0x108, "SecurityTunnel.SendTimeout offset mismatch");
static_assert(offsetof(SecurityTunnel, ReceiveTimeout) == 0x110, "SecurityTunnel.ReceiveTimeout offset mismatch");
static_assert(offsetof(SecurityTunnel, ConnectTimeout) == 0x118, "SecurityTunnel.ConnectTimeout offset mismatch");
static_assert(offsetof(SecurityTunnel, ResponseCallbackTimeout) == 0x120, "SecurityTunnel.ResponseCallbackTimeout offset mismatch");
static_assert(offsetof(SecurityTunnel, packetMagic) == 0x128, "SecurityTunnel.packetMagic offset mismatch");
static_assert(offsetof(SecurityTunnel, isFileTransfering) == 0x12C, "SecurityTunnel.isFileTransfering offset mismatch");
static_assert(offsetof(SecurityTunnel, disconnectWhenPingTimeout) == 0x12D, "SecurityTunnel.disconnectWhenPingTimeout offset mismatch");
static_assert(offsetof(SecurityTunnel, PingInterval) == 0x130, "SecurityTunnel.PingInterval offset mismatch");
static_assert(offsetof(SecurityTunnel, currentPingTimeoutCount) == 0x138, "SecurityTunnel.currentPingTimeoutCount offset mismatch");
static_assert(offsetof(SecurityTunnel, m_State_k_u_BackingField) == 0x13C, "SecurityTunnel.m_State_k_u_BackingField offset mismatch");
static_assert(offsetof(SecurityTunnel, isWriting) == 0x140, "SecurityTunnel.isWriting offset mismatch");
static_assert(offsetof(SecurityTunnel, isPingTimerStarted) == 0x141, "SecurityTunnel.isPingTimerStarted offset mismatch");
static_assert(offsetof(SecurityTunnel, isSecretKeyExchanged) == 0x142, "SecurityTunnel.isSecretKeyExchanged offset mismatch");
static_assert(offsetof(SecurityTunnel, maximimPingTimeoutCount) == 0x144, "SecurityTunnel.maximimPingTimeoutCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
