#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_SOCKETS_TCPLISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0x21235E80)
#define SYSTEM_NET_SOCKETS_TCPLISTENER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21235F30)
#define SYSTEM_NET_SOCKETS_TCPLISTENER_GET_LOCALENDPOINT_OFFSET UNITYSDK_OFFSET(0x21236080)
#define SYSTEM_NET_SOCKETS_TCPLISTENER_START_OFFSET UNITYSDK_OFFSET(0x212360B0)
#define SYSTEM_NET_SOCKETS_TCPLISTENER_START_OFFSET_2 UNITYSDK_OFFSET(0x212360C0)
#define SYSTEM_NET_SOCKETS_TCPLISTENER_STOP_OFFSET UNITYSDK_OFFSET(0x21236200)
#define SYSTEM_NET_SOCKETS_TCPLISTENER_PENDING_OFFSET UNITYSDK_OFFSET(0x21236310)
#define SYSTEM_NET_SOCKETS_TCPLISTENER_ACCEPTTCPCLIENT_OFFSET UNITYSDK_OFFSET(0x21236390)
#define SYSTEM_NET_SOCKETS_TCPLISTENER_BEGINACCEPTTCPCLIENT_OFFSET UNITYSDK_OFFSET(0x21236410)
#define SYSTEM_NET_SOCKETS_TCPLISTENER_ENDACCEPTTCPCLIENT_OFFSET UNITYSDK_OFFSET(0x212364A0)

namespace System::Net::Sockets {
namespace offsets {
struct TcpListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2915u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ServerSocketEP = 0x10u;
    static constexpr ::std::size_t kField_m_ServerSocket = 0x18u;
    static constexpr ::std::size_t kField_m_ExclusiveAddressUse = 0x20u;
    static constexpr ::std::size_t kField_m_Active = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21235E80u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21235F30u;
    static constexpr ::std::uintptr_t kRva_get_LocalEndpoint = 0x21236080u;
    static constexpr ::std::uintptr_t kRva_Start = 0x212360B0u;
    static constexpr ::std::uintptr_t kRva_Start_2 = 0x212360C0u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x21236200u;
    static constexpr ::std::uintptr_t kRva_Pending = 0x21236310u;
    static constexpr ::std::uintptr_t kRva_AcceptTcpClient = 0x21236390u;
    static constexpr ::std::uintptr_t kRva_BeginAcceptTcpClient = 0x21236410u;
    static constexpr ::std::uintptr_t kRva_EndAcceptTcpClient = 0x212364A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TcpListener_TypeDefinitionIndex = 2915u;
#pragma pack(push, 1)
class TcpListener : public ::Il2CppObject {
public:
    ::System::Net::IPEndPoint* m_ServerSocketEP; // 0x10
    ::System::Net::Sockets::Socket* m_ServerSocket; // 0x18
    ::System::Boolean m_ExclusiveAddressUse; // 0x20
    ::System::Boolean m_Active; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Net::IPEndPoint*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21235E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Net::IPEndPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_TCPLISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::IPEndPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_TCPLISTENER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Net::IPAddress*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21235F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Net::IPAddress* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_TCPLISTENER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::IPAddress*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_TCPLISTENER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_LocalEndpoint = ::System::Net::EndPoint* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalEndpoint { static constexpr ::std::uintptr_t rva = 0x21236080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalEndpoint"; using Fn = Fn_get_LocalEndpoint; };
    ::System::Net::EndPoint* get_LocalEndpoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_TCPLISTENER_GET_LOCALENDPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::EndPoint* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_TCPLISTENER_GET_LOCALENDPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x212360B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_TCPLISTENER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_TCPLISTENER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Start_2 { static constexpr ::std::uintptr_t rva = 0x212360C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start_2; };
    ::System::Void Start_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_TCPLISTENER_START_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_TCPLISTENER_START_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x21236200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_TCPLISTENER_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_TCPLISTENER_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Pending = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Pending { static constexpr ::std::uintptr_t rva = 0x21236310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pending"; using Fn = Fn_Pending; };
    ::System::Boolean Pending(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_TCPLISTENER_PENDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_TCPLISTENER_PENDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AcceptTcpClient = ::System::Net::Sockets::TcpClient* (*)(void*, const ::MethodInfo*);
    struct Hook_AcceptTcpClient { static constexpr ::std::uintptr_t rva = 0x21236390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AcceptTcpClient"; using Fn = Fn_AcceptTcpClient; };
    ::System::Net::Sockets::TcpClient* AcceptTcpClient(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_TCPLISTENER_ACCEPTTCPCLIENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Sockets::TcpClient* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_TCPLISTENER_ACCEPTTCPCLIENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BeginAcceptTcpClient = ::System::IAsyncResult* (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginAcceptTcpClient { static constexpr ::std::uintptr_t rva = 0x21236410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginAcceptTcpClient"; using Fn = Fn_BeginAcceptTcpClient; };
    ::System::IAsyncResult* BeginAcceptTcpClient(::System::AsyncCallback* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_TCPLISTENER_BEGINACCEPTTCPCLIENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_TCPLISTENER_BEGINACCEPTTCPCLIENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EndAcceptTcpClient = ::System::Net::Sockets::TcpClient* (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndAcceptTcpClient { static constexpr ::std::uintptr_t rva = 0x212364A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndAcceptTcpClient"; using Fn = Fn_EndAcceptTcpClient; };
    ::System::Net::Sockets::TcpClient* EndAcceptTcpClient(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_TCPLISTENER_ENDACCEPTTCPCLIENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Sockets::TcpClient* (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_TCPLISTENER_ENDACCEPTTCPCLIENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TcpListener) == 0x28, "TcpListener size mismatch");
static_assert(offsetof(TcpListener, m_ServerSocketEP) == 0x10, "TcpListener.m_ServerSocketEP offset mismatch");
static_assert(offsetof(TcpListener, m_ServerSocket) == 0x18, "TcpListener.m_ServerSocket offset mismatch");
static_assert(offsetof(TcpListener, m_ExclusiveAddressUse) == 0x20, "TcpListener.m_ExclusiveAddressUse offset mismatch");
static_assert(offsetof(TcpListener, m_Active) == 0x21, "TcpListener.m_Active offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Sockets
