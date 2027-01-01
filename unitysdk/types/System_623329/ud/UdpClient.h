#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ad/AddressFamily.h"

#define SYSTEM_NET_SOCKETS_UDPCLIENT_CTOR_OFFSET UNITYSDK_OFFSET(0x21236590)
#define SYSTEM_NET_SOCKETS_UDPCLIENT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21236610)
#define SYSTEM_NET_SOCKETS_UDPCLIENT_GET_CLIENT_OFFSET UNITYSDK_OFFSET(0x21236760)
#define SYSTEM_NET_SOCKETS_UDPCLIENT_SET_CLIENT_OFFSET UNITYSDK_OFFSET(0x21236770)
#define SYSTEM_NET_SOCKETS_UDPCLIENT_SET_ENABLEBROADCAST_OFFSET UNITYSDK_OFFSET(0x21236780)
#define SYSTEM_NET_SOCKETS_UDPCLIENT_CLOSE_OFFSET UNITYSDK_OFFSET(0x212367A0)
#define SYSTEM_NET_SOCKETS_UDPCLIENT_FREERESOURCES_OFFSET UNITYSDK_OFFSET(0x21236820)
#define SYSTEM_NET_SOCKETS_UDPCLIENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x212368A0)
#define SYSTEM_NET_SOCKETS_UDPCLIENT_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x21236920)
#define SYSTEM_NET_SOCKETS_UDPCLIENT_CONNECT_OFFSET UNITYSDK_OFFSET(0x21236A00)
#define SYSTEM_NET_SOCKETS_UDPCLIENT_CHECKFORBROADCAST_OFFSET UNITYSDK_OFFSET(0x21236B90)
#define SYSTEM_NET_SOCKETS_UDPCLIENT_SEND_OFFSET UNITYSDK_OFFSET(0x21236C40)
#define SYSTEM_NET_SOCKETS_UDPCLIENT_CREATECLIENTSOCKET_OFFSET UNITYSDK_OFFSET(0x21236720)

