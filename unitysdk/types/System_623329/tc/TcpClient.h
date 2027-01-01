#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ad/AddressFamily.h"

#define SYSTEM_NET_SOCKETS_TCPCLIENT_CTOR_OFFSET UNITYSDK_OFFSET(0x21235690)
#define SYSTEM_NET_SOCKETS_TCPCLIENT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21235700)
#define SYSTEM_NET_SOCKETS_TCPCLIENT_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x21235850)
#define SYSTEM_NET_SOCKETS_TCPCLIENT_GET_CLIENT_OFFSET UNITYSDK_OFFSET(0x21235860)
#define SYSTEM_NET_SOCKETS_TCPCLIENT_SET_CLIENT_OFFSET UNITYSDK_OFFSET(0x21235870)
#define SYSTEM_NET_SOCKETS_TCPCLIENT_GET_CONNECTED_OFFSET UNITYSDK_OFFSET(0x21235880)
#define SYSTEM_NET_SOCKETS_TCPCLIENT_BEGINCONNECT_OFFSET UNITYSDK_OFFSET(0x212358A0)
#define SYSTEM_NET_SOCKETS_TCPCLIENT_ENDCONNECT_OFFSET UNITYSDK_OFFSET(0x212358C0)
#define SYSTEM_NET_SOCKETS_TCPCLIENT_GETSTREAM_OFFSET UNITYSDK_OFFSET(0x212358F0)
#define SYSTEM_NET_SOCKETS_TCPCLIENT_CLOSE_OFFSET UNITYSDK_OFFSET(0x21235A30)
#define SYSTEM_NET_SOCKETS_TCPCLIENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21235B30)
#define SYSTEM_NET_SOCKETS_TCPCLIENT_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x21235AB0)
#define SYSTEM_NET_SOCKETS_TCPCLIENT_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21235DB0)
#define SYSTEM_NET_SOCKETS_TCPCLIENT_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x21235800)

namespace System::Net::Sockets {
namespace offsets {
struct TcpClient_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2914u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DataStream = 0x10u;
    static constexpr ::std::size_t kField_m_ClientSocket = 0x18u;
    static constexpr ::std::size_t kField_m_Family = 0x20u;
    static constexpr ::std::size_t kField_m_CleanedUp = 0x24u;
    static constexpr ::std::size_t kField_m_Active = 0x25u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21235690u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21235700u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x21235850u;
    static constexpr ::std::uintptr_t kRva_get_Client = 0x21235860u;
    static constexpr ::std::uintptr_t kRva_set_Client = 0x21235870u;
    static constexpr ::std::uintptr_t kRva_get_Connected = 0x21235880u;
    static constexpr ::std::uintptr_t kRva_BeginConnect = 0x212358A0u;
    static constexpr ::std::uintptr_t kRva_EndConnect = 0x212358C0u;
    static constexpr ::std::uintptr_t kRva_GetStream = 0x212358F0u;
    static constexpr ::std::uintptr_t kRva_Close = 0x21235A30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21235B30u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x21235AB0u;
    static constexpr int kSlot_Dispose_2 = 4;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21235DB0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_initialize = 0x21235800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TcpClient_TypeDefinitionIndex = 2914u;
#pragma pack(push, 1)
class TcpClient : public ::Il2CppObject {
public:
    ::System::Net::Sockets::NetworkStream* m_DataStream; // 0x10
    ::System::Net::Sockets::Socket* m_ClientSocket; // 0x18
    ::System::Net::Sockets::AddressFamily m_Family; // 0x20
    ::System::Boolean m_CleanedUp; // 0x24
    ::System::Boolean m_Active; // 0x25
    ::std::uint8_t _tail_pad_0x26[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21235690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_TCPCLIENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_TCPCLIENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Net::Sockets::AddressFamily, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21235700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Net::Sockets::AddressFamily a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_TCPCLIENT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Sockets::AddressFamily, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_TCPCLIENT_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Net::Sockets::Socket*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x21235850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Net::Sockets::Socket* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_TCPCLIENT_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Sockets::Socket*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_TCPCLIENT_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Client = ::System::Net::Sockets::Socket* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Client { static constexpr ::std::uintptr_t rva = 0x21235860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Client"; using Fn = Fn_get_Client; };
    ::System::Net::Sockets::Socket* get_Client(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_TCPCLIENT_GET_CLIENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Sockets::Socket* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_TCPCLIENT_GET_CLIENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Client = ::System::Void (*)(void*, ::System::Net::Sockets::Socket*, const ::MethodInfo*);
    struct Hook_set_Client { static constexpr ::std::uintptr_t rva = 0x21235870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Client"; using Fn = Fn_set_Client; };
    ::System::Void set_Client(::System::Net::Sockets::Socket* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_TCPCLIENT_SET_CLIENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Sockets::Socket*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_TCPCLIENT_SET_CLIENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Connected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Connected { static constexpr ::std::uintptr_t rva = 0x21235880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Connected"; using Fn = Fn_get_Connected; };
    ::System::Boolean get_Connected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_TCPCLIENT_GET_CONNECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_TCPCLIENT_GET_CONNECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BeginConnect = ::System::IAsyncResult* (*)(void*, ::System::String*, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginConnect { static constexpr ::std::uintptr_t rva = 0x212358A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginConnect"; using Fn = Fn_BeginConnect; };
    ::System::IAsyncResult* BeginConnect(::System::String* a1, ::System::Int32 a2, ::System::AsyncCallback* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_TCPCLIENT_BEGINCONNECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::System::String*, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_TCPCLIENT_BEGINCONNECT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EndConnect = ::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndConnect { static constexpr ::std::uintptr_t rva = 0x212358C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndConnect"; using Fn = Fn_EndConnect; };
    ::System::Void EndConnect(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_TCPCLIENT_ENDCONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_TCPCLIENT_ENDCONNECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStream = ::System::Net::Sockets::NetworkStream* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStream { static constexpr ::std::uintptr_t rva = 0x212358F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStream"; using Fn = Fn_GetStream; };
    ::System::Net::Sockets::NetworkStream* GetStream(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_TCPCLIENT_GETSTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Sockets::NetworkStream* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_TCPCLIENT_GETSTREAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x21235A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_TCPCLIENT_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_TCPCLIENT_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21235B30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_TCPCLIENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_TCPCLIENT_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x21235AB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_TCPCLIENT_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_TCPCLIENT_DISPOSE_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21235DB0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_TCPCLIENT_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_TCPCLIENT_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_initialize { static constexpr ::std::uintptr_t rva = 0x21235800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "initialize"; using Fn = Fn_initialize; };
    ::System::Void initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_TCPCLIENT_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_TCPCLIENT_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TcpClient) == 0x28, "TcpClient size mismatch");
static_assert(offsetof(TcpClient, m_DataStream) == 0x10, "TcpClient.m_DataStream offset mismatch");
static_assert(offsetof(TcpClient, m_ClientSocket) == 0x18, "TcpClient.m_ClientSocket offset mismatch");
static_assert(offsetof(TcpClient, m_Family) == 0x20, "TcpClient.m_Family offset mismatch");
static_assert(offsetof(TcpClient, m_CleanedUp) == 0x24, "TcpClient.m_CleanedUp offset mismatch");
static_assert(offsetof(TcpClient, m_Active) == 0x25, "TcpClient.m_Active offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Sockets
