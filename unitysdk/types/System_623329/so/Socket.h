#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ad/AddressFamily.h"
#include "unitysdk/types/System_623329/pr/ProtocolType.h"
#include "unitysdk/types/System_623329/so/SocketType.h"

#define SYSTEM_NET_SOCKETS_SOCKET_CTOR_OFFSET UNITYSDK_OFFSET(0x2122A480)
#define SYSTEM_NET_SOCKETS_SOCKET_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2122D4E0)
#define SYSTEM_NET_SOCKETS_SOCKET_CCTOR_OFFSET UNITYSDK_OFFSET(0x21232500)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_SUPPORTSIPV4_OFFSET UNITYSDK_OFFSET(0x2122AC80)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_OSSUPPORTSIPV4_OFFSET UNITYSDK_OFFSET(0x2122ACB0)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_SUPPORTSIPV6_OFFSET UNITYSDK_OFFSET(0x2122ACE0)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_OSSUPPORTSIPV6_OFFSET UNITYSDK_OFFSET(0x2122AD10)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x2122AD40)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_ADDRESSFAMILY_OFFSET UNITYSDK_OFFSET(0x2122AD60)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_SOCKETTYPE_OFFSET UNITYSDK_OFFSET(0x2122AD70)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_PROTOCOLTYPE_OFFSET UNITYSDK_OFFSET(0x2122AD80)
#define SYSTEM_NET_SOCKETS_SOCKET_SET_EXCLUSIVEADDRESSUSE_OFFSET UNITYSDK_OFFSET(0x2122AD90)
#define SYSTEM_NET_SOCKETS_SOCKET_SET_RECEIVEBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0x2122AF40)
#define SYSTEM_NET_SOCKETS_SOCKET_SET_RECEIVETIMEOUT_OFFSET UNITYSDK_OFFSET(0x2122AFC0)
#define SYSTEM_NET_SOCKETS_SOCKET_SET_SENDTIMEOUT_OFFSET UNITYSDK_OFFSET(0x2122B020)
#define SYSTEM_NET_SOCKETS_SOCKET_SET_DONTFRAGMENT_OFFSET UNITYSDK_OFFSET(0x2122B0A0)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_DUALMODE_OFFSET UNITYSDK_OFFSET(0x2122B100)
#define SYSTEM_NET_SOCKETS_SOCKET_SET_DUALMODE_OFFSET UNITYSDK_OFFSET(0x2122B1F0)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_ISDUALMODE_OFFSET UNITYSDK_OFFSET(0x2122B280)
#define SYSTEM_NET_SOCKETS_SOCKET_SEND_OFFSET UNITYSDK_OFFSET(0x2122B290)
#define SYSTEM_NET_SOCKETS_SOCKET_SEND_OFFSET_2 UNITYSDK_OFFSET(0x2122B370)
#define SYSTEM_NET_SOCKETS_SOCKET_SEND_OFFSET_3 UNITYSDK_OFFSET(0x21228400)
#define SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_OFFSET UNITYSDK_OFFSET(0x2122BC90)
#define SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_OFFSET_2 UNITYSDK_OFFSET(0x21228040)
#define SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_OFFSET_3 UNITYSDK_OFFSET(0x2122BED0)
#define SYSTEM_NET_SOCKETS_SOCKET_RECEIVEFROM_OFFSET UNITYSDK_OFFSET(0x2122C620)
#define SYSTEM_NET_SOCKETS_SOCKET_IOCONTROL_OFFSET UNITYSDK_OFFSET(0x21221600)
#define SYSTEM_NET_SOCKETS_SOCKET_SETIPPROTECTIONLEVEL_OFFSET UNITYSDK_OFFSET(0x2122AA90)
#define SYSTEM_NET_SOCKETS_SOCKET_BEGINSEND_OFFSET UNITYSDK_OFFSET(0x21228FA0)
#define SYSTEM_NET_SOCKETS_SOCKET_ENDSEND_OFFSET UNITYSDK_OFFSET(0x212292B0)
#define SYSTEM_NET_SOCKETS_SOCKET_BEGINRECEIVE_OFFSET UNITYSDK_OFFSET(0x212288D0)
#define SYSTEM_NET_SOCKETS_SOCKET_ENDRECEIVE_OFFSET UNITYSDK_OFFSET(0x21228BE0)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_INTERNALSYNCOBJECT_OFFSET UNITYSDK_OFFSET(0x2122D050)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_CLEANEDUP_OFFSET UNITYSDK_OFFSET(0x2122D100)
#define SYSTEM_NET_SOCKETS_SOCKET_INITIALIZESOCKETS_OFFSET UNITYSDK_OFFSET(0x2122A700)
#define SYSTEM_NET_SOCKETS_SOCKET_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2122D140)
#define SYSTEM_NET_SOCKETS_SOCKET_FINALIZE_OFFSET UNITYSDK_OFFSET(0x2122D220)
#define SYSTEM_NET_SOCKETS_SOCKET_INTERNALSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x212284F0)
#define SYSTEM_NET_SOCKETS_SOCKET_SETSOCKETOPTION_OFFSET UNITYSDK_OFFSET(0x21229370)
#define SYSTEM_NET_SOCKETS_SOCKET_SOCKETDEFAULTS_OFFSET UNITYSDK_OFFSET(0x2122AB60)
#define SYSTEM_NET_SOCKETS_SOCKET_SOCKET_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2122A9C0)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_AVAILABLE_OFFSET UNITYSDK_OFFSET(0x2122D660)
#define SYSTEM_NET_SOCKETS_SOCKET_AVAILABLE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2122D7D0)
#define SYSTEM_NET_SOCKETS_SOCKET_AVAILABLE_INTERNAL_OFFSET_2 UNITYSDK_OFFSET(0x2122D8B0)
#define SYSTEM_NET_SOCKETS_SOCKET_SET_ENABLEBROADCAST_OFFSET UNITYSDK_OFFSET(0x2122D8C0)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_ISBOUND_OFFSET UNITYSDK_OFFSET(0x2122D9A0)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_LOCALENDPOINT_OFFSET UNITYSDK_OFFSET(0x2122D9B0)
#define SYSTEM_NET_SOCKETS_SOCKET_LOCALENDPOINT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2122DB60)
#define SYSTEM_NET_SOCKETS_SOCKET_LOCALENDPOINT_INTERNAL_OFFSET_2 UNITYSDK_OFFSET(0x2122DC50)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_BLOCKING_OFFSET UNITYSDK_OFFSET(0x2122DC60)
#define SYSTEM_NET_SOCKETS_SOCKET_SET_BLOCKING_OFFSET UNITYSDK_OFFSET(0x2122DC70)
#define SYSTEM_NET_SOCKETS_SOCKET_BLOCKING_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2122DD50)
#define SYSTEM_NET_SOCKETS_SOCKET_BLOCKING_INTERNAL_OFFSET_2 UNITYSDK_OFFSET(0x21229D40)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_CONNECTED_OFFSET UNITYSDK_OFFSET(0x2122DE30)
#define SYSTEM_NET_SOCKETS_SOCKET_SET_NODELAY_OFFSET UNITYSDK_OFFSET(0x2122D5B0)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_REMOTEENDPOINT_OFFSET UNITYSDK_OFFSET(0x2122DE80)
#define SYSTEM_NET_SOCKETS_SOCKET_REMOTEENDPOINT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2122E030)
#define SYSTEM_NET_SOCKETS_SOCKET_REMOTEENDPOINT_INTERNAL_OFFSET_2 UNITYSDK_OFFSET(0x2122E120)
#define SYSTEM_NET_SOCKETS_SOCKET_POLL_OFFSET UNITYSDK_OFFSET(0x2122E130)
#define SYSTEM_NET_SOCKETS_SOCKET_POLL_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2122E2F0)
#define SYSTEM_NET_SOCKETS_SOCKET_POLL_INTERNAL_OFFSET_2 UNITYSDK_OFFSET(0x2122E3F0)
#define SYSTEM_NET_SOCKETS_SOCKET_ACCEPT_OFFSET UNITYSDK_OFFSET(0x2122E400)
#define SYSTEM_NET_SOCKETS_SOCKET_ACCEPT_OFFSET_2 UNITYSDK_OFFSET(0x2122E6D0)
#define SYSTEM_NET_SOCKETS_SOCKET_ACCEPTASYNC_OFFSET UNITYSDK_OFFSET(0x2122E820)
#define SYSTEM_NET_SOCKETS_SOCKET_BEGINACCEPT_OFFSET UNITYSDK_OFFSET(0x2122ED80)
#define SYSTEM_NET_SOCKETS_SOCKET_ENDACCEPT_OFFSET UNITYSDK_OFFSET(0x2122EF20)
#define SYSTEM_NET_SOCKETS_SOCKET_ENDACCEPT_OFFSET_2 UNITYSDK_OFFSET(0x2122EF40)
#define SYSTEM_NET_SOCKETS_SOCKET_ACCEPT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2122E550)
#define SYSTEM_NET_SOCKETS_SOCKET_ACCEPT_INTERNAL_OFFSET_2 UNITYSDK_OFFSET(0x2122F1D0)
#define SYSTEM_NET_SOCKETS_SOCKET_BIND_OFFSET UNITYSDK_OFFSET(0x212239D0)
#define SYSTEM_NET_SOCKETS_SOCKET_BIND_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2122F250)
#define SYSTEM_NET_SOCKETS_SOCKET_BIND_INTERNAL_OFFSET_2 UNITYSDK_OFFSET(0x2122F330)
#define SYSTEM_NET_SOCKETS_SOCKET_LISTEN_OFFSET UNITYSDK_OFFSET(0x2122F340)
#define SYSTEM_NET_SOCKETS_SOCKET_LISTEN_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2122F480)
#define SYSTEM_NET_SOCKETS_SOCKET_LISTEN_INTERNAL_OFFSET_2 UNITYSDK_OFFSET(0x2122F560)
#define SYSTEM_NET_SOCKETS_SOCKET_CONNECT_OFFSET UNITYSDK_OFFSET(0x2122F570)
#define SYSTEM_NET_SOCKETS_SOCKET_BEGINCONNECT_OFFSET UNITYSDK_OFFSET(0x2122FA90)
#define SYSTEM_NET_SOCKETS_SOCKET_BEGINCONNECT_OFFSET_2 UNITYSDK_OFFSET(0x2122FC30)
#define SYSTEM_NET_SOCKETS_SOCKET_BEGINMCONNECT_OFFSET UNITYSDK_OFFSET(0x2122FE60)
#define SYSTEM_NET_SOCKETS_SOCKET_BEGINSCONNECT_OFFSET UNITYSDK_OFFSET(0x2122FFC0)
#define SYSTEM_NET_SOCKETS_SOCKET_ENDCONNECT_OFFSET UNITYSDK_OFFSET(0x212306E0)
#define SYSTEM_NET_SOCKETS_SOCKET_CONNECT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2122F9C0)
#define SYSTEM_NET_SOCKETS_SOCKET_CONNECT_INTERNAL_OFFSET_2 UNITYSDK_OFFSET(0x21230820)
#define SYSTEM_NET_SOCKETS_SOCKET_DISCONNECT_OFFSET UNITYSDK_OFFSET(0x21230830)
#define SYSTEM_NET_SOCKETS_SOCKET_ENDDISCONNECT_OFFSET UNITYSDK_OFFSET(0x21230A40)
#define SYSTEM_NET_SOCKETS_SOCKET_DISCONNECT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21230960)
#define SYSTEM_NET_SOCKETS_SOCKET_DISCONNECT_INTERNAL_OFFSET_2 UNITYSDK_OFFSET(0x21230B80)
#define SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_OFFSET_4 UNITYSDK_OFFSET(0x2122BD70)
#define SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_OFFSET_5 UNITYSDK_OFFSET(0x2122BF50)
#define SYSTEM_NET_SOCKETS_SOCKET_BEGINRECEIVE_OFFSET_2 UNITYSDK_OFFSET(0x2122CD20)
#define SYSTEM_NET_SOCKETS_SOCKET_ENDRECEIVE_OFFSET_2 UNITYSDK_OFFSET(0x2122CEB0)
#define SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21230DD0)
#define SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_INTERNAL_OFFSET_2 UNITYSDK_OFFSET(0x21230F10)
#define SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_INTERNAL_OFFSET_3 UNITYSDK_OFFSET(0x21230CE0)
#define SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_INTERNAL_OFFSET_4 UNITYSDK_OFFSET(0x21230F20)
#define SYSTEM_NET_SOCKETS_SOCKET_RECEIVEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2122C680)
#define SYSTEM_NET_SOCKETS_SOCKET_RECEIVEFROM_OFFSET_3 UNITYSDK_OFFSET(0x21230F30)
#define SYSTEM_NET_SOCKETS_SOCKET_ENDRECEIVEFROM_OFFSET UNITYSDK_OFFSET(0x21231250)
#define SYSTEM_NET_SOCKETS_SOCKET_RECEIVEFROM_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21231160)
#define SYSTEM_NET_SOCKETS_SOCKET_RECEIVEFROM_INTERNAL_OFFSET_2 UNITYSDK_OFFSET(0x212313E0)
#define SYSTEM_NET_SOCKETS_SOCKET_SEND_OFFSET_4 UNITYSDK_OFFSET(0x2122BAF0)
#define SYSTEM_NET_SOCKETS_SOCKET_SEND_OFFSET_5 UNITYSDK_OFFSET(0x2122B3F0)
#define SYSTEM_NET_SOCKETS_SOCKET_BEGINSEND_OFFSET_2 UNITYSDK_OFFSET(0x2122C930)
#define SYSTEM_NET_SOCKETS_SOCKET_BEGINSENDCALLBACK_OFFSET UNITYSDK_OFFSET(0x212315D0)
#define SYSTEM_NET_SOCKETS_SOCKET_ENDSEND_OFFSET_2 UNITYSDK_OFFSET(0x2122CB80)
#define SYSTEM_NET_SOCKETS_SOCKET_SEND_INTERNAL_OFFSET UNITYSDK_OFFSET(0x212314E0)
#define SYSTEM_NET_SOCKETS_SOCKET_SEND_INTERNAL_OFFSET_2 UNITYSDK_OFFSET(0x21231880)
#define SYSTEM_NET_SOCKETS_SOCKET_SEND_INTERNAL_OFFSET_3 UNITYSDK_OFFSET(0x212313F0)
#define SYSTEM_NET_SOCKETS_SOCKET_SEND_INTERNAL_OFFSET_4 UNITYSDK_OFFSET(0x21231890)
#define SYSTEM_NET_SOCKETS_SOCKET_SENDTO_OFFSET UNITYSDK_OFFSET(0x212318A0)
#define SYSTEM_NET_SOCKETS_SOCKET_ENDSENDTO_OFFSET UNITYSDK_OFFSET(0x21231BC0)
#define SYSTEM_NET_SOCKETS_SOCKET_SENDTO_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21231AD0)
#define SYSTEM_NET_SOCKETS_SOCKET_SENDTO_INTERNAL_OFFSET_2 UNITYSDK_OFFSET(0x21231D00)
#define SYSTEM_NET_SOCKETS_SOCKET_GETSOCKETOPTION_OFFSET UNITYSDK_OFFSET(0x212276C0)
#define SYSTEM_NET_SOCKETS_SOCKET_GETSOCKETOPTION_OBJ_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21231D10)
#define SYSTEM_NET_SOCKETS_SOCKET_GETSOCKETOPTION_OBJ_INTERNAL_OFFSET_2 UNITYSDK_OFFSET(0x21231E10)
#define SYSTEM_NET_SOCKETS_SOCKET_SETSOCKETOPTION_OFFSET_2 UNITYSDK_OFFSET(0x2122AE20)
#define SYSTEM_NET_SOCKETS_SOCKET_SETSOCKETOPTION_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2122D3D0)
#define SYSTEM_NET_SOCKETS_SOCKET_SETSOCKETOPTION_INTERNAL_OFFSET_2 UNITYSDK_OFFSET(0x21231E20)
#define SYSTEM_NET_SOCKETS_SOCKET_IOCONTROL_OFFSET_2 UNITYSDK_OFFSET(0x2122C7E0)
#define SYSTEM_NET_SOCKETS_SOCKET_IOCONTROL_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21231E30)
#define SYSTEM_NET_SOCKETS_SOCKET_IOCONTROL_INTERNAL_OFFSET_2 UNITYSDK_OFFSET(0x21231F30)
#define SYSTEM_NET_SOCKETS_SOCKET_CLOSE_OFFSET UNITYSDK_OFFSET(0x21231F40)
#define SYSTEM_NET_SOCKETS_SOCKET_CLOSE_OFFSET_2 UNITYSDK_OFFSET(0x21228540)
#define SYSTEM_NET_SOCKETS_SOCKET_CLOSE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21229D80)
#define SYSTEM_NET_SOCKETS_SOCKET_SHUTDOWN_OFFSET UNITYSDK_OFFSET(0x21231F50)
#define SYSTEM_NET_SOCKETS_SOCKET_SHUTDOWN_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2122D2F0)
#define SYSTEM_NET_SOCKETS_SOCKET_SHUTDOWN_INTERNAL_OFFSET_2 UNITYSDK_OFFSET(0x21229D50)
#define SYSTEM_NET_SOCKETS_SOCKET_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x21232080)
#define SYSTEM_NET_SOCKETS_SOCKET_LINGER_OFFSET UNITYSDK_OFFSET(0x21232150)
#define SYSTEM_NET_SOCKETS_SOCKET_THROWIFDISPOSEDANDCLOSED_OFFSET UNITYSDK_OFFSET(0x2122D760)
#define SYSTEM_NET_SOCKETS_SOCKET_THROWIFBUFFERNULL_OFFSET UNITYSDK_OFFSET(0x21230B90)
#define SYSTEM_NET_SOCKETS_SOCKET_THROWIFBUFFEROUTOFRANGE_OFFSET UNITYSDK_OFFSET(0x21230BD0)
#define SYSTEM_NET_SOCKETS_SOCKET_THROWIFUDP_OFFSET UNITYSDK_OFFSET(0x2122DE40)
#define SYSTEM_NET_SOCKETS_SOCKET_VALIDATEENDIASYNCRESULT_OFFSET UNITYSDK_OFFSET(0x2122F080)
#define SYSTEM_NET_SOCKETS_SOCKET_QUEUEIOSELECTORJOB_OFFSET UNITYSDK_OFFSET(0x2122EC00)
#define SYSTEM_NET_SOCKETS_SOCKET_INITSOCKETASYNCEVENTARGS_OFFSET UNITYSDK_OFFSET(0x2122EAC0)
#define SYSTEM_NET_SOCKETS_SOCKET_SOCKETOPERATIONTOSOCKETASYNCOPERATION_OFFSET UNITYSDK_OFFSET(0x21232350)
#define SYSTEM_NET_SOCKETS_SOCKET_REMAPIPENDPOINT_OFFSET UNITYSDK_OFFSET(0x2122F1E0)
#define SYSTEM_NET_SOCKETS_SOCKET_CANCEL_BLOCKING_SOCKET_OPERATION_OFFSET UNITYSDK_OFFSET(0x21229D60)
#define SYSTEM_NET_SOCKETS_SOCKET_GET_FAMILYHINT_OFFSET UNITYSDK_OFFSET(0x21232450)
#define SYSTEM_NET_SOCKETS_SOCKET_ISPROTOCOLSUPPORTED_INTERNAL_OFFSET UNITYSDK_OFFSET(0x212324F0)
#define SYSTEM_NET_SOCKETS_SOCKET_ISPROTOCOLSUPPORTED_OFFSET UNITYSDK_OFFSET(0x2122D110)

