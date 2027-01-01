#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define SYSTEM_NET_SERVICEPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0x212211A0)
#define SYSTEM_NET_SERVICEPOINT_GET_ADDRESS_OFFSET UNITYSDK_OFFSET(0x21221210)
#define SYSTEM_NET_SERVICEPOINT_SET_BINDIPENDPOINTDELEGATE_OFFSET UNITYSDK_OFFSET(0x21221220)
#define SYSTEM_NET_SERVICEPOINT_GET_CONNECTIONLIMIT_OFFSET UNITYSDK_OFFSET(0x21221230)
#define SYSTEM_NET_SERVICEPOINT_SET_CONNECTIONLIMIT_OFFSET UNITYSDK_OFFSET(0x21221240)
#define SYSTEM_NET_SERVICEPOINT_GET_PROTOCOLVERSION_OFFSET UNITYSDK_OFFSET(0x21221280)
#define SYSTEM_NET_SERVICEPOINT_SET_EXPECT100CONTINUE_OFFSET UNITYSDK_OFFSET(0x21221290)
#define SYSTEM_NET_SERVICEPOINT_GET_USENAGLEALGORITHM_OFFSET UNITYSDK_OFFSET(0x212212A0)
#define SYSTEM_NET_SERVICEPOINT_SET_USENAGLEALGORITHM_OFFSET UNITYSDK_OFFSET(0x212212B0)
#define SYSTEM_NET_SERVICEPOINT_GET_SENDCONTINUE_OFFSET UNITYSDK_OFFSET(0x212212C0)
#define SYSTEM_NET_SERVICEPOINT_SET_SENDCONTINUE_OFFSET UNITYSDK_OFFSET(0x21221420)
#define SYSTEM_NET_SERVICEPOINT_SETTCPKEEPALIVE_OFFSET UNITYSDK_OFFSET(0x21221430)
#define SYSTEM_NET_SERVICEPOINT_KEEPALIVESETUP_OFFSET UNITYSDK_OFFSET(0x212214C0)
#define SYSTEM_NET_SERVICEPOINT_PUTBYTES_OFFSET UNITYSDK_OFFSET(0x21221550)
#define SYSTEM_NET_SERVICEPOINT_GET_USESPROXY_OFFSET UNITYSDK_OFFSET(0x21221610)
#define SYSTEM_NET_SERVICEPOINT_SET_USESPROXY_OFFSET UNITYSDK_OFFSET(0x21221620)
#define SYSTEM_NET_SERVICEPOINT_GET_USECONNECT_OFFSET UNITYSDK_OFFSET(0x21221630)
#define SYSTEM_NET_SERVICEPOINT_SET_USECONNECT_OFFSET UNITYSDK_OFFSET(0x21221640)
#define SYSTEM_NET_SERVICEPOINT_GETCONNECTIONGROUP_OFFSET UNITYSDK_OFFSET(0x21221650)
#define SYSTEM_NET_SERVICEPOINT_REMOVECONNECTIONGROUP_OFFSET UNITYSDK_OFFSET(0x21221970)
#define SYSTEM_NET_SERVICEPOINT_CHECKAVAILABLEFORRECYCLING_OFFSET UNITYSDK_OFFSET(0x212219D0)
#define SYSTEM_NET_SERVICEPOINT_IDLETIMERCALLBACK_OFFSET UNITYSDK_OFFSET(0x21222670)
#define SYSTEM_NET_SERVICEPOINT_GET_HASTIMEDOUT_OFFSET UNITYSDK_OFFSET(0x21222690)
#define SYSTEM_NET_SERVICEPOINT_GET_HOSTENTRY_OFFSET UNITYSDK_OFFSET(0x21222790)
#define SYSTEM_NET_SERVICEPOINT_SETVERSION_OFFSET UNITYSDK_OFFSET(0x21222C80)
#define SYSTEM_NET_SERVICEPOINT_SENDREQUEST_OFFSET UNITYSDK_OFFSET(0x21222C90)
#define SYSTEM_NET_SERVICEPOINT_CLOSECONNECTIONGROUP_OFFSET UNITYSDK_OFFSET(0x21223280)
#define SYSTEM_NET_SERVICEPOINT_UPDATESERVERCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x21223750)
#define SYSTEM_NET_SERVICEPOINT_UPDATECLIENTCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x212237E0)
#define SYSTEM_NET_SERVICEPOINT_CALLENDPOINTDELEGATE_OFFSET UNITYSDK_OFFSET(0x21223870)
#define SYSTEM_NET_SERVICEPOINT_GETCONNECTIONGROUP_B_66_0_OFFSET UNITYSDK_OFFSET(0x21223C20)