namespace System::Net::Sockets {
namespace offsets {
struct UdpClient_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2916u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Buffer = 0x10u;
    static constexpr ::std::size_t kField_m_ClientSocket = 0x18u;
    static constexpr ::std::size_t kField_m_Family = 0x20u;
    static constexpr ::std::size_t kField_m_CleanedUp = 0x24u;
    static constexpr ::std::size_t kField_m_Active = 0x25u;
    static constexpr ::std::size_t kField_m_IsBroadcast = 0x26u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21236590u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21236610u;
    static constexpr ::std::uintptr_t kRva_get_Client = 0x21236760u;
    static constexpr ::std::uintptr_t kRva_set_Client = 0x21236770u;
    static constexpr ::std::uintptr_t kRva_set_EnableBroadcast = 0x21236780u;
    static constexpr ::std::uintptr_t kRva_Close = 0x212367A0u;
    static constexpr ::std::uintptr_t kRva_FreeResources = 0x21236820u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x212368A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x21236920u;
    static constexpr int kSlot_Dispose_2 = 5;
    static constexpr ::std::uintptr_t kRva_Connect = 0x21236A00u;
    static constexpr ::std::uintptr_t kRva_CheckForBroadcast = 0x21236B90u;
    static constexpr ::std::uintptr_t kRva_Send = 0x21236C40u;
    static constexpr ::std::uintptr_t kRva_createClientSocket = 0x21236720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UdpClient_TypeDefinitionIndex = 2916u;
#pragma pack(push, 1)
class UdpClient : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* m_Buffer; // 0x10
    ::System::Net::Sockets::Socket* m_ClientSocket; // 0x18
    ::System::Net::Sockets::AddressFamily m_Family; // 0x20
    ::System::Boolean m_CleanedUp; // 0x24
    ::System::Boolean m_Active; // 0x25
    ::System::Boolean m_IsBroadcast; // 0x26
    ::std::uint8_t _tail_pad_0x27[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21236590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_UDPCLIENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_UDPCLIENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Net::Sockets::AddressFamily, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21236610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Net::Sockets::AddressFamily a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_UDPCLIENT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Sockets::AddressFamily, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_UDPCLIENT_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Client = ::System::Net::Sockets::Socket* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Client { static constexpr ::std::uintptr_t rva = 0x21236760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Client"; using Fn = Fn_get_Client; };
    ::System::Net::Sockets::Socket* get_Client(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_UDPCLIENT_GET_CLIENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Sockets::Socket* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_UDPCLIENT_GET_CLIENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Client = ::System::Void (*)(void*, ::System::Net::Sockets::Socket*, const ::MethodInfo*);
    struct Hook_set_Client { static constexpr ::std::uintptr_t rva = 0x21236770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Client"; using Fn = Fn_set_Client; };
    ::System::Void set_Client(::System::Net::Sockets::Socket* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_UDPCLIENT_SET_CLIENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Sockets::Socket*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_UDPCLIENT_SET_CLIENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_EnableBroadcast = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableBroadcast { static constexpr ::std::uintptr_t rva = 0x21236780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableBroadcast"; using Fn = Fn_set_EnableBroadcast; };
    ::System::Void set_EnableBroadcast(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_UDPCLIENT_SET_ENABLEBROADCAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_UDPCLIENT_SET_ENABLEBROADCAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x212367A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_UDPCLIENT_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_UDPCLIENT_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FreeResources = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FreeResources { static constexpr ::std::uintptr_t rva = 0x21236820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FreeResources"; using Fn = Fn_FreeResources; };
    ::System::Void FreeResources(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_UDPCLIENT_FREERESOURCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_UDPCLIENT_FREERESOURCES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x212368A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_UDPCLIENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_UDPCLIENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x21236920u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_UDPCLIENT_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_UDPCLIENT_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Connect = ::System::Void (*)(void*, ::System::Net::IPEndPoint*, const ::MethodInfo*);
    struct Hook_Connect { static constexpr ::std::uintptr_t rva = 0x21236A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Connect"; using Fn = Fn_Connect; };
    ::System::Void Connect(::System::Net::IPEndPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_UDPCLIENT_CONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::IPEndPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_UDPCLIENT_CONNECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckForBroadcast = ::System::Void (*)(void*, ::System::Net::IPAddress*, const ::MethodInfo*);
    struct Hook_CheckForBroadcast { static constexpr ::std::uintptr_t rva = 0x21236B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckForBroadcast"; using Fn = Fn_CheckForBroadcast; };
    ::System::Void CheckForBroadcast(::System::Net::IPAddress* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_UDPCLIENT_CHECKFORBROADCAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::IPAddress*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_UDPCLIENT_CHECKFORBROADCAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Send = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Send { static constexpr ::std::uintptr_t rva = 0x21236C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Send"; using Fn = Fn_Send; };
    ::System::Int32 Send(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_UDPCLIENT_SEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_UDPCLIENT_SEND_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_createClientSocket = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_createClientSocket { static constexpr ::std::uintptr_t rva = 0x21236720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "createClientSocket"; using Fn = Fn_createClientSocket; };
    ::System::Void createClientSocket(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_UDPCLIENT_CREATECLIENTSOCKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_UDPCLIENT_CREATECLIENTSOCKET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UdpClient) == 0x28, "UdpClient size mismatch");
static_assert(offsetof(UdpClient, m_Buffer) == 0x10, "UdpClient.m_Buffer offset mismatch");
static_assert(offsetof(UdpClient, m_ClientSocket) == 0x18, "UdpClient.m_ClientSocket offset mismatch");
static_assert(offsetof(UdpClient, m_Family) == 0x20, "UdpClient.m_Family offset mismatch");
static_assert(offsetof(UdpClient, m_CleanedUp) == 0x24, "UdpClient.m_CleanedUp offset mismatch");
static_assert(offsetof(UdpClient, m_Active) == 0x25, "UdpClient.m_Active offset mismatch");
static_assert(offsetof(UdpClient, m_IsBroadcast) == 0x26, "UdpClient.m_IsBroadcast offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Sockets