namespace System::Net::Sockets {
namespace offsets {
struct Socket_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2902u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_seed_endpoint = 0x10u;
    static constexpr ::std::size_t kField_WriteSem = 0x18u;
    static constexpr ::std::size_t kField_m_Handle = 0x20u;
    static constexpr ::std::size_t kField_ReadSem = 0x28u;
    static constexpr ::std::size_t kField_addressFamily = 0x30u;
    static constexpr ::std::size_t kField_protocolType = 0x34u;
    static constexpr ::std::size_t kField_socketType = 0x38u;
    static constexpr ::std::size_t kField_linger_timeout = 0x3Cu;
    static constexpr ::std::size_t kField_m_IntCleanedUp = 0x40u;
    static constexpr ::std::size_t kField_is_blocking = 0x44u;
    static constexpr ::std::size_t kField_connect_in_progress = 0x45u;
    static constexpr ::std::size_t kField_is_listening = 0x46u;
    static constexpr ::std::size_t kField_is_connected = 0x47u;
    static constexpr ::std::size_t kField_is_bound = 0x48u;
    static constexpr ::std::size_t kField_is_closed = 0x49u;
    static constexpr ::std::size_t kField_useOverlappedIO = 0x4Au;
    static constexpr ::std::uint32_t kStatic_SendToAsyncCallback = 0x46490u;
    static constexpr ::std::uint32_t kStatic_BeginAcceptReceiveCallback = 0x46498u;
    static constexpr ::std::uint32_t kStatic_BeginReceiveCallback = 0x464A0u;
    static constexpr ::std::uint32_t kStatic_BeginReceiveGenericCallback = 0x464A8u;
    static constexpr ::std::uint32_t kStatic_BeginAcceptCallback = 0x464B0u;
    static constexpr ::std::uint32_t kStatic_s_InternalSyncObject = 0x464B8u;
    static constexpr ::std::uint32_t kStatic_BeginSendGenericCallback = 0x464C0u;
    static constexpr ::std::uint32_t kStatic_ReceiveAsyncCallback = 0x464C8u;
    static constexpr ::std::uint32_t kStatic_ConnectAsyncCallback = 0x464D0u;
    static constexpr ::std::uint32_t kStatic_BeginConnectCallback = 0x464D8u;
    static constexpr ::std::uint32_t kStatic_AcceptAsyncCallback = 0x464E0u;
    static constexpr ::std::uint32_t kStatic_DisconnectAsyncCallback = 0x464E8u;
    static constexpr ::std::uint32_t kStatic_ReceiveFromAsyncCallback = 0x464F0u;
    static constexpr ::std::uint32_t kStatic_SendAsyncCallback = 0x464F8u;
    static constexpr ::std::uint32_t kStatic_BeginReceiveFromCallback = 0x46500u;
    static constexpr ::std::uint32_t kStatic_BeginDisconnectCallback = 0x46508u;
    static constexpr ::std::uint32_t kStatic_s_Initialized = 0x102F0u;
    static constexpr ::std::uint32_t kStatic_s_OSSupportsIPv6 = 0x102F1u;
    static constexpr ::std::uint32_t kStatic_s_SupportsIPv4 = 0x102F2u;
    static constexpr ::std::uint32_t kStatic_s_SupportsIPv6 = 0x102F3u;
    static constexpr ::std::uint32_t kStatic_s_LoggingEnabled = 0x102F4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2122A480u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2122D4E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21232500u;
    static constexpr ::std::uintptr_t kRva_get_SupportsIPv4 = 0x2122AC80u;
    static constexpr ::std::uintptr_t kRva_get_OSSupportsIPv4 = 0x2122ACB0u;
    static constexpr ::std::uintptr_t kRva_get_SupportsIPv6 = 0x2122ACE0u;
    static constexpr ::std::uintptr_t kRva_get_OSSupportsIPv6 = 0x2122AD10u;
    static constexpr ::std::uintptr_t kRva_get_Handle = 0x2122AD40u;
    static constexpr ::std::uintptr_t kRva_get_AddressFamily = 0x2122AD60u;
    static constexpr ::std::uintptr_t kRva_get_SocketType = 0x2122AD70u;
    static constexpr ::std::uintptr_t kRva_get_ProtocolType = 0x2122AD80u;
    static constexpr ::std::uintptr_t kRva_set_ExclusiveAddressUse = 0x2122AD90u;
    static constexpr ::std::uintptr_t kRva_set_ReceiveBufferSize = 0x2122AF40u;
    static constexpr ::std::uintptr_t kRva_set_ReceiveTimeout = 0x2122AFC0u;
    static constexpr ::std::uintptr_t kRva_set_SendTimeout = 0x2122B020u;
    static constexpr ::std::uintptr_t kRva_set_DontFragment = 0x2122B0A0u;
    static constexpr ::std::uintptr_t kRva_get_DualMode = 0x2122B100u;
    static constexpr ::std::uintptr_t kRva_set_DualMode = 0x2122B1F0u;
    static constexpr ::std::uintptr_t kRva_get_IsDualMode = 0x2122B280u;
    static constexpr ::std::uintptr_t kRva_Send = 0x2122B290u;
    static constexpr ::std::uintptr_t kRva_Send_2 = 0x2122B370u;
    static constexpr ::std::uintptr_t kRva_Send_3 = 0x21228400u;
    static constexpr ::std::uintptr_t kRva_Receive = 0x2122BC90u;
    static constexpr ::std::uintptr_t kRva_Receive_2 = 0x21228040u;
    static constexpr ::std::uintptr_t kRva_Receive_3 = 0x2122BED0u;
    static constexpr ::std::uintptr_t kRva_ReceiveFrom = 0x2122C620u;
    static constexpr ::std::uintptr_t kRva_IOControl = 0x21221600u;
    static constexpr ::std::uintptr_t kRva_SetIPProtectionLevel = 0x2122AA90u;
    static constexpr ::std::uintptr_t kRva_BeginSend = 0x21228FA0u;
    static constexpr ::std::uintptr_t kRva_EndSend = 0x212292B0u;
    static constexpr ::std::uintptr_t kRva_BeginReceive = 0x212288D0u;
    static constexpr ::std::uintptr_t kRva_EndReceive = 0x21228BE0u;
    static constexpr ::std::uintptr_t kRva_get_InternalSyncObject = 0x2122D050u;
    static constexpr ::std::uintptr_t kRva_get_CleanedUp = 0x2122D100u;
    static constexpr ::std::uintptr_t kRva_InitializeSockets = 0x2122A700u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x2122D140u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x2122D220u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_InternalShutdown = 0x212284F0u;
    static constexpr ::std::uintptr_t kRva_SetSocketOption = 0x21229370u;
    static constexpr ::std::uintptr_t kRva_SocketDefaults = 0x2122AB60u;
    static constexpr ::std::uintptr_t kRva_Socket_internal = 0x2122A9C0u;
    static constexpr ::std::uintptr_t kRva_get_Available = 0x2122D660u;
    static constexpr ::std::uintptr_t kRva_Available_internal = 0x2122D7D0u;
    static constexpr ::std::uintptr_t kRva_Available_internal_2 = 0x2122D8B0u;
    static constexpr ::std::uintptr_t kRva_set_EnableBroadcast = 0x2122D8C0u;
    static constexpr ::std::uintptr_t kRva_get_IsBound = 0x2122D9A0u;
    static constexpr ::std::uintptr_t kRva_get_LocalEndPoint = 0x2122D9B0u;
    static constexpr ::std::uintptr_t kRva_LocalEndPoint_internal = 0x2122DB60u;
    static constexpr ::std::uintptr_t kRva_LocalEndPoint_internal_2 = 0x2122DC50u;
    static constexpr ::std::uintptr_t kRva_get_Blocking = 0x2122DC60u;
    static constexpr ::std::uintptr_t kRva_set_Blocking = 0x2122DC70u;
    static constexpr ::std::uintptr_t kRva_Blocking_internal = 0x2122DD50u;
    static constexpr ::std::uintptr_t kRva_Blocking_internal_2 = 0x21229D40u;
    static constexpr ::std::uintptr_t kRva_get_Connected = 0x2122DE30u;
    static constexpr ::std::uintptr_t kRva_set_NoDelay = 0x2122D5B0u;
    static constexpr ::std::uintptr_t kRva_get_RemoteEndPoint = 0x2122DE80u;
    static constexpr ::std::uintptr_t kRva_RemoteEndPoint_internal = 0x2122E030u;
    static constexpr ::std::uintptr_t kRva_RemoteEndPoint_internal_2 = 0x2122E120u;
    static constexpr ::std::uintptr_t kRva_Poll = 0x2122E130u;
    static constexpr ::std::uintptr_t kRva_Poll_internal = 0x2122E2F0u;
    static constexpr ::std::uintptr_t kRva_Poll_internal_2 = 0x2122E3F0u;
    static constexpr ::std::uintptr_t kRva_Accept = 0x2122E400u;
    static constexpr ::std::uintptr_t kRva_Accept_2 = 0x2122E6D0u;
    static constexpr ::std::uintptr_t kRva_AcceptAsync = 0x2122E820u;
    static constexpr ::std::uintptr_t kRva_BeginAccept = 0x2122ED80u;
    static constexpr ::std::uintptr_t kRva_EndAccept = 0x2122EF20u;
    static constexpr ::std::uintptr_t kRva_EndAccept_2 = 0x2122EF40u;
    static constexpr ::std::uintptr_t kRva_Accept_internal = 0x2122E550u;
    static constexpr ::std::uintptr_t kRva_Accept_internal_2 = 0x2122F1D0u;
    static constexpr ::std::uintptr_t kRva_Bind = 0x212239D0u;
    static constexpr ::std::uintptr_t kRva_Bind_internal = 0x2122F250u;
    static constexpr ::std::uintptr_t kRva_Bind_internal_2 = 0x2122F330u;
    static constexpr ::std::uintptr_t kRva_Listen = 0x2122F340u;
    static constexpr ::std::uintptr_t kRva_Listen_internal = 0x2122F480u;
    static constexpr ::std::uintptr_t kRva_Listen_internal_2 = 0x2122F560u;
    static constexpr ::std::uintptr_t kRva_Connect = 0x2122F570u;
    static constexpr ::std::uintptr_t kRva_BeginConnect = 0x2122FA90u;
    static constexpr ::std::uintptr_t kRva_BeginConnect_2 = 0x2122FC30u;
    static constexpr ::std::uintptr_t kRva_BeginMConnect = 0x2122FE60u;
    static constexpr ::std::uintptr_t kRva_BeginSConnect = 0x2122FFC0u;
    static constexpr ::std::uintptr_t kRva_EndConnect = 0x212306E0u;
    static constexpr ::std::uintptr_t kRva_Connect_internal = 0x2122F9C0u;
    static constexpr ::std::uintptr_t kRva_Connect_internal_2 = 0x21230820u;
    static constexpr ::std::uintptr_t kRva_Disconnect = 0x21230830u;
    static constexpr ::std::uintptr_t kRva_EndDisconnect = 0x21230A40u;
    static constexpr ::std::uintptr_t kRva_Disconnect_internal = 0x21230960u;
    static constexpr ::std::uintptr_t kRva_Disconnect_internal_2 = 0x21230B80u;
    static constexpr ::std::uintptr_t kRva_Receive_4 = 0x2122BD70u;
    static constexpr ::std::uintptr_t kRva_Receive_5 = 0x2122BF50u;
    static constexpr ::std::uintptr_t kRva_BeginReceive_2 = 0x2122CD20u;
    static constexpr ::std::uintptr_t kRva_EndReceive_2 = 0x2122CEB0u;
    static constexpr ::std::uintptr_t kRva_Receive_internal = 0x21230DD0u;
    static constexpr ::std::uintptr_t kRva_Receive_internal_2 = 0x21230F10u;
    static constexpr ::std::uintptr_t kRva_Receive_internal_3 = 0x21230CE0u;
    static constexpr ::std::uintptr_t kRva_Receive_internal_4 = 0x21230F20u;
    static constexpr ::std::uintptr_t kRva_ReceiveFrom_2 = 0x2122C680u;
    static constexpr ::std::uintptr_t kRva_ReceiveFrom_3 = 0x21230F30u;
    static constexpr ::std::uintptr_t kRva_EndReceiveFrom = 0x21231250u;
    static constexpr ::std::uintptr_t kRva_ReceiveFrom_internal = 0x21231160u;
    static constexpr ::std::uintptr_t kRva_ReceiveFrom_internal_2 = 0x212313E0u;
    static constexpr ::std::uintptr_t kRva_Send_4 = 0x2122BAF0u;
    static constexpr ::std::uintptr_t kRva_Send_5 = 0x2122B3F0u;
    static constexpr ::std::uintptr_t kRva_BeginSend_2 = 0x2122C930u;
    static constexpr ::std::uintptr_t kRva_BeginSendCallback = 0x212315D0u;
    static constexpr ::std::uintptr_t kRva_EndSend_2 = 0x2122CB80u;
    static constexpr ::std::uintptr_t kRva_Send_internal = 0x212314E0u;
    static constexpr ::std::uintptr_t kRva_Send_internal_2 = 0x21231880u;
    static constexpr ::std::uintptr_t kRva_Send_internal_3 = 0x212313F0u;
    static constexpr ::std::uintptr_t kRva_Send_internal_4 = 0x21231890u;
    static constexpr ::std::uintptr_t kRva_SendTo = 0x212318A0u;
    static constexpr ::std::uintptr_t kRva_EndSendTo = 0x21231BC0u;
    static constexpr ::std::uintptr_t kRva_SendTo_internal = 0x21231AD0u;
    static constexpr ::std::uintptr_t kRva_SendTo_internal_2 = 0x21231D00u;
    static constexpr ::std::uintptr_t kRva_GetSocketOption = 0x212276C0u;
    static constexpr ::std::uintptr_t kRva_GetSocketOption_obj_internal = 0x21231D10u;
    static constexpr ::std::uintptr_t kRva_GetSocketOption_obj_internal_2 = 0x21231E10u;
    static constexpr ::std::uintptr_t kRva_SetSocketOption_2 = 0x2122AE20u;
    static constexpr ::std::uintptr_t kRva_SetSocketOption_internal = 0x2122D3D0u;
    static constexpr ::std::uintptr_t kRva_SetSocketOption_internal_2 = 0x21231E20u;
    static constexpr ::std::uintptr_t kRva_IOControl_2 = 0x2122C7E0u;
    static constexpr ::std::uintptr_t kRva_IOControl_internal = 0x21231E30u;
    static constexpr ::std::uintptr_t kRva_IOControl_internal_2 = 0x21231F30u;
    static constexpr ::std::uintptr_t kRva_Close = 0x21231F40u;
    static constexpr ::std::uintptr_t kRva_Close_2 = 0x21228540u;
    static constexpr ::std::uintptr_t kRva_Close_internal = 0x21229D80u;
    static constexpr ::std::uintptr_t kRva_Shutdown = 0x21231F50u;
    static constexpr ::std::uintptr_t kRva_Shutdown_internal = 0x2122D2F0u;
    static constexpr ::std::uintptr_t kRva_Shutdown_internal_2 = 0x21229D50u;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x21232080u;
    static constexpr int kSlot_Dispose_2 = 5;
    static constexpr ::std::uintptr_t kRva_Linger = 0x21232150u;
    static constexpr ::std::uintptr_t kRva_ThrowIfDisposedAndClosed = 0x2122D760u;
    static constexpr ::std::uintptr_t kRva_ThrowIfBufferNull = 0x21230B90u;
    static constexpr ::std::uintptr_t kRva_ThrowIfBufferOutOfRange = 0x21230BD0u;
    static constexpr ::std::uintptr_t kRva_ThrowIfUdp = 0x2122DE40u;
    static constexpr ::std::uintptr_t kRva_ValidateEndIAsyncResult = 0x2122F080u;
    static constexpr ::std::uintptr_t kRva_QueueIOSelectorJob = 0x2122EC00u;
    static constexpr ::std::uintptr_t kRva_InitSocketAsyncEventArgs = 0x2122EAC0u;
    static constexpr ::std::uintptr_t kRva_SocketOperationToSocketAsyncOperation = 0x21232350u;
    static constexpr ::std::uintptr_t kRva_RemapIPEndPoint = 0x2122F1E0u;
    static constexpr ::std::uintptr_t kRva_cancel_blocking_socket_operation = 0x21229D60u;
    static constexpr ::std::uintptr_t kRva_get_FamilyHint = 0x21232450u;
    static constexpr ::std::uintptr_t kRva_IsProtocolSupported_internal = 0x212324F0u;
    static constexpr ::std::uintptr_t kRva_IsProtocolSupported = 0x2122D110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Socket_TypeDefinitionIndex = 2902u;
#pragma pack(push, 1)
class Socket : public ::Il2CppObject {
public:
    using WSABUF = ::System::Net::Sockets::Socket__WSABUF;
    using u_u_c = ::System::Net::Sockets::Socket__u_u_c;
    using u_u_c_u_DisplayClass242_0 = ::System::Net::Sockets::Socket__u_u_c_u_DisplayClass242_0;
    using u_u_c_u_DisplayClass298_0 = ::System::Net::Sockets::Socket__u_u_c_u_DisplayClass298_0;
    ::System::Net::EndPoint* seed_endpoint; // 0x10
    ::System::Threading::SemaphoreSlim* WriteSem; // 0x18
    ::System::Net::Sockets::SafeSocketHandle* m_Handle; // 0x20
    ::System::Threading::SemaphoreSlim* ReadSem; // 0x28
    ::System::Net::Sockets::AddressFamily addressFamily; // 0x30
    ::System::Net::Sockets::ProtocolType protocolType; // 0x34
    ::System::Net::Sockets::SocketType socketType; // 0x38
    ::System::Int32 linger_timeout; // 0x3C
    ::System::Int32 m_IntCleanedUp; // 0x40
    ::System::Boolean is_blocking; // 0x44
    ::System::Boolean connect_in_progress; // 0x45
    ::System::Boolean is_listening; // 0x46
    ::System::Boolean is_connected; // 0x47
    ::System::Boolean is_bound; // 0x48
    ::System::Boolean is_closed; // 0x49
    ::System::Boolean useOverlappedIO; // 0x4A
    ::std::uint8_t _tail_pad_0x4B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::AsyncCallback** StaticGet_SendToAsyncCallback() noexcept {
        return reinterpret_cast<::System::AsyncCallback**>(::Il2CppClass::GetStaticFieldFromIndex(Socket_TypeDefinitionIndex, 0x46490u));
    }
    [[nodiscard]] static ::System::IOAsyncCallback** StaticGet_BeginAcceptReceiveCallback() noexcept {
        return reinterpret_cast<::System::IOAsyncCallback**>(::Il2CppClass::GetStaticFieldFromIndex(Socket_TypeDefinitionIndex, 0x46498u));
    }
    [[nodiscard]] static ::System::IOAsyncCallback** StaticGet_BeginReceiveCallback() noexcept {
        return reinterpret_cast<::System::IOAsyncCallback**>(::Il2CppClass::GetStaticFieldFromIndex(Socket_TypeDefinitionIndex, 0x464A0u));
    }
    [[nodiscard]] static ::System::IOAsyncCallback** StaticGet_BeginReceiveGenericCallback() noexcept {
        return reinterpret_cast<::System::IOAsyncCallback**>(::Il2CppClass::GetStaticFieldFromIndex(Socket_TypeDefinitionIndex, 0x464A8u));
    }
    [[nodiscard]] static ::System::IOAsyncCallback** StaticGet_BeginAcceptCallback() noexcept {
        return reinterpret_cast<::System::IOAsyncCallback**>(::Il2CppClass::GetStaticFieldFromIndex(Socket_TypeDefinitionIndex, 0x464B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_InternalSyncObject() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Socket_TypeDefinitionIndex, 0x464B8u));
    }
    [[nodiscard]] static ::System::IOAsyncCallback** StaticGet_BeginSendGenericCallback() noexcept {
        return reinterpret_cast<::System::IOAsyncCallback**>(::Il2CppClass::GetStaticFieldFromIndex(Socket_TypeDefinitionIndex, 0x464C0u));
    }
    [[nodiscard]] static ::System::AsyncCallback** StaticGet_ReceiveAsyncCallback() noexcept {
        return reinterpret_cast<::System::AsyncCallback**>(::Il2CppClass::GetStaticFieldFromIndex(Socket_TypeDefinitionIndex, 0x464C8u));
    }
    [[nodiscard]] static ::System::AsyncCallback** StaticGet_ConnectAsyncCallback() noexcept {
        return reinterpret_cast<::System::AsyncCallback**>(::Il2CppClass::GetStaticFieldFromIndex(Socket_TypeDefinitionIndex, 0x464D0u));
    }
    [[nodiscard]] static ::System::IOAsyncCallback** StaticGet_BeginConnectCallback() noexcept {
        return reinterpret_cast<::System::IOAsyncCallback**>(::Il2CppClass::GetStaticFieldFromIndex(Socket_TypeDefinitionIndex, 0x464D8u));
    }
    [[nodiscard]] static ::System::AsyncCallback** StaticGet_AcceptAsyncCallback() noexcept {
        return reinterpret_cast<::System::AsyncCallback**>(::Il2CppClass::GetStaticFieldFromIndex(Socket_TypeDefinitionIndex, 0x464E0u));
    }
    [[nodiscard]] static ::System::AsyncCallback** StaticGet_DisconnectAsyncCallback() noexcept {
        return reinterpret_cast<::System::AsyncCallback**>(::Il2CppClass::GetStaticFieldFromIndex(Socket_TypeDefinitionIndex, 0x464E8u));
    }
    [[nodiscard]] static ::System::AsyncCallback** StaticGet_ReceiveFromAsyncCallback() noexcept {
        return reinterpret_cast<::System::AsyncCallback**>(::Il2CppClass::GetStaticFieldFromIndex(Socket_TypeDefinitionIndex, 0x464F0u));
    }
    [[nodiscard]] static ::System::AsyncCallback** StaticGet_SendAsyncCallback() noexcept {
        return reinterpret_cast<::System::AsyncCallback**>(::Il2CppClass::GetStaticFieldFromIndex(Socket_TypeDefinitionIndex, 0x464F8u));
    }
    [[nodiscard]] static ::System::IOAsyncCallback** StaticGet_BeginReceiveFromCallback() noexcept {
        return reinterpret_cast<::System::IOAsyncCallback**>(::Il2CppClass::GetStaticFieldFromIndex(Socket_TypeDefinitionIndex, 0x46500u));
    }
    [[nodiscard]] static ::System::IOAsyncCallback** StaticGet_BeginDisconnectCallback() noexcept {
        return reinterpret_cast<::System::IOAsyncCallback**>(::Il2CppClass::GetStaticFieldFromIndex(Socket_TypeDefinitionIndex, 0x46508u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_Initialized() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(Socket_TypeDefinitionIndex, 0x102F0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_OSSupportsIPv6() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(Socket_TypeDefinitionIndex, 0x102F1u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_SupportsIPv4() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(Socket_TypeDefinitionIndex, 0x102F2u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_SupportsIPv6() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(Socket_TypeDefinitionIndex, 0x102F3u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_LoggingEnabled() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(Socket_TypeDefinitionIndex, 0x102F4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Net::Sockets::AddressFamily, ::System::Net::Sockets::SocketType, ::System::Net::Sockets::ProtocolType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2122A480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Net::Sockets::AddressFamily a1, ::System::Net::Sockets::SocketType a2, ::System::Net::Sockets::ProtocolType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Sockets::AddressFamily, ::System::Net::Sockets::SocketType, ::System::Net::Sockets::ProtocolType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Net::Sockets::AddressFamily, ::System::Net::Sockets::SocketType, ::System::Net::Sockets::ProtocolType, ::System::Net::Sockets::SafeSocketHandle*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2122D4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Net::Sockets::AddressFamily a1, ::System::Net::Sockets::SocketType a2, ::System::Net::Sockets::ProtocolType a3, ::System::Net::Sockets::SafeSocketHandle* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Sockets::AddressFamily, ::System::Net::Sockets::SocketType, ::System::Net::Sockets::ProtocolType, ::System::Net::Sockets::SafeSocketHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21232500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_SupportsIPv4 = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_SupportsIPv4 { static constexpr ::std::uintptr_t rva = 0x2122AC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SupportsIPv4"; using Fn = Fn_get_SupportsIPv4; };
    static ::System::Boolean get_SupportsIPv4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_GET_SUPPORTSIPV4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_GET_SUPPORTSIPV4_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_OSSupportsIPv4 = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_OSSupportsIPv4 { static constexpr ::std::uintptr_t rva = 0x2122ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OSSupportsIPv4"; using Fn = Fn_get_OSSupportsIPv4; };
    static ::System::Boolean get_OSSupportsIPv4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_GET_OSSUPPORTSIPV4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_GET_OSSUPPORTSIPV4_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_SupportsIPv6 = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_SupportsIPv6 { static constexpr ::std::uintptr_t rva = 0x2122ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SupportsIPv6"; using Fn = Fn_get_SupportsIPv6; };
    static ::System::Boolean get_SupportsIPv6(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_GET_SUPPORTSIPV6_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_GET_SUPPORTSIPV6_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_OSSupportsIPv6 = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_OSSupportsIPv6 { static constexpr ::std::uintptr_t rva = 0x2122AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OSSupportsIPv6"; using Fn = Fn_get_OSSupportsIPv6; };
    static ::System::Boolean get_OSSupportsIPv6(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_GET_OSSUPPORTSIPV6_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_GET_OSSUPPORTSIPV6_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Handle = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_Handle { static constexpr ::std::uintptr_t rva = 0x2122AD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Handle"; using Fn = Fn_get_Handle; };
    ::System::IntPtr get_Handle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_GET_HANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_GET_HANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AddressFamily = ::System::Net::Sockets::AddressFamily (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddressFamily { static constexpr ::std::uintptr_t rva = 0x2122AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AddressFamily"; using Fn = Fn_get_AddressFamily; };
    ::System::Net::Sockets::AddressFamily get_AddressFamily(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_GET_ADDRESSFAMILY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Sockets::AddressFamily (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_GET_ADDRESSFAMILY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SocketType = ::System::Net::Sockets::SocketType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SocketType { static constexpr ::std::uintptr_t rva = 0x2122AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SocketType"; using Fn = Fn_get_SocketType; };
    ::System::Net::Sockets::SocketType get_SocketType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_GET_SOCKETTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Sockets::SocketType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_GET_SOCKETTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProtocolType = ::System::Net::Sockets::ProtocolType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProtocolType { static constexpr ::std::uintptr_t rva = 0x2122AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProtocolType"; using Fn = Fn_get_ProtocolType; };
    ::System::Net::Sockets::ProtocolType get_ProtocolType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_GET_PROTOCOLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Sockets::ProtocolType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_GET_PROTOCOLTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExclusiveAddressUse = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ExclusiveAddressUse { static constexpr ::std::uintptr_t rva = 0x2122AD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExclusiveAddressUse"; using Fn = Fn_set_ExclusiveAddressUse; };
    ::System::Void set_ExclusiveAddressUse(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_SET_EXCLUSIVEADDRESSUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_SET_EXCLUSIVEADDRESSUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_ReceiveBufferSize = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ReceiveBufferSize { static constexpr ::std::uintptr_t rva = 0x2122AF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReceiveBufferSize"; using Fn = Fn_set_ReceiveBufferSize; };
    ::System::Void set_ReceiveBufferSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_SET_RECEIVEBUFFERSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_SET_RECEIVEBUFFERSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_ReceiveTimeout = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ReceiveTimeout { static constexpr ::std::uintptr_t rva = 0x2122AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReceiveTimeout"; using Fn = Fn_set_ReceiveTimeout; };
    ::System::Void set_ReceiveTimeout(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_SET_RECEIVETIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_SET_RECEIVETIMEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_SendTimeout = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SendTimeout { static constexpr ::std::uintptr_t rva = 0x2122B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SendTimeout"; using Fn = Fn_set_SendTimeout; };
    ::System::Void set_SendTimeout(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_SET_SENDTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_SET_SENDTIMEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_DontFragment = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DontFragment { static constexpr ::std::uintptr_t rva = 0x2122B0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DontFragment"; using Fn = Fn_set_DontFragment; };
    ::System::Void set_DontFragment(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_SET_DONTFRAGMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_SET_DONTFRAGMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DualMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DualMode { static constexpr ::std::uintptr_t rva = 0x2122B100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DualMode"; using Fn = Fn_get_DualMode; };
    ::System::Boolean get_DualMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_GET_DUALMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_GET_DUALMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DualMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DualMode { static constexpr ::std::uintptr_t rva = 0x2122B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DualMode"; using Fn = Fn_set_DualMode; };
    ::System::Void set_DualMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_SET_DUALMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_SET_DUALMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDualMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDualMode { static constexpr ::std::uintptr_t rva = 0x2122B280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDualMode"; using Fn = Fn_get_IsDualMode; };
    ::System::Boolean get_IsDualMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_GET_ISDUALMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_GET_ISDUALMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Send = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Send { static constexpr ::std::uintptr_t rva = 0x2122B290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Send"; using Fn = Fn_Send; };
    ::System::Int32 Send(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_SEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_SEND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Send_2 = ::System::Int32 (*)(void*, ::Il2CppObject*, ::System::Net::Sockets::SocketFlags, const ::MethodInfo*);
    struct Hook_Send_2 { static constexpr ::std::uintptr_t rva = 0x2122B370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Send"; using Fn = Fn_Send_2; };
    ::System::Int32 Send_2(::Il2CppObject* a1, ::System::Net::Sockets::SocketFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_SEND_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, ::System::Net::Sockets::SocketFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_SEND_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Send_3 = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags, const ::MethodInfo*);
    struct Hook_Send_3 { static constexpr ::std::uintptr_t rva = 0x21228400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Send"; using Fn = Fn_Send_3; };
    ::System::Int32 Send_3(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Net::Sockets::SocketFlags a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_SEND_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_SEND_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Receive = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Receive { static constexpr ::std::uintptr_t rva = 0x2122BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Receive"; using Fn = Fn_Receive; };
    ::System::Int32 Receive(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Receive_2 = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags, const ::MethodInfo*);
    struct Hook_Receive_2 { static constexpr ::std::uintptr_t rva = 0x21228040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Receive"; using Fn = Fn_Receive_2; };
    ::System::Int32 Receive_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Net::Sockets::SocketFlags a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Receive_3 = ::System::Int32 (*)(void*, ::Il2CppObject*, ::System::Net::Sockets::SocketFlags, const ::MethodInfo*);
    struct Hook_Receive_3 { static constexpr ::std::uintptr_t rva = 0x2122BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Receive"; using Fn = Fn_Receive_3; };
    ::System::Int32 Receive_3(::Il2CppObject* a1, ::System::Net::Sockets::SocketFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, ::System::Net::Sockets::SocketFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReceiveFrom = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Net::EndPoint**, const ::MethodInfo*);
    struct Hook_ReceiveFrom { static constexpr ::std::uintptr_t rva = 0x2122C620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReceiveFrom"; using Fn = Fn_ReceiveFrom; };
    ::System::Int32 ReceiveFrom(::Il2CppArray<::System::Byte>* a1, ::System::Net::EndPoint** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_RECEIVEFROM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Net::EndPoint**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_RECEIVEFROM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IOControl = ::System::Int32 (*)(void*, ::System::Net::Sockets::IOControlCode, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_IOControl { static constexpr ::std::uintptr_t rva = 0x21221600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOControl"; using Fn = Fn_IOControl; };
    ::System::Int32 IOControl(::System::Net::Sockets::IOControlCode a1, ::Il2CppArray<::System::Byte>* a2, ::Il2CppArray<::System::Byte>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_IOCONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Net::Sockets::IOControlCode, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_IOCONTROL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetIPProtectionLevel = ::System::Void (*)(void*, ::System::Net::Sockets::IPProtectionLevel, const ::MethodInfo*);
    struct Hook_SetIPProtectionLevel { static constexpr ::std::uintptr_t rva = 0x2122AA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIPProtectionLevel"; using Fn = Fn_SetIPProtectionLevel; };
    ::System::Void SetIPProtectionLevel(::System::Net::Sockets::IPProtectionLevel a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_SETIPPROTECTIONLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Sockets::IPProtectionLevel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_SETIPPROTECTIONLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BeginSend = ::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginSend { static constexpr ::std::uintptr_t rva = 0x21228FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginSend"; using Fn = Fn_BeginSend; };
    ::System::IAsyncResult* BeginSend(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Net::Sockets::SocketFlags a4, ::System::AsyncCallback* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_BEGINSEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_BEGINSEND_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_EndSend = ::System::Int32 (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndSend { static constexpr ::std::uintptr_t rva = 0x212292B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndSend"; using Fn = Fn_EndSend; };
    ::System::Int32 EndSend(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_ENDSEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_ENDSEND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BeginReceive = ::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginReceive { static constexpr ::std::uintptr_t rva = 0x212288D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginReceive"; using Fn = Fn_BeginReceive; };
    ::System::IAsyncResult* BeginReceive(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Net::Sockets::SocketFlags a4, ::System::AsyncCallback* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_BEGINRECEIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_BEGINRECEIVE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_EndReceive = ::System::Int32 (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndReceive { static constexpr ::std::uintptr_t rva = 0x21228BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndReceive"; using Fn = Fn_EndReceive; };
    ::System::Int32 EndReceive(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_ENDRECEIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_ENDRECEIVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InternalSyncObject = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_InternalSyncObject { static constexpr ::std::uintptr_t rva = 0x2122D050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InternalSyncObject"; using Fn = Fn_get_InternalSyncObject; };
    static ::Il2CppObject* get_InternalSyncObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_GET_INTERNALSYNCOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_GET_INTERNALSYNCOBJECT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CleanedUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CleanedUp { static constexpr ::std::uintptr_t rva = 0x2122D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CleanedUp"; using Fn = Fn_get_CleanedUp; };
    ::System::Boolean get_CleanedUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_GET_CLEANEDUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_GET_CLEANEDUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitializeSockets = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitializeSockets { static constexpr ::std::uintptr_t rva = 0x2122A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeSockets"; using Fn = Fn_InitializeSockets; };
    static ::System::Void InitializeSockets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_INITIALIZESOCKETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_INITIALIZESOCKETS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x2122D140u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x2122D220u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_InternalShutdown = ::System::Void (*)(void*, ::System::Net::Sockets::SocketShutdown, const ::MethodInfo*);
    struct Hook_InternalShutdown { static constexpr ::std::uintptr_t rva = 0x212284F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalShutdown"; using Fn = Fn_InternalShutdown; };
    ::System::Void InternalShutdown(::System::Net::Sockets::SocketShutdown a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_INTERNALSHUTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Sockets::SocketShutdown, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_INTERNALSHUTDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSocketOption = ::System::Void (*)(void*, ::System::Net::Sockets::SocketOptionLevel, ::System::Net::Sockets::SocketOptionName, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSocketOption { static constexpr ::std::uintptr_t rva = 0x21229370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSocketOption"; using Fn = Fn_SetSocketOption; };
    ::System::Void SetSocketOption(::System::Net::Sockets::SocketOptionLevel a1, ::System::Net::Sockets::SocketOptionName a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_SETSOCKETOPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Sockets::SocketOptionLevel, ::System::Net::Sockets::SocketOptionName, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_SETSOCKETOPTION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SocketDefaults = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SocketDefaults { static constexpr ::std::uintptr_t rva = 0x2122AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SocketDefaults"; using Fn = Fn_SocketDefaults; };
    ::System::Void SocketDefaults(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_SOCKETDEFAULTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_SOCKETDEFAULTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Socket_internal = ::System::IntPtr (*)(void*, ::System::Net::Sockets::AddressFamily, ::System::Net::Sockets::SocketType, ::System::Net::Sockets::ProtocolType, ::System::Int32*, const ::MethodInfo*);
    struct Hook_Socket_internal { static constexpr ::std::uintptr_t rva = 0x2122A9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Socket_internal"; using Fn = Fn_Socket_internal; };
    ::System::IntPtr Socket_internal(::System::Net::Sockets::AddressFamily a1, ::System::Net::Sockets::SocketType a2, ::System::Net::Sockets::ProtocolType a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_SOCKET_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, ::System::Net::Sockets::AddressFamily, ::System::Net::Sockets::SocketType, ::System::Net::Sockets::ProtocolType, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_SOCKET_INTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Available = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Available { static constexpr ::std::uintptr_t rva = 0x2122D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Available"; using Fn = Fn_get_Available; };
    ::System::Int32 get_Available(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_GET_AVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_GET_AVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Available_internal = ::System::Int32 (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_Available_internal { static constexpr ::std::uintptr_t rva = 0x2122D7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Available_internal"; using Fn = Fn_Available_internal; };
    static ::System::Int32 Available_internal(::System::Net::Sockets::SafeSocketHandle* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_AVAILABLE_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_AVAILABLE_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Available_internal_2 = ::System::Int32 (*)(::System::IntPtr, ::System::Int32*, const ::MethodInfo*);
    struct Hook_Available_internal_2 { static constexpr ::std::uintptr_t rva = 0x2122D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Available_internal"; using Fn = Fn_Available_internal_2; };
    static ::System::Int32 Available_internal_2(::System::IntPtr a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_AVAILABLE_INTERNAL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_AVAILABLE_INTERNAL_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_set_EnableBroadcast = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableBroadcast { static constexpr ::std::uintptr_t rva = 0x2122D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableBroadcast"; using Fn = Fn_set_EnableBroadcast; };
    ::System::Void set_EnableBroadcast(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_SET_ENABLEBROADCAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_SET_ENABLEBROADCAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBound = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBound { static constexpr ::std::uintptr_t rva = 0x2122D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBound"; using Fn = Fn_get_IsBound; };
    ::System::Boolean get_IsBound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_GET_ISBOUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_GET_ISBOUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LocalEndPoint = ::System::Net::EndPoint* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalEndPoint { static constexpr ::std::uintptr_t rva = 0x2122D9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalEndPoint"; using Fn = Fn_get_LocalEndPoint; };
    ::System::Net::EndPoint* get_LocalEndPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_GET_LOCALENDPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::EndPoint* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_GET_LOCALENDPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LocalEndPoint_internal = ::System::Net::SocketAddress* (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_LocalEndPoint_internal { static constexpr ::std::uintptr_t rva = 0x2122DB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocalEndPoint_internal"; using Fn = Fn_LocalEndPoint_internal; };
    static ::System::Net::SocketAddress* LocalEndPoint_internal(::System::Net::Sockets::SafeSocketHandle* a1, ::System::Int32 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_LOCALENDPOINT_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::SocketAddress* (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_LOCALENDPOINT_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LocalEndPoint_internal_2 = ::System::Net::SocketAddress* (*)(::System::IntPtr, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_LocalEndPoint_internal_2 { static constexpr ::std::uintptr_t rva = 0x2122DC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocalEndPoint_internal"; using Fn = Fn_LocalEndPoint_internal_2; };
    static ::System::Net::SocketAddress* LocalEndPoint_internal_2(::System::IntPtr a1, ::System::Int32 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_LOCALENDPOINT_INTERNAL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::SocketAddress* (*)(::System::IntPtr, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_LOCALENDPOINT_INTERNAL_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Blocking = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Blocking { static constexpr ::std::uintptr_t rva = 0x2122DC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Blocking"; using Fn = Fn_get_Blocking; };
    ::System::Boolean get_Blocking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_GET_BLOCKING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_GET_BLOCKING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Blocking = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Blocking { static constexpr ::std::uintptr_t rva = 0x2122DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Blocking"; using Fn = Fn_set_Blocking; };
    ::System::Void set_Blocking(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_SET_BLOCKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_SET_BLOCKING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Blocking_internal = ::System::Void (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Boolean, ::System::Int32*, const ::MethodInfo*);
    struct Hook_Blocking_internal { static constexpr ::std::uintptr_t rva = 0x2122DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Blocking_internal"; using Fn = Fn_Blocking_internal; };
    static ::System::Void Blocking_internal(::System::Net::Sockets::SafeSocketHandle* a1, ::System::Boolean a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_BLOCKING_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Boolean, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_BLOCKING_INTERNAL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Blocking_internal_2 = ::System::Void (*)(::System::IntPtr, ::System::Boolean, ::System::Int32*, const ::MethodInfo*);
    struct Hook_Blocking_internal_2 { static constexpr ::std::uintptr_t rva = 0x21229D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Blocking_internal"; using Fn = Fn_Blocking_internal_2; };
    static ::System::Void Blocking_internal_2(::System::IntPtr a1, ::System::Boolean a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_BLOCKING_INTERNAL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Boolean, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_BLOCKING_INTERNAL_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Connected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Connected { static constexpr ::std::uintptr_t rva = 0x2122DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Connected"; using Fn = Fn_get_Connected; };
    ::System::Boolean get_Connected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_GET_CONNECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_GET_CONNECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NoDelay = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NoDelay { static constexpr ::std::uintptr_t rva = 0x2122D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NoDelay"; using Fn = Fn_set_NoDelay; };
    ::System::Void set_NoDelay(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_SET_NODELAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_SET_NODELAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RemoteEndPoint = ::System::Net::EndPoint* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemoteEndPoint { static constexpr ::std::uintptr_t rva = 0x2122DE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemoteEndPoint"; using Fn = Fn_get_RemoteEndPoint; };
    ::System::Net::EndPoint* get_RemoteEndPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_GET_REMOTEENDPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::EndPoint* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_GET_REMOTEENDPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoteEndPoint_internal = ::System::Net::SocketAddress* (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_RemoteEndPoint_internal { static constexpr ::std::uintptr_t rva = 0x2122E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoteEndPoint_internal"; using Fn = Fn_RemoteEndPoint_internal; };
    static ::System::Net::SocketAddress* RemoteEndPoint_internal(::System::Net::Sockets::SafeSocketHandle* a1, ::System::Int32 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_REMOTEENDPOINT_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::SocketAddress* (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_REMOTEENDPOINT_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoteEndPoint_internal_2 = ::System::Net::SocketAddress* (*)(::System::IntPtr, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_RemoteEndPoint_internal_2 { static constexpr ::std::uintptr_t rva = 0x2122E120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoteEndPoint_internal"; using Fn = Fn_RemoteEndPoint_internal_2; };
    static ::System::Net::SocketAddress* RemoteEndPoint_internal_2(::System::IntPtr a1, ::System::Int32 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_REMOTEENDPOINT_INTERNAL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::SocketAddress* (*)(::System::IntPtr, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_REMOTEENDPOINT_INTERNAL_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Poll = ::System::Boolean (*)(void*, ::System::Int32, ::System::Net::Sockets::SelectMode, const ::MethodInfo*);
    struct Hook_Poll { static constexpr ::std::uintptr_t rva = 0x2122E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Poll"; using Fn = Fn_Poll; };
    ::System::Boolean Poll(::System::Int32 a1, ::System::Net::Sockets::SelectMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_POLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Net::Sockets::SelectMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_POLL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Poll_internal = ::System::Boolean (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Net::Sockets::SelectMode, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_Poll_internal { static constexpr ::std::uintptr_t rva = 0x2122E2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Poll_internal"; using Fn = Fn_Poll_internal; };
    static ::System::Boolean Poll_internal(::System::Net::Sockets::SafeSocketHandle* a1, ::System::Net::Sockets::SelectMode a2, ::System::Int32 a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_POLL_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Net::Sockets::SelectMode, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_POLL_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Poll_internal_2 = ::System::Boolean (*)(::System::IntPtr, ::System::Net::Sockets::SelectMode, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_Poll_internal_2 { static constexpr ::std::uintptr_t rva = 0x2122E3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Poll_internal"; using Fn = Fn_Poll_internal_2; };
    static ::System::Boolean Poll_internal_2(::System::IntPtr a1, ::System::Net::Sockets::SelectMode a2, ::System::Int32 a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_POLL_INTERNAL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Net::Sockets::SelectMode, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_POLL_INTERNAL_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Accept = ::System::Net::Sockets::Socket* (*)(void*, const ::MethodInfo*);
    struct Hook_Accept { static constexpr ::std::uintptr_t rva = 0x2122E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Accept"; using Fn = Fn_Accept; };
    ::System::Net::Sockets::Socket* Accept(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_ACCEPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Sockets::Socket* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_ACCEPT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Accept_2 = ::System::Void (*)(void*, ::System::Net::Sockets::Socket*, const ::MethodInfo*);
    struct Hook_Accept_2 { static constexpr ::std::uintptr_t rva = 0x2122E6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Accept"; using Fn = Fn_Accept_2; };
    ::System::Void Accept_2(::System::Net::Sockets::Socket* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_ACCEPT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Sockets::Socket*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_ACCEPT_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AcceptAsync = ::System::Boolean (*)(void*, ::System::Net::Sockets::SocketAsyncEventArgs*, const ::MethodInfo*);
    struct Hook_AcceptAsync { static constexpr ::std::uintptr_t rva = 0x2122E820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AcceptAsync"; using Fn = Fn_AcceptAsync; };
    ::System::Boolean AcceptAsync(::System::Net::Sockets::SocketAsyncEventArgs* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_ACCEPTASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Net::Sockets::SocketAsyncEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_ACCEPTASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BeginAccept = ::System::IAsyncResult* (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginAccept { static constexpr ::std::uintptr_t rva = 0x2122ED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginAccept"; using Fn = Fn_BeginAccept; };
    ::System::IAsyncResult* BeginAccept(::System::AsyncCallback* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_BEGINACCEPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_BEGINACCEPT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EndAccept = ::System::Net::Sockets::Socket* (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndAccept { static constexpr ::std::uintptr_t rva = 0x2122EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndAccept"; using Fn = Fn_EndAccept; };
    ::System::Net::Sockets::Socket* EndAccept(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_ENDACCEPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Sockets::Socket* (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_ENDACCEPT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndAccept_2 = ::System::Net::Sockets::Socket* (*)(void*, ::Il2CppArray<::System::Byte>**, ::System::Int32*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndAccept_2 { static constexpr ::std::uintptr_t rva = 0x2122EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndAccept"; using Fn = Fn_EndAccept_2; };
    ::System::Net::Sockets::Socket* EndAccept_2(::Il2CppArray<::System::Byte>** a1, ::System::Int32* a2, ::System::IAsyncResult* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_ENDACCEPT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Sockets::Socket* (*)(void*, ::Il2CppArray<::System::Byte>**, ::System::Int32*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_ENDACCEPT_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Accept_internal = ::System::Net::Sockets::SafeSocketHandle* (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Int32*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Accept_internal { static constexpr ::std::uintptr_t rva = 0x2122E550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Accept_internal"; using Fn = Fn_Accept_internal; };
    static ::System::Net::Sockets::SafeSocketHandle* Accept_internal(::System::Net::Sockets::SafeSocketHandle* a1, ::System::Int32* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_ACCEPT_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Sockets::SafeSocketHandle* (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Int32*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_ACCEPT_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Accept_internal_2 = ::System::IntPtr (*)(::System::IntPtr, ::System::Int32*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Accept_internal_2 { static constexpr ::std::uintptr_t rva = 0x2122F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Accept_internal"; using Fn = Fn_Accept_internal_2; };
    static ::System::IntPtr Accept_internal_2(::System::IntPtr a1, ::System::Int32* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_ACCEPT_INTERNAL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::Int32*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_ACCEPT_INTERNAL_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Bind = ::System::Void (*)(void*, ::System::Net::EndPoint*, const ::MethodInfo*);
    struct Hook_Bind { static constexpr ::std::uintptr_t rva = 0x212239D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bind"; using Fn = Fn_Bind; };
    ::System::Void Bind(::System::Net::EndPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_BIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::EndPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_BIND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Bind_internal = ::System::Void (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Net::SocketAddress*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_Bind_internal { static constexpr ::std::uintptr_t rva = 0x2122F250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bind_internal"; using Fn = Fn_Bind_internal; };
    static ::System::Void Bind_internal(::System::Net::Sockets::SafeSocketHandle* a1, ::System::Net::SocketAddress* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_BIND_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Net::SocketAddress*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_BIND_INTERNAL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Bind_internal_2 = ::System::Void (*)(::System::IntPtr, ::System::Net::SocketAddress*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_Bind_internal_2 { static constexpr ::std::uintptr_t rva = 0x2122F330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bind_internal"; using Fn = Fn_Bind_internal_2; };
    static ::System::Void Bind_internal_2(::System::IntPtr a1, ::System::Net::SocketAddress* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_BIND_INTERNAL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Net::SocketAddress*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_BIND_INTERNAL_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Listen = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Listen { static constexpr ::std::uintptr_t rva = 0x2122F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Listen"; using Fn = Fn_Listen; };
    ::System::Void Listen(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_LISTEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_LISTEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Listen_internal = ::System::Void (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_Listen_internal { static constexpr ::std::uintptr_t rva = 0x2122F480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Listen_internal"; using Fn = Fn_Listen_internal; };
    static ::System::Void Listen_internal(::System::Net::Sockets::SafeSocketHandle* a1, ::System::Int32 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_LISTEN_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_LISTEN_INTERNAL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Listen_internal_2 = ::System::Void (*)(::System::IntPtr, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_Listen_internal_2 { static constexpr ::std::uintptr_t rva = 0x2122F560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Listen_internal"; using Fn = Fn_Listen_internal_2; };
    static ::System::Void Listen_internal_2(::System::IntPtr a1, ::System::Int32 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_LISTEN_INTERNAL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_LISTEN_INTERNAL_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Connect = ::System::Void (*)(void*, ::System::Net::EndPoint*, const ::MethodInfo*);
    struct Hook_Connect { static constexpr ::std::uintptr_t rva = 0x2122F570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Connect"; using Fn = Fn_Connect; };
    ::System::Void Connect(::System::Net::EndPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_CONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::EndPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_CONNECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BeginConnect = ::System::IAsyncResult* (*)(void*, ::System::String*, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginConnect { static constexpr ::std::uintptr_t rva = 0x2122FA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginConnect"; using Fn = Fn_BeginConnect; };
    ::System::IAsyncResult* BeginConnect(::System::String* a1, ::System::Int32 a2, ::System::AsyncCallback* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_BEGINCONNECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::System::String*, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_BEGINCONNECT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BeginConnect_2 = ::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Net::IPAddress*>*, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginConnect_2 { static constexpr ::std::uintptr_t rva = 0x2122FC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginConnect"; using Fn = Fn_BeginConnect_2; };
    ::System::IAsyncResult* BeginConnect_2(::Il2CppArray<::System::Net::IPAddress*>* a1, ::System::Int32 a2, ::System::AsyncCallback* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_BEGINCONNECT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Net::IPAddress*>*, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_BEGINCONNECT_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BeginMConnect = ::System::Void (*)(::System::Net::Sockets::SocketAsyncResult*, const ::MethodInfo*);
    struct Hook_BeginMConnect { static constexpr ::std::uintptr_t rva = 0x2122FE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginMConnect"; using Fn = Fn_BeginMConnect; };
    static ::System::Void BeginMConnect(::System::Net::Sockets::SocketAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_BEGINMCONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Net::Sockets::SocketAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_BEGINMCONNECT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BeginSConnect = ::System::Void (*)(::System::Net::Sockets::SocketAsyncResult*, const ::MethodInfo*);
    struct Hook_BeginSConnect { static constexpr ::std::uintptr_t rva = 0x2122FFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginSConnect"; using Fn = Fn_BeginSConnect; };
    static ::System::Void BeginSConnect(::System::Net::Sockets::SocketAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_BEGINSCONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Net::Sockets::SocketAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_BEGINSCONNECT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EndConnect = ::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndConnect { static constexpr ::std::uintptr_t rva = 0x212306E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndConnect"; using Fn = Fn_EndConnect; };
    ::System::Void EndConnect(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_ENDCONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_ENDCONNECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Connect_internal = ::System::Void (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Net::SocketAddress*, ::System::Int32*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Connect_internal { static constexpr ::std::uintptr_t rva = 0x2122F9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Connect_internal"; using Fn = Fn_Connect_internal; };
    static ::System::Void Connect_internal(::System::Net::Sockets::SafeSocketHandle* a1, ::System::Net::SocketAddress* a2, ::System::Int32* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_CONNECT_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Net::SocketAddress*, ::System::Int32*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_CONNECT_INTERNAL_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Connect_internal_2 = ::System::Void (*)(::System::IntPtr, ::System::Net::SocketAddress*, ::System::Int32*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Connect_internal_2 { static constexpr ::std::uintptr_t rva = 0x21230820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Connect_internal"; using Fn = Fn_Connect_internal_2; };
    static ::System::Void Connect_internal_2(::System::IntPtr a1, ::System::Net::SocketAddress* a2, ::System::Int32* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_CONNECT_INTERNAL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Net::SocketAddress*, ::System::Int32*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_CONNECT_INTERNAL_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Disconnect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Disconnect { static constexpr ::std::uintptr_t rva = 0x21230830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Disconnect"; using Fn = Fn_Disconnect; };
    ::System::Void Disconnect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_DISCONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_DISCONNECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndDisconnect = ::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndDisconnect { static constexpr ::std::uintptr_t rva = 0x21230A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndDisconnect"; using Fn = Fn_EndDisconnect; };
    ::System::Void EndDisconnect(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_ENDDISCONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_ENDDISCONNECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Disconnect_internal = ::System::Void (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Boolean, ::System::Int32*, const ::MethodInfo*);
    struct Hook_Disconnect_internal { static constexpr ::std::uintptr_t rva = 0x21230960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Disconnect_internal"; using Fn = Fn_Disconnect_internal; };
    static ::System::Void Disconnect_internal(::System::Net::Sockets::SafeSocketHandle* a1, ::System::Boolean a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_DISCONNECT_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Boolean, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_DISCONNECT_INTERNAL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Disconnect_internal_2 = ::System::Void (*)(::System::IntPtr, ::System::Boolean, ::System::Int32*, const ::MethodInfo*);
    struct Hook_Disconnect_internal_2 { static constexpr ::std::uintptr_t rva = 0x21230B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Disconnect_internal"; using Fn = Fn_Disconnect_internal_2; };
    static ::System::Void Disconnect_internal_2(::System::IntPtr a1, ::System::Boolean a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_DISCONNECT_INTERNAL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Boolean, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_DISCONNECT_INTERNAL_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Receive_4 = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::Sockets::SocketError*, const ::MethodInfo*);
    struct Hook_Receive_4 { static constexpr ::std::uintptr_t rva = 0x2122BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Receive"; using Fn = Fn_Receive_4; };
    ::System::Int32 Receive_4(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Net::Sockets::SocketFlags a4, ::System::Net::Sockets::SocketError* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::Sockets::SocketError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_OFFSET_4);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Receive_5 = ::System::Int32 (*)(void*, ::Il2CppObject*, ::System::Net::Sockets::SocketFlags, ::System::Net::Sockets::SocketError*, const ::MethodInfo*);
    struct Hook_Receive_5 { static constexpr ::std::uintptr_t rva = 0x2122BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Receive"; using Fn = Fn_Receive_5; };
    ::System::Int32 Receive_5(::Il2CppObject* a1, ::System::Net::Sockets::SocketFlags a2, ::System::Net::Sockets::SocketError* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, ::System::Net::Sockets::SocketFlags, ::System::Net::Sockets::SocketError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_OFFSET_5);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BeginReceive_2 = ::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::Sockets::SocketError*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginReceive_2 { static constexpr ::std::uintptr_t rva = 0x2122CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginReceive"; using Fn = Fn_BeginReceive_2; };
    ::System::IAsyncResult* BeginReceive_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Net::Sockets::SocketFlags a4, ::System::Net::Sockets::SocketError* a5, ::System::AsyncCallback* a6, ::Il2CppObject* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_BEGINRECEIVE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::Sockets::SocketError*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_BEGINRECEIVE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_EndReceive_2 = ::System::Int32 (*)(void*, ::System::IAsyncResult*, ::System::Net::Sockets::SocketError*, const ::MethodInfo*);
    struct Hook_EndReceive_2 { static constexpr ::std::uintptr_t rva = 0x2122CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndReceive"; using Fn = Fn_EndReceive_2; };
    ::System::Int32 EndReceive_2(::System::IAsyncResult* a1, ::System::Net::Sockets::SocketError* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_ENDRECEIVE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IAsyncResult*, ::System::Net::Sockets::SocketError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_ENDRECEIVE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Receive_internal = ::System::Int32 (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Net::Sockets::Socket__WSABUF*, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Int32*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Receive_internal { static constexpr ::std::uintptr_t rva = 0x21230DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Receive_internal"; using Fn = Fn_Receive_internal; };
    static ::System::Int32 Receive_internal(::System::Net::Sockets::SafeSocketHandle* a1, ::System::Net::Sockets::Socket__WSABUF* a2, ::System::Int32 a3, ::System::Net::Sockets::SocketFlags a4, ::System::Int32* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Net::Sockets::Socket__WSABUF*, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Int32*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Receive_internal_2 = ::System::Int32 (*)(::System::IntPtr, ::System::Net::Sockets::Socket__WSABUF*, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Int32*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Receive_internal_2 { static constexpr ::std::uintptr_t rva = 0x21230F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Receive_internal"; using Fn = Fn_Receive_internal_2; };
    static ::System::Int32 Receive_internal_2(::System::IntPtr a1, ::System::Net::Sockets::Socket__WSABUF* a2, ::System::Int32 a3, ::System::Net::Sockets::SocketFlags a4, ::System::Int32* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_INTERNAL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Net::Sockets::Socket__WSABUF*, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Int32*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_INTERNAL_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Receive_internal_3 = ::System::Int32 (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Byte*, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Int32*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Receive_internal_3 { static constexpr ::std::uintptr_t rva = 0x21230CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Receive_internal"; using Fn = Fn_Receive_internal_3; };
    static ::System::Int32 Receive_internal_3(::System::Net::Sockets::SafeSocketHandle* a1, ::System::Byte* a2, ::System::Int32 a3, ::System::Net::Sockets::SocketFlags a4, ::System::Int32* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_INTERNAL_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Byte*, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Int32*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_INTERNAL_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Receive_internal_4 = ::System::Int32 (*)(::System::IntPtr, ::System::Byte*, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Int32*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Receive_internal_4 { static constexpr ::std::uintptr_t rva = 0x21230F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Receive_internal"; using Fn = Fn_Receive_internal_4; };
    static ::System::Int32 Receive_internal_4(::System::IntPtr a1, ::System::Byte* a2, ::System::Int32 a3, ::System::Net::Sockets::SocketFlags a4, ::System::Int32* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_INTERNAL_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Byte*, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Int32*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_RECEIVE_INTERNAL_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ReceiveFrom_2 = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::EndPoint**, const ::MethodInfo*);
    struct Hook_ReceiveFrom_2 { static constexpr ::std::uintptr_t rva = 0x2122C680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReceiveFrom"; using Fn = Fn_ReceiveFrom_2; };
    ::System::Int32 ReceiveFrom_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Net::Sockets::SocketFlags a4, ::System::Net::EndPoint** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_RECEIVEFROM_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::EndPoint**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_RECEIVEFROM_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ReceiveFrom_3 = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::EndPoint**, ::System::Net::Sockets::SocketError*, const ::MethodInfo*);
    struct Hook_ReceiveFrom_3 { static constexpr ::std::uintptr_t rva = 0x21230F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReceiveFrom"; using Fn = Fn_ReceiveFrom_3; };
    ::System::Int32 ReceiveFrom_3(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Net::Sockets::SocketFlags a4, ::System::Net::EndPoint** a5, ::System::Net::Sockets::SocketError* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_RECEIVEFROM_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::EndPoint**, ::System::Net::Sockets::SocketError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_RECEIVEFROM_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_EndReceiveFrom = ::System::Int32 (*)(void*, ::System::IAsyncResult*, ::System::Net::EndPoint**, const ::MethodInfo*);
    struct Hook_EndReceiveFrom { static constexpr ::std::uintptr_t rva = 0x21231250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndReceiveFrom"; using Fn = Fn_EndReceiveFrom; };
    ::System::Int32 EndReceiveFrom(::System::IAsyncResult* a1, ::System::Net::EndPoint** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_ENDRECEIVEFROM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IAsyncResult*, ::System::Net::EndPoint**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_ENDRECEIVEFROM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReceiveFrom_internal = ::System::Int32 (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Byte*, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::SocketAddress**, ::System::Int32*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReceiveFrom_internal { static constexpr ::std::uintptr_t rva = 0x21231160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReceiveFrom_internal"; using Fn = Fn_ReceiveFrom_internal; };
    static ::System::Int32 ReceiveFrom_internal(::System::Net::Sockets::SafeSocketHandle* a1, ::System::Byte* a2, ::System::Int32 a3, ::System::Net::Sockets::SocketFlags a4, ::System::Net::SocketAddress** a5, ::System::Int32* a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_RECEIVEFROM_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Byte*, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::SocketAddress**, ::System::Int32*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_RECEIVEFROM_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_ReceiveFrom_internal_2 = ::System::Int32 (*)(::System::IntPtr, ::System::Byte*, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::SocketAddress**, ::System::Int32*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReceiveFrom_internal_2 { static constexpr ::std::uintptr_t rva = 0x212313E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReceiveFrom_internal"; using Fn = Fn_ReceiveFrom_internal_2; };
    static ::System::Int32 ReceiveFrom_internal_2(::System::IntPtr a1, ::System::Byte* a2, ::System::Int32 a3, ::System::Net::Sockets::SocketFlags a4, ::System::Net::SocketAddress** a5, ::System::Int32* a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_RECEIVEFROM_INTERNAL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Byte*, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::SocketAddress**, ::System::Int32*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_RECEIVEFROM_INTERNAL_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Send_4 = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::Sockets::SocketError*, const ::MethodInfo*);
    struct Hook_Send_4 { static constexpr ::std::uintptr_t rva = 0x2122BAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Send"; using Fn = Fn_Send_4; };
    ::System::Int32 Send_4(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Net::Sockets::SocketFlags a4, ::System::Net::Sockets::SocketError* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_SEND_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::Sockets::SocketError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_SEND_OFFSET_4);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Send_5 = ::System::Int32 (*)(void*, ::Il2CppObject*, ::System::Net::Sockets::SocketFlags, ::System::Net::Sockets::SocketError*, const ::MethodInfo*);
    struct Hook_Send_5 { static constexpr ::std::uintptr_t rva = 0x2122B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Send"; using Fn = Fn_Send_5; };
    ::System::Int32 Send_5(::Il2CppObject* a1, ::System::Net::Sockets::SocketFlags a2, ::System::Net::Sockets::SocketError* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_SEND_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, ::System::Net::Sockets::SocketFlags, ::System::Net::Sockets::SocketError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_SEND_OFFSET_5);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BeginSend_2 = ::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::Sockets::SocketError*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginSend_2 { static constexpr ::std::uintptr_t rva = 0x2122C930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginSend"; using Fn = Fn_BeginSend_2; };
    ::System::IAsyncResult* BeginSend_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Net::Sockets::SocketFlags a4, ::System::Net::Sockets::SocketError* a5, ::System::AsyncCallback* a6, ::Il2CppObject* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_BEGINSEND_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::Sockets::SocketError*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_BEGINSEND_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_BeginSendCallback = ::System::Void (*)(::System::Net::Sockets::SocketAsyncResult*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BeginSendCallback { static constexpr ::std::uintptr_t rva = 0x212315D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginSendCallback"; using Fn = Fn_BeginSendCallback; };
    static ::System::Void BeginSendCallback(::System::Net::Sockets::SocketAsyncResult* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_BEGINSENDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Net::Sockets::SocketAsyncResult*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_BEGINSENDCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EndSend_2 = ::System::Int32 (*)(void*, ::System::IAsyncResult*, ::System::Net::Sockets::SocketError*, const ::MethodInfo*);
    struct Hook_EndSend_2 { static constexpr ::std::uintptr_t rva = 0x2122CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndSend"; using Fn = Fn_EndSend_2; };
    ::System::Int32 EndSend_2(::System::IAsyncResult* a1, ::System::Net::Sockets::SocketError* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_ENDSEND_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IAsyncResult*, ::System::Net::Sockets::SocketError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_ENDSEND_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Send_internal = ::System::Int32 (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Net::Sockets::Socket__WSABUF*, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Int32*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Send_internal { static constexpr ::std::uintptr_t rva = 0x212314E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Send_internal"; using Fn = Fn_Send_internal; };
    static ::System::Int32 Send_internal(::System::Net::Sockets::SafeSocketHandle* a1, ::System::Net::Sockets::Socket__WSABUF* a2, ::System::Int32 a3, ::System::Net::Sockets::SocketFlags a4, ::System::Int32* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_SEND_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Net::Sockets::Socket__WSABUF*, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Int32*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_SEND_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Send_internal_2 = ::System::Int32 (*)(::System::IntPtr, ::System::Net::Sockets::Socket__WSABUF*, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Int32*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Send_internal_2 { static constexpr ::std::uintptr_t rva = 0x21231880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Send_internal"; using Fn = Fn_Send_internal_2; };
    static ::System::Int32 Send_internal_2(::System::IntPtr a1, ::System::Net::Sockets::Socket__WSABUF* a2, ::System::Int32 a3, ::System::Net::Sockets::SocketFlags a4, ::System::Int32* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_SEND_INTERNAL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Net::Sockets::Socket__WSABUF*, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Int32*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_SEND_INTERNAL_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Send_internal_3 = ::System::Int32 (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Byte*, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Int32*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Send_internal_3 { static constexpr ::std::uintptr_t rva = 0x212313F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Send_internal"; using Fn = Fn_Send_internal_3; };
    static ::System::Int32 Send_internal_3(::System::Net::Sockets::SafeSocketHandle* a1, ::System::Byte* a2, ::System::Int32 a3, ::System::Net::Sockets::SocketFlags a4, ::System::Int32* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_SEND_INTERNAL_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Byte*, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Int32*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_SEND_INTERNAL_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Send_internal_4 = ::System::Int32 (*)(::System::IntPtr, ::System::Byte*, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Int32*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Send_internal_4 { static constexpr ::std::uintptr_t rva = 0x21231890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Send_internal"; using Fn = Fn_Send_internal_4; };
    static ::System::Int32 Send_internal_4(::System::IntPtr a1, ::System::Byte* a2, ::System::Int32 a3, ::System::Net::Sockets::SocketFlags a4, ::System::Int32* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_SEND_INTERNAL_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Byte*, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Int32*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_SEND_INTERNAL_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SendTo = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::EndPoint*, const ::MethodInfo*);
    struct Hook_SendTo { static constexpr ::std::uintptr_t rva = 0x212318A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendTo"; using Fn = Fn_SendTo; };
    ::System::Int32 SendTo(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Net::Sockets::SocketFlags a4, ::System::Net::EndPoint* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_SENDTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::EndPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_SENDTO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_EndSendTo = ::System::Int32 (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndSendTo { static constexpr ::std::uintptr_t rva = 0x21231BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndSendTo"; using Fn = Fn_EndSendTo; };
    ::System::Int32 EndSendTo(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_ENDSENDTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_ENDSENDTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendTo_internal = ::System::Int32 (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Byte*, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::SocketAddress*, ::System::Int32*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SendTo_internal { static constexpr ::std::uintptr_t rva = 0x21231AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendTo_internal"; using Fn = Fn_SendTo_internal; };
    static ::System::Int32 SendTo_internal(::System::Net::Sockets::SafeSocketHandle* a1, ::System::Byte* a2, ::System::Int32 a3, ::System::Net::Sockets::SocketFlags a4, ::System::Net::SocketAddress* a5, ::System::Int32* a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_SENDTO_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Byte*, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::SocketAddress*, ::System::Int32*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_SENDTO_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_SendTo_internal_2 = ::System::Int32 (*)(::System::IntPtr, ::System::Byte*, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::SocketAddress*, ::System::Int32*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SendTo_internal_2 { static constexpr ::std::uintptr_t rva = 0x21231D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendTo_internal"; using Fn = Fn_SendTo_internal_2; };
    static ::System::Int32 SendTo_internal_2(::System::IntPtr a1, ::System::Byte* a2, ::System::Int32 a3, ::System::Net::Sockets::SocketFlags a4, ::System::Net::SocketAddress* a5, ::System::Int32* a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_SENDTO_INTERNAL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Byte*, ::System::Int32, ::System::Net::Sockets::SocketFlags, ::System::Net::SocketAddress*, ::System::Int32*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_SENDTO_INTERNAL_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_GetSocketOption = ::Il2CppObject* (*)(void*, ::System::Net::Sockets::SocketOptionLevel, ::System::Net::Sockets::SocketOptionName, const ::MethodInfo*);
    struct Hook_GetSocketOption { static constexpr ::std::uintptr_t rva = 0x212276C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSocketOption"; using Fn = Fn_GetSocketOption; };
    ::Il2CppObject* GetSocketOption(::System::Net::Sockets::SocketOptionLevel a1, ::System::Net::Sockets::SocketOptionName a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_GETSOCKETOPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Net::Sockets::SocketOptionLevel, ::System::Net::Sockets::SocketOptionName, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_GETSOCKETOPTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSocketOption_obj_internal = ::System::Void (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Net::Sockets::SocketOptionLevel, ::System::Net::Sockets::SocketOptionName, ::Il2CppObject**, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetSocketOption_obj_internal { static constexpr ::std::uintptr_t rva = 0x21231D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSocketOption_obj_internal"; using Fn = Fn_GetSocketOption_obj_internal; };
    static ::System::Void GetSocketOption_obj_internal(::System::Net::Sockets::SafeSocketHandle* a1, ::System::Net::Sockets::SocketOptionLevel a2, ::System::Net::Sockets::SocketOptionName a3, ::Il2CppObject** a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_GETSOCKETOPTION_OBJ_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Net::Sockets::SocketOptionLevel, ::System::Net::Sockets::SocketOptionName, ::Il2CppObject**, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_GETSOCKETOPTION_OBJ_INTERNAL_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetSocketOption_obj_internal_2 = ::System::Void (*)(::System::IntPtr, ::System::Net::Sockets::SocketOptionLevel, ::System::Net::Sockets::SocketOptionName, ::Il2CppObject**, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetSocketOption_obj_internal_2 { static constexpr ::std::uintptr_t rva = 0x21231E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSocketOption_obj_internal"; using Fn = Fn_GetSocketOption_obj_internal_2; };
    static ::System::Void GetSocketOption_obj_internal_2(::System::IntPtr a1, ::System::Net::Sockets::SocketOptionLevel a2, ::System::Net::Sockets::SocketOptionName a3, ::Il2CppObject** a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_GETSOCKETOPTION_OBJ_INTERNAL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Net::Sockets::SocketOptionLevel, ::System::Net::Sockets::SocketOptionName, ::Il2CppObject**, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_GETSOCKETOPTION_OBJ_INTERNAL_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetSocketOption_2 = ::System::Void (*)(void*, ::System::Net::Sockets::SocketOptionLevel, ::System::Net::Sockets::SocketOptionName, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetSocketOption_2 { static constexpr ::std::uintptr_t rva = 0x2122AE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSocketOption"; using Fn = Fn_SetSocketOption_2; };
    ::System::Void SetSocketOption_2(::System::Net::Sockets::SocketOptionLevel a1, ::System::Net::Sockets::SocketOptionName a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_SETSOCKETOPTION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Sockets::SocketOptionLevel, ::System::Net::Sockets::SocketOptionName, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_SETSOCKETOPTION_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetSocketOption_internal = ::System::Void (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Net::Sockets::SocketOptionLevel, ::System::Net::Sockets::SocketOptionName, ::Il2CppObject*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_SetSocketOption_internal { static constexpr ::std::uintptr_t rva = 0x2122D3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSocketOption_internal"; using Fn = Fn_SetSocketOption_internal; };
    static ::System::Void SetSocketOption_internal(::System::Net::Sockets::SafeSocketHandle* a1, ::System::Net::Sockets::SocketOptionLevel a2, ::System::Net::Sockets::SocketOptionName a3, ::Il2CppObject* a4, ::Il2CppArray<::System::Byte>* a5, ::System::Int32 a6, ::System::Int32* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_SETSOCKETOPTION_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Net::Sockets::SocketOptionLevel, ::System::Net::Sockets::SocketOptionName, ::Il2CppObject*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_SETSOCKETOPTION_INTERNAL_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_SetSocketOption_internal_2 = ::System::Void (*)(::System::IntPtr, ::System::Net::Sockets::SocketOptionLevel, ::System::Net::Sockets::SocketOptionName, ::Il2CppObject*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_SetSocketOption_internal_2 { static constexpr ::std::uintptr_t rva = 0x21231E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSocketOption_internal"; using Fn = Fn_SetSocketOption_internal_2; };
    static ::System::Void SetSocketOption_internal_2(::System::IntPtr a1, ::System::Net::Sockets::SocketOptionLevel a2, ::System::Net::Sockets::SocketOptionName a3, ::Il2CppObject* a4, ::Il2CppArray<::System::Byte>* a5, ::System::Int32 a6, ::System::Int32* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_SETSOCKETOPTION_INTERNAL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Net::Sockets::SocketOptionLevel, ::System::Net::Sockets::SocketOptionName, ::Il2CppObject*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_SETSOCKETOPTION_INTERNAL_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_IOControl_2 = ::System::Int32 (*)(void*, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_IOControl_2 { static constexpr ::std::uintptr_t rva = 0x2122C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOControl"; using Fn = Fn_IOControl_2; };
    ::System::Int32 IOControl_2(::System::Int32 a1, ::Il2CppArray<::System::Byte>* a2, ::Il2CppArray<::System::Byte>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_IOCONTROL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_IOCONTROL_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IOControl_internal = ::System::Int32 (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_IOControl_internal { static constexpr ::std::uintptr_t rva = 0x21231E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOControl_internal"; using Fn = Fn_IOControl_internal; };
    static ::System::Int32 IOControl_internal(::System::Net::Sockets::SafeSocketHandle* a1, ::System::Int32 a2, ::Il2CppArray<::System::Byte>* a3, ::Il2CppArray<::System::Byte>* a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_IOCONTROL_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_IOCONTROL_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IOControl_internal_2 = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_IOControl_internal_2 { static constexpr ::std::uintptr_t rva = 0x21231F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOControl_internal"; using Fn = Fn_IOControl_internal_2; };
    static ::System::Int32 IOControl_internal_2(::System::IntPtr a1, ::System::Int32 a2, ::Il2CppArray<::System::Byte>* a3, ::Il2CppArray<::System::Byte>* a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_IOCONTROL_INTERNAL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_IOCONTROL_INTERNAL_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x21231F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Close_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Close_2 { static constexpr ::std::uintptr_t rva = 0x21228540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close_2; };
    ::System::Void Close_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_CLOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_CLOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Close_internal = ::System::Void (*)(::System::IntPtr, ::System::Int32*, const ::MethodInfo*);
    struct Hook_Close_internal { static constexpr ::std::uintptr_t rva = 0x21229D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close_internal"; using Fn = Fn_Close_internal; };
    static ::System::Void Close_internal(::System::IntPtr a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_CLOSE_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_CLOSE_INTERNAL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Shutdown = ::System::Void (*)(void*, ::System::Net::Sockets::SocketShutdown, const ::MethodInfo*);
    struct Hook_Shutdown { static constexpr ::std::uintptr_t rva = 0x21231F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Shutdown"; using Fn = Fn_Shutdown; };
    ::System::Void Shutdown(::System::Net::Sockets::SocketShutdown a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_SHUTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Sockets::SocketShutdown, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_SHUTDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Shutdown_internal = ::System::Void (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Net::Sockets::SocketShutdown, ::System::Int32*, const ::MethodInfo*);
    struct Hook_Shutdown_internal { static constexpr ::std::uintptr_t rva = 0x2122D2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Shutdown_internal"; using Fn = Fn_Shutdown_internal; };
    static ::System::Void Shutdown_internal(::System::Net::Sockets::SafeSocketHandle* a1, ::System::Net::Sockets::SocketShutdown a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_SHUTDOWN_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Net::Sockets::SafeSocketHandle*, ::System::Net::Sockets::SocketShutdown, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_SHUTDOWN_INTERNAL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Shutdown_internal_2 = ::System::Void (*)(::System::IntPtr, ::System::Net::Sockets::SocketShutdown, ::System::Int32*, const ::MethodInfo*);
    struct Hook_Shutdown_internal_2 { static constexpr ::std::uintptr_t rva = 0x21229D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Shutdown_internal"; using Fn = Fn_Shutdown_internal_2; };
    static ::System::Void Shutdown_internal_2(::System::IntPtr a1, ::System::Net::Sockets::SocketShutdown a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_SHUTDOWN_INTERNAL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Net::Sockets::SocketShutdown, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_SHUTDOWN_INTERNAL_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x21232080u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Linger = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_Linger { static constexpr ::std::uintptr_t rva = 0x21232150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Linger"; using Fn = Fn_Linger; };
    ::System::Void Linger(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_LINGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_LINGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ThrowIfDisposedAndClosed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ThrowIfDisposedAndClosed { static constexpr ::std::uintptr_t rva = 0x2122D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowIfDisposedAndClosed"; using Fn = Fn_ThrowIfDisposedAndClosed; };
    ::System::Void ThrowIfDisposedAndClosed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_THROWIFDISPOSEDANDCLOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_THROWIFDISPOSEDANDCLOSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ThrowIfBufferNull = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_ThrowIfBufferNull { static constexpr ::std::uintptr_t rva = 0x21230B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowIfBufferNull"; using Fn = Fn_ThrowIfBufferNull; };
    ::System::Void ThrowIfBufferNull(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_THROWIFBUFFERNULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_THROWIFBUFFERNULL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ThrowIfBufferOutOfRange = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ThrowIfBufferOutOfRange { static constexpr ::std::uintptr_t rva = 0x21230BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowIfBufferOutOfRange"; using Fn = Fn_ThrowIfBufferOutOfRange; };
    ::System::Void ThrowIfBufferOutOfRange(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_THROWIFBUFFEROUTOFRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_THROWIFBUFFEROUTOFRANGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ThrowIfUdp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ThrowIfUdp { static constexpr ::std::uintptr_t rva = 0x2122DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowIfUdp"; using Fn = Fn_ThrowIfUdp; };
    ::System::Void ThrowIfUdp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_THROWIFUDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_THROWIFUDP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ValidateEndIAsyncResult = ::System::Net::Sockets::SocketAsyncResult* (*)(void*, ::System::IAsyncResult*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ValidateEndIAsyncResult { static constexpr ::std::uintptr_t rva = 0x2122F080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateEndIAsyncResult"; using Fn = Fn_ValidateEndIAsyncResult; };
    ::System::Net::Sockets::SocketAsyncResult* ValidateEndIAsyncResult(::System::IAsyncResult* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_VALIDATEENDIASYNCRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Sockets::SocketAsyncResult* (*)(void*, ::System::IAsyncResult*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_VALIDATEENDIASYNCRESULT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_QueueIOSelectorJob = ::System::Void (*)(void*, ::System::Threading::SemaphoreSlim*, ::System::IntPtr, ::System::IOSelectorJob*, const ::MethodInfo*);
    struct Hook_QueueIOSelectorJob { static constexpr ::std::uintptr_t rva = 0x2122EC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueueIOSelectorJob"; using Fn = Fn_QueueIOSelectorJob; };
    ::System::Void QueueIOSelectorJob(::System::Threading::SemaphoreSlim* a1, ::System::IntPtr a2, ::System::IOSelectorJob* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_QUEUEIOSELECTORJOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::SemaphoreSlim*, ::System::IntPtr, ::System::IOSelectorJob*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_QUEUEIOSELECTORJOB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InitSocketAsyncEventArgs = ::System::Void (*)(void*, ::System::Net::Sockets::SocketAsyncEventArgs*, ::System::AsyncCallback*, ::Il2CppObject*, ::System::Net::Sockets::SocketOperation, const ::MethodInfo*);
    struct Hook_InitSocketAsyncEventArgs { static constexpr ::std::uintptr_t rva = 0x2122EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitSocketAsyncEventArgs"; using Fn = Fn_InitSocketAsyncEventArgs; };
    ::System::Void InitSocketAsyncEventArgs(::System::Net::Sockets::SocketAsyncEventArgs* a1, ::System::AsyncCallback* a2, ::Il2CppObject* a3, ::System::Net::Sockets::SocketOperation a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_INITSOCKETASYNCEVENTARGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Sockets::SocketAsyncEventArgs*, ::System::AsyncCallback*, ::Il2CppObject*, ::System::Net::Sockets::SocketOperation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_INITSOCKETASYNCEVENTARGS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SocketOperationToSocketAsyncOperation = ::System::Net::Sockets::SocketAsyncOperation (*)(void*, ::System::Net::Sockets::SocketOperation, const ::MethodInfo*);
    struct Hook_SocketOperationToSocketAsyncOperation { static constexpr ::std::uintptr_t rva = 0x21232350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SocketOperationToSocketAsyncOperation"; using Fn = Fn_SocketOperationToSocketAsyncOperation; };
    ::System::Net::Sockets::SocketAsyncOperation SocketOperationToSocketAsyncOperation(::System::Net::Sockets::SocketOperation a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_SOCKETOPERATIONTOSOCKETASYNCOPERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Sockets::SocketAsyncOperation (*)(void*, ::System::Net::Sockets::SocketOperation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_SOCKETOPERATIONTOSOCKETASYNCOPERATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemapIPEndPoint = ::System::Net::IPEndPoint* (*)(void*, ::System::Net::IPEndPoint*, const ::MethodInfo*);
    struct Hook_RemapIPEndPoint { static constexpr ::std::uintptr_t rva = 0x2122F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemapIPEndPoint"; using Fn = Fn_RemapIPEndPoint; };
    ::System::Net::IPEndPoint* RemapIPEndPoint(::System::Net::IPEndPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_REMAPIPENDPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::IPEndPoint* (*)(void*, ::System::Net::IPEndPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_REMAPIPENDPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_cancel_blocking_socket_operation = ::System::Void (*)(::System::Threading::Thread*, const ::MethodInfo*);
    struct Hook_cancel_blocking_socket_operation { static constexpr ::std::uintptr_t rva = 0x21229D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "cancel_blocking_socket_operation"; using Fn = Fn_cancel_blocking_socket_operation; };
    static ::System::Void cancel_blocking_socket_operation(::System::Threading::Thread* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_CANCEL_BLOCKING_SOCKET_OPERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Threading::Thread*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_CANCEL_BLOCKING_SOCKET_OPERATION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_FamilyHint = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_FamilyHint { static constexpr ::std::uintptr_t rva = 0x21232450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FamilyHint"; using Fn = Fn_get_FamilyHint; };
    static ::System::Int32 get_FamilyHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_GET_FAMILYHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_GET_FAMILYHINT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsProtocolSupported_internal = ::System::Boolean (*)(::System::Net::NetworkInformation::NetworkInterfaceComponent, const ::MethodInfo*);
    struct Hook_IsProtocolSupported_internal { static constexpr ::std::uintptr_t rva = 0x212324F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsProtocolSupported_internal"; using Fn = Fn_IsProtocolSupported_internal; };
    static ::System::Boolean IsProtocolSupported_internal(::System::Net::NetworkInformation::NetworkInterfaceComponent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_ISPROTOCOLSUPPORTED_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Net::NetworkInformation::NetworkInterfaceComponent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_ISPROTOCOLSUPPORTED_INTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsProtocolSupported = ::System::Boolean (*)(::System::Net::NetworkInformation::NetworkInterfaceComponent, const ::MethodInfo*);
    struct Hook_IsProtocolSupported { static constexpr ::std::uintptr_t rva = 0x2122D110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsProtocolSupported"; using Fn = Fn_IsProtocolSupported; };
    static ::System::Boolean IsProtocolSupported(::System::Net::NetworkInformation::NetworkInterfaceComponent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKET_ISPROTOCOLSUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Net::NetworkInformation::NetworkInterfaceComponent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKET_ISPROTOCOLSUPPORTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Socket) == 0x50, "Socket size mismatch");
static_assert(offsetof(Socket, seed_endpoint) == 0x10, "Socket.seed_endpoint offset mismatch");
static_assert(offsetof(Socket, WriteSem) == 0x18, "Socket.WriteSem offset mismatch");
static_assert(offsetof(Socket, m_Handle) == 0x20, "Socket.m_Handle offset mismatch");
static_assert(offsetof(Socket, ReadSem) == 0x28, "Socket.ReadSem offset mismatch");
static_assert(offsetof(Socket, addressFamily) == 0x30, "Socket.addressFamily offset mismatch");
static_assert(offsetof(Socket, protocolType) == 0x34, "Socket.protocolType offset mismatch");
static_assert(offsetof(Socket, socketType) == 0x38, "Socket.socketType offset mismatch");
static_assert(offsetof(Socket, linger_timeout) == 0x3C, "Socket.linger_timeout offset mismatch");
static_assert(offsetof(Socket, m_IntCleanedUp) == 0x40, "Socket.m_IntCleanedUp offset mismatch");
static_assert(offsetof(Socket, is_blocking) == 0x44, "Socket.is_blocking offset mismatch");
static_assert(offsetof(Socket, connect_in_progress) == 0x45, "Socket.connect_in_progress offset mismatch");
static_assert(offsetof(Socket, is_listening) == 0x46, "Socket.is_listening offset mismatch");
static_assert(offsetof(Socket, is_connected) == 0x47, "Socket.is_connected offset mismatch");
static_assert(offsetof(Socket, is_bound) == 0x48, "Socket.is_bound offset mismatch");
static_assert(offsetof(Socket, is_closed) == 0x49, "Socket.is_closed offset mismatch");
static_assert(offsetof(Socket, useOverlappedIO) == 0x4A, "Socket.useOverlappedIO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Sockets