namespace System::Net {
namespace offsets {
struct ServicePoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2873u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_endPointCallback = 0x10u;
    static constexpr ::std::size_t kField_groups = 0x18u;
    static constexpr ::std::size_t kField_idleTimer = 0x20u;
    static constexpr ::std::size_t kField_protocolVersion = 0x28u;
    static constexpr ::std::size_t kField_hostE = 0x30u;
    static constexpr ::std::size_t kField_m_ServerCertificateOrBytes = 0x38u;
    static constexpr ::std::size_t kField_m_ClientCertificateOrBytes = 0x40u;
    static constexpr ::std::size_t kField_uri = 0x48u;
    static constexpr ::std::size_t kField_host = 0x50u;
    static constexpr ::std::size_t kField_tcp_keepalive_time = 0x58u;
    static constexpr ::std::size_t kField_lastDnsResolve = 0x60u;
    static constexpr ::std::size_t kField_useNagle = 0x68u;
    static constexpr ::std::size_t kField_useConnect = 0x69u;
    static constexpr ::std::size_t kField_usesProxy = 0x6Au;
    static constexpr ::std::size_t kField_tcp_keepalive = 0x6Bu;
    static constexpr ::std::size_t kField_sendContinue = 0x6Cu;
    static constexpr ::std::size_t kField_maxIdleTime = 0x70u;
    static constexpr ::std::size_t kField_connectionLimit = 0x74u;
    static constexpr ::std::size_t kField_tcp_keepalive_interval = 0x78u;
    static constexpr ::std::size_t kField_currentConnections = 0x7Cu;
    static constexpr ::std::size_t kField_idleSince = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212211A0u;
    static constexpr ::std::uintptr_t kRva_get_Address = 0x21221210u;
    static constexpr ::std::uintptr_t kRva_set_BindIPEndPointDelegate = 0x21221220u;
    static constexpr ::std::uintptr_t kRva_get_ConnectionLimit = 0x21221230u;
    static constexpr ::std::uintptr_t kRva_set_ConnectionLimit = 0x21221240u;
    static constexpr ::std::uintptr_t kRva_get_ProtocolVersion = 0x21221280u;
    static constexpr int kSlot_get_ProtocolVersion = 4;
    static constexpr ::std::uintptr_t kRva_set_Expect100Continue = 0x21221290u;
    static constexpr ::std::uintptr_t kRva_get_UseNagleAlgorithm = 0x212212A0u;
    static constexpr ::std::uintptr_t kRva_set_UseNagleAlgorithm = 0x212212B0u;
    static constexpr ::std::uintptr_t kRva_get_SendContinue = 0x212212C0u;
    static constexpr ::std::uintptr_t kRva_set_SendContinue = 0x21221420u;
    static constexpr ::std::uintptr_t kRva_SetTcpKeepAlive = 0x21221430u;
    static constexpr ::std::uintptr_t kRva_KeepAliveSetup = 0x212214C0u;
    static constexpr ::std::uintptr_t kRva_PutBytes = 0x21221550u;
    static constexpr ::std::uintptr_t kRva_get_UsesProxy = 0x21221610u;
    static constexpr ::std::uintptr_t kRva_set_UsesProxy = 0x21221620u;
    static constexpr ::std::uintptr_t kRva_get_UseConnect = 0x21221630u;
    static constexpr ::std::uintptr_t kRva_set_UseConnect = 0x21221640u;
    static constexpr ::std::uintptr_t kRva_GetConnectionGroup = 0x21221650u;
    static constexpr ::std::uintptr_t kRva_RemoveConnectionGroup = 0x21221970u;
    static constexpr ::std::uintptr_t kRva_CheckAvailableForRecycling = 0x212219D0u;
    static constexpr ::std::uintptr_t kRva_IdleTimerCallback = 0x21222670u;
    static constexpr ::std::uintptr_t kRva_get_HasTimedOut = 0x21222690u;
    static constexpr ::std::uintptr_t kRva_get_HostEntry = 0x21222790u;
    static constexpr ::std::uintptr_t kRva_SetVersion = 0x21222C80u;
    static constexpr ::std::uintptr_t kRva_SendRequest = 0x21222C90u;
    static constexpr ::std::uintptr_t kRva_CloseConnectionGroup = 0x21223280u;
    static constexpr ::std::uintptr_t kRva_UpdateServerCertificate = 0x21223750u;
    static constexpr ::std::uintptr_t kRva_UpdateClientCertificate = 0x212237E0u;
    static constexpr ::std::uintptr_t kRva_CallEndPointDelegate = 0x21223870u;
    static constexpr ::std::uintptr_t kRva_m_GetConnectionGroup_b_u_66_0 = 0x21223C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ServicePoint_TypeDefinitionIndex = 2873u;
#pragma pack(push, 1)
class ServicePoint : public ::Il2CppObject {
public:
    ::System::Net::BindIPEndPoint* endPointCallback; // 0x10
    ::Il2CppDictionary<::System::String*, ::System::Net::WebConnectionGroup*>* groups; // 0x18
    ::System::Threading::Timer* idleTimer; // 0x20
    ::System::Version* protocolVersion; // 0x28
    ::Il2CppObject* hostE; // 0x30
    ::Il2CppObject* m_ServerCertificateOrBytes; // 0x38
    ::Il2CppObject* m_ClientCertificateOrBytes; // 0x40
    ::System::Uri* uri; // 0x48
    ::System::Net::IPHostEntry* host; // 0x50
    ::System::Int32 tcp_keepalive_time; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::System::DateTime lastDnsResolve; // 0x60
    ::System::Boolean useNagle; // 0x68
    ::System::Boolean useConnect; // 0x69
    ::System::Boolean usesProxy; // 0x6A
    ::System::Boolean tcp_keepalive; // 0x6B
    ::System::Boolean sendContinue; // 0x6C
    ::std::uint8_t _pad_0x6D[0x3];
    ::System::Int32 maxIdleTime; // 0x70
    ::System::Int32 connectionLimit; // 0x74
    ::System::Int32 tcp_keepalive_interval; // 0x78
    ::System::Int32 currentConnections; // 0x7C
    ::System::DateTime idleSince; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Uri*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212211A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Uri* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Uri*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Address = ::System::Uri* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Address { static constexpr ::std::uintptr_t rva = 0x21221210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Address"; using Fn = Fn_get_Address; };
    ::System::Uri* get_Address(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINT_GET_ADDRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Uri* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINT_GET_ADDRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BindIPEndPointDelegate = ::System::Void (*)(void*, ::System::Net::BindIPEndPoint*, const ::MethodInfo*);
    struct Hook_set_BindIPEndPointDelegate { static constexpr ::std::uintptr_t rva = 0x21221220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BindIPEndPointDelegate"; using Fn = Fn_set_BindIPEndPointDelegate; };
    ::System::Void set_BindIPEndPointDelegate(::System::Net::BindIPEndPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINT_SET_BINDIPENDPOINTDELEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::BindIPEndPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINT_SET_BINDIPENDPOINTDELEGATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConnectionLimit = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConnectionLimit { static constexpr ::std::uintptr_t rva = 0x21221230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConnectionLimit"; using Fn = Fn_get_ConnectionLimit; };
    ::System::Int32 get_ConnectionLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINT_GET_CONNECTIONLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINT_GET_CONNECTIONLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConnectionLimit = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ConnectionLimit { static constexpr ::std::uintptr_t rva = 0x21221240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConnectionLimit"; using Fn = Fn_set_ConnectionLimit; };
    ::System::Void set_ConnectionLimit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINT_SET_CONNECTIONLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINT_SET_CONNECTIONLIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProtocolVersion = ::System::Version* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProtocolVersion { static constexpr ::std::uintptr_t rva = 0x21221280u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ProtocolVersion"; using Fn = Fn_get_ProtocolVersion; };
    ::System::Version* get_ProtocolVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINT_GET_PROTOCOLVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Version* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINT_GET_PROTOCOLVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Version* CallVirtual_get_ProtocolVersion() {
        return ::unitysdk::invoke_virtual<::System::Version*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Expect100Continue = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Expect100Continue { static constexpr ::std::uintptr_t rva = 0x21221290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Expect100Continue"; using Fn = Fn_set_Expect100Continue; };
    ::System::Void set_Expect100Continue(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINT_SET_EXPECT100CONTINUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINT_SET_EXPECT100CONTINUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseNagleAlgorithm = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseNagleAlgorithm { static constexpr ::std::uintptr_t rva = 0x212212A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseNagleAlgorithm"; using Fn = Fn_get_UseNagleAlgorithm; };
    ::System::Boolean get_UseNagleAlgorithm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINT_GET_USENAGLEALGORITHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINT_GET_USENAGLEALGORITHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseNagleAlgorithm = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseNagleAlgorithm { static constexpr ::std::uintptr_t rva = 0x212212B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseNagleAlgorithm"; using Fn = Fn_set_UseNagleAlgorithm; };
    ::System::Void set_UseNagleAlgorithm(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINT_SET_USENAGLEALGORITHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINT_SET_USENAGLEALGORITHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SendContinue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SendContinue { static constexpr ::std::uintptr_t rva = 0x212212C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SendContinue"; using Fn = Fn_get_SendContinue; };
    ::System::Boolean get_SendContinue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINT_GET_SENDCONTINUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINT_GET_SENDCONTINUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SendContinue = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SendContinue { static constexpr ::std::uintptr_t rva = 0x21221420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SendContinue"; using Fn = Fn_set_SendContinue; };
    ::System::Void set_SendContinue(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINT_SET_SENDCONTINUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINT_SET_SENDCONTINUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTcpKeepAlive = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetTcpKeepAlive { static constexpr ::std::uintptr_t rva = 0x21221430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTcpKeepAlive"; using Fn = Fn_SetTcpKeepAlive; };
    ::System::Void SetTcpKeepAlive(::System::Boolean a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINT_SETTCPKEEPALIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINT_SETTCPKEEPALIVE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KeepAliveSetup = ::System::Void (*)(void*, ::System::Net::Sockets::Socket*, const ::MethodInfo*);
    struct Hook_KeepAliveSetup { static constexpr ::std::uintptr_t rva = 0x212214C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KeepAliveSetup"; using Fn = Fn_KeepAliveSetup; };
    ::System::Void KeepAliveSetup(::System::Net::Sockets::Socket* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINT_KEEPALIVESETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Sockets::Socket*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINT_KEEPALIVESETUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PutBytes = ::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PutBytes { static constexpr ::std::uintptr_t rva = 0x21221550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PutBytes"; using Fn = Fn_PutBytes; };
    static ::System::Void PutBytes(::Il2CppArray<::System::Byte>* a1, ::System::UInt32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINT_PUTBYTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINT_PUTBYTES_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_UsesProxy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UsesProxy { static constexpr ::std::uintptr_t rva = 0x21221610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UsesProxy"; using Fn = Fn_get_UsesProxy; };
    ::System::Boolean get_UsesProxy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINT_GET_USESPROXY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINT_GET_USESPROXY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UsesProxy = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UsesProxy { static constexpr ::std::uintptr_t rva = 0x21221620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UsesProxy"; using Fn = Fn_set_UsesProxy; };
    ::System::Void set_UsesProxy(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINT_SET_USESPROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINT_SET_USESPROXY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseConnect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseConnect { static constexpr ::std::uintptr_t rva = 0x21221630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseConnect"; using Fn = Fn_get_UseConnect; };
    ::System::Boolean get_UseConnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINT_GET_USECONNECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINT_GET_USECONNECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseConnect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseConnect { static constexpr ::std::uintptr_t rva = 0x21221640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseConnect"; using Fn = Fn_set_UseConnect; };
    ::System::Void set_UseConnect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINT_SET_USECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINT_SET_USECONNECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetConnectionGroup = ::System::Net::WebConnectionGroup* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetConnectionGroup { static constexpr ::std::uintptr_t rva = 0x21221650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConnectionGroup"; using Fn = Fn_GetConnectionGroup; };
    ::System::Net::WebConnectionGroup* GetConnectionGroup(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINT_GETCONNECTIONGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::WebConnectionGroup* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINT_GETCONNECTIONGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveConnectionGroup = ::System::Void (*)(void*, ::System::Net::WebConnectionGroup*, const ::MethodInfo*);
    struct Hook_RemoveConnectionGroup { static constexpr ::std::uintptr_t rva = 0x21221970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveConnectionGroup"; using Fn = Fn_RemoveConnectionGroup; };
    ::System::Void RemoveConnectionGroup(::System::Net::WebConnectionGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINT_REMOVECONNECTIONGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::WebConnectionGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINT_REMOVECONNECTIONGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckAvailableForRecycling = ::System::Boolean (*)(void*, ::System::DateTime*, const ::MethodInfo*);
    struct Hook_CheckAvailableForRecycling { static constexpr ::std::uintptr_t rva = 0x212219D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAvailableForRecycling"; using Fn = Fn_CheckAvailableForRecycling; };
    ::System::Boolean CheckAvailableForRecycling(::System::DateTime* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINT_CHECKAVAILABLEFORRECYCLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::DateTime*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINT_CHECKAVAILABLEFORRECYCLING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IdleTimerCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IdleTimerCallback { static constexpr ::std::uintptr_t rva = 0x21222670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IdleTimerCallback"; using Fn = Fn_IdleTimerCallback; };
    ::System::Void IdleTimerCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINT_IDLETIMERCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINT_IDLETIMERCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasTimedOut = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTimedOut { static constexpr ::std::uintptr_t rva = 0x21222690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasTimedOut"; using Fn = Fn_get_HasTimedOut; };
    ::System::Boolean get_HasTimedOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINT_GET_HASTIMEDOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINT_GET_HASTIMEDOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HostEntry = ::System::Net::IPHostEntry* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HostEntry { static constexpr ::std::uintptr_t rva = 0x21222790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HostEntry"; using Fn = Fn_get_HostEntry; };
    ::System::Net::IPHostEntry* get_HostEntry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINT_GET_HOSTENTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::IPHostEntry* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINT_GET_HOSTENTRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetVersion = ::System::Void (*)(void*, ::System::Version*, const ::MethodInfo*);
    struct Hook_SetVersion { static constexpr ::std::uintptr_t rva = 0x21222C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVersion"; using Fn = Fn_SetVersion; };
    ::System::Void SetVersion(::System::Version* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINT_SETVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Version*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINT_SETVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendRequest = ::System::EventHandler* (*)(void*, ::System::Net::HttpWebRequest*, ::System::String*, const ::MethodInfo*);
    struct Hook_SendRequest { static constexpr ::std::uintptr_t rva = 0x21222C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendRequest"; using Fn = Fn_SendRequest; };
    ::System::EventHandler* SendRequest(::System::Net::HttpWebRequest* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINT_SENDREQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::EventHandler* (*)(void*, ::System::Net::HttpWebRequest*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINT_SENDREQUEST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CloseConnectionGroup = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CloseConnectionGroup { static constexpr ::std::uintptr_t rva = 0x21223280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseConnectionGroup"; using Fn = Fn_CloseConnectionGroup; };
    ::System::Boolean CloseConnectionGroup(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINT_CLOSECONNECTIONGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINT_CLOSECONNECTIONGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateServerCertificate = ::System::Void (*)(void*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, const ::MethodInfo*);
    struct Hook_UpdateServerCertificate { static constexpr ::std::uintptr_t rva = 0x21223750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateServerCertificate"; using Fn = Fn_UpdateServerCertificate; };
    ::System::Void UpdateServerCertificate(::System::Security::Cryptography::X509Certificates::X509Certificate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINT_UPDATESERVERCERTIFICATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINT_UPDATESERVERCERTIFICATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateClientCertificate = ::System::Void (*)(void*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, const ::MethodInfo*);
    struct Hook_UpdateClientCertificate { static constexpr ::std::uintptr_t rva = 0x212237E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateClientCertificate"; using Fn = Fn_UpdateClientCertificate; };
    ::System::Void UpdateClientCertificate(::System::Security::Cryptography::X509Certificates::X509Certificate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINT_UPDATECLIENTCERTIFICATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINT_UPDATECLIENTCERTIFICATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CallEndPointDelegate = ::System::Boolean (*)(void*, ::System::Net::Sockets::Socket*, ::System::Net::IPEndPoint*, const ::MethodInfo*);
    struct Hook_CallEndPointDelegate { static constexpr ::std::uintptr_t rva = 0x21223870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallEndPointDelegate"; using Fn = Fn_CallEndPointDelegate; };
    ::System::Boolean CallEndPointDelegate(::System::Net::Sockets::Socket* a1, ::System::Net::IPEndPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINT_CALLENDPOINTDELEGATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Net::Sockets::Socket*, ::System::Net::IPEndPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINT_CALLENDPOINTDELEGATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetConnectionGroup_b_u_66_0 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*);
    struct Hook_m_GetConnectionGroup_b_u_66_0 { static constexpr ::std::uintptr_t rva = 0x21223C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetConnectionGroup>b__66_0"; using Fn = Fn_m_GetConnectionGroup_b_u_66_0; };
    ::System::Void m_GetConnectionGroup_b_u_66_0(::Il2CppObject* a1, ::System::EventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINT_GETCONNECTIONGROUP_B_66_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINT_GETCONNECTIONGROUP_B_66_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ServicePoint) == 0x88, "ServicePoint size mismatch");
static_assert(offsetof(ServicePoint, endPointCallback) == 0x10, "ServicePoint.endPointCallback offset mismatch");
static_assert(offsetof(ServicePoint, groups) == 0x18, "ServicePoint.groups offset mismatch");
static_assert(offsetof(ServicePoint, idleTimer) == 0x20, "ServicePoint.idleTimer offset mismatch");
static_assert(offsetof(ServicePoint, protocolVersion) == 0x28, "ServicePoint.protocolVersion offset mismatch");
static_assert(offsetof(ServicePoint, hostE) == 0x30, "ServicePoint.hostE offset mismatch");
static_assert(offsetof(ServicePoint, m_ServerCertificateOrBytes) == 0x38, "ServicePoint.m_ServerCertificateOrBytes offset mismatch");
static_assert(offsetof(ServicePoint, m_ClientCertificateOrBytes) == 0x40, "ServicePoint.m_ClientCertificateOrBytes offset mismatch");
static_assert(offsetof(ServicePoint, uri) == 0x48, "ServicePoint.uri offset mismatch");
static_assert(offsetof(ServicePoint, host) == 0x50, "ServicePoint.host offset mismatch");
static_assert(offsetof(ServicePoint, tcp_keepalive_time) == 0x58, "ServicePoint.tcp_keepalive_time offset mismatch");
static_assert(offsetof(ServicePoint, lastDnsResolve) == 0x60, "ServicePoint.lastDnsResolve offset mismatch");
static_assert(offsetof(ServicePoint, useNagle) == 0x68, "ServicePoint.useNagle offset mismatch");
static_assert(offsetof(ServicePoint, useConnect) == 0x69, "ServicePoint.useConnect offset mismatch");
static_assert(offsetof(ServicePoint, usesProxy) == 0x6A, "ServicePoint.usesProxy offset mismatch");
static_assert(offsetof(ServicePoint, tcp_keepalive) == 0x6B, "ServicePoint.tcp_keepalive offset mismatch");
static_assert(offsetof(ServicePoint, sendContinue) == 0x6C, "ServicePoint.sendContinue offset mismatch");
static_assert(offsetof(ServicePoint, maxIdleTime) == 0x70, "ServicePoint.maxIdleTime offset mismatch");
static_assert(offsetof(ServicePoint, connectionLimit) == 0x74, "ServicePoint.connectionLimit offset mismatch");
static_assert(offsetof(ServicePoint, tcp_keepalive_interval) == 0x78, "ServicePoint.tcp_keepalive_interval offset mismatch");
static_assert(offsetof(ServicePoint, currentConnections) == 0x7C, "ServicePoint.currentConnections offset mismatch");
static_assert(offsetof(ServicePoint, idleSince) == 0x80, "ServicePoint.idleSince offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
