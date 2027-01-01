#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/so/SocketAsyncOperation.h"
#include "unitysdk/types/System_623329/so/SocketError.h"
#include "unitysdk/types/mscorlib_137265/ev/EventArgs.h"

#define SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_CTOR_OFFSET UNITYSDK_OFFSET(0x21235270)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_GET_ACCEPTSOCKET_OFFSET UNITYSDK_OFFSET(0x212350C0)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_SET_ACCEPTSOCKET_OFFSET UNITYSDK_OFFSET(0x212350D0)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_GET_BUFFERLIST_OFFSET UNITYSDK_OFFSET(0x212350E0)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_SET_BYTESTRANSFERRED_OFFSET UNITYSDK_OFFSET(0x212350F0)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x21235100)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_SET_LASTOPERATION_OFFSET UNITYSDK_OFFSET(0x21235110)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_SET_SENDPACKETSSENDSIZE_OFFSET UNITYSDK_OFFSET(0x21235120)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_GET_SOCKETERROR_OFFSET UNITYSDK_OFFSET(0x21235130)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_SET_SOCKETERROR_OFFSET UNITYSDK_OFFSET(0x21235140)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_GET_USERTOKEN_OFFSET UNITYSDK_OFFSET(0x21235150)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_SET_USERTOKEN_OFFSET UNITYSDK_OFFSET(0x21235160)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_ADD_COMPLETED_OFFSET UNITYSDK_OFFSET(0x21235170)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_REMOVE_COMPLETED_OFFSET UNITYSDK_OFFSET(0x212351F0)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_FINALIZE_OFFSET UNITYSDK_OFFSET(0x212352C0)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x212352D0)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x212352E0)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_SETLASTOPERATION_OFFSET UNITYSDK_OFFSET(0x212323D0)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_COMPLETE_OFFSET UNITYSDK_OFFSET(0x21232E20)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_ONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x21235350)

namespace System::Net::Sockets {
namespace offsets {
struct SocketAsyncEventArgs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2918u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UserToken_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_socket_async_result = 0x18u;
    static constexpr ::std::size_t kField_Completed = 0x20u;
    static constexpr ::std::size_t kField_m_AcceptSocket_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_BufferList = 0x30u;
    static constexpr ::std::size_t kField_remote_ep = 0x38u;
    static constexpr ::std::size_t kField_current_socket = 0x40u;
    static constexpr ::std::size_t kField_m_LastOperation_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Count_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_BytesTransferred_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_SocketError_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_SendPacketsSendSize_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_disposed = 0x5Cu;
    static constexpr ::std::size_t kField_in_progress = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21235270u;
    static constexpr ::std::uintptr_t kRva_get_AcceptSocket = 0x212350C0u;
    static constexpr ::std::uintptr_t kRva_set_AcceptSocket = 0x212350D0u;
    static constexpr ::std::uintptr_t kRva_get_BufferList = 0x212350E0u;
    static constexpr ::std::uintptr_t kRva_set_BytesTransferred = 0x212350F0u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x21235100u;
    static constexpr ::std::uintptr_t kRva_set_LastOperation = 0x21235110u;
    static constexpr ::std::uintptr_t kRva_set_SendPacketsSendSize = 0x21235120u;
    static constexpr ::std::uintptr_t kRva_get_SocketError = 0x21235130u;
    static constexpr ::std::uintptr_t kRva_set_SocketError = 0x21235140u;
    static constexpr ::std::uintptr_t kRva_get_UserToken = 0x21235150u;
    static constexpr ::std::uintptr_t kRva_set_UserToken = 0x21235160u;
    static constexpr ::std::uintptr_t kRva_add_Completed = 0x21235170u;
    static constexpr ::std::uintptr_t kRva_remove_Completed = 0x212351F0u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x212352C0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x212352D0u;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x212352E0u;
    static constexpr int kSlot_Dispose_2 = 4;
    static constexpr ::std::uintptr_t kRva_SetLastOperation = 0x212323D0u;
    static constexpr ::std::uintptr_t kRva_Complete = 0x21232E20u;
    static constexpr ::std::uintptr_t kRva_OnCompleted = 0x21235350u;
    static constexpr int kSlot_OnCompleted = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SocketAsyncEventArgs_TypeDefinitionIndex = 2918u;
#pragma pack(push, 1)
class SocketAsyncEventArgs : public ::System::EventArgs {
public:
    ::Il2CppObject* m_UserToken_k_u_BackingField; // 0x10
    ::System::Net::Sockets::SocketAsyncResult* socket_async_result; // 0x18
    ::Il2CppObject* Completed; // 0x20
    ::System::Net::Sockets::Socket* m_AcceptSocket_k_u_BackingField; // 0x28
    ::Il2CppObject* m_BufferList; // 0x30
    ::System::Net::EndPoint* remote_ep; // 0x38
    ::System::Net::Sockets::Socket* current_socket; // 0x40
    ::System::Net::Sockets::SocketAsyncOperation m_LastOperation_k_u_BackingField; // 0x48
    ::System::Int32 m_Count_k_u_BackingField; // 0x4C
    ::System::Int32 m_BytesTransferred_k_u_BackingField; // 0x50
    ::System::Net::Sockets::SocketError m_SocketError_k_u_BackingField; // 0x54
    ::System::Int32 m_SendPacketsSendSize_k_u_BackingField; // 0x58
    ::System::Boolean disposed; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::System::Int32 in_progress; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21235270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AcceptSocket = ::System::Net::Sockets::Socket* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AcceptSocket { static constexpr ::std::uintptr_t rva = 0x212350C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AcceptSocket"; using Fn = Fn_get_AcceptSocket; };
    ::System::Net::Sockets::Socket* get_AcceptSocket(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_GET_ACCEPTSOCKET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Sockets::Socket* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_GET_ACCEPTSOCKET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AcceptSocket = ::System::Void (*)(void*, ::System::Net::Sockets::Socket*, const ::MethodInfo*);
    struct Hook_set_AcceptSocket { static constexpr ::std::uintptr_t rva = 0x212350D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AcceptSocket"; using Fn = Fn_set_AcceptSocket; };
    ::System::Void set_AcceptSocket(::System::Net::Sockets::Socket* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_SET_ACCEPTSOCKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Sockets::Socket*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_SET_ACCEPTSOCKET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BufferList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BufferList { static constexpr ::std::uintptr_t rva = 0x212350E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BufferList"; using Fn = Fn_get_BufferList; };
    ::Il2CppObject* get_BufferList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_GET_BUFFERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_GET_BUFFERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BytesTransferred = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_BytesTransferred { static constexpr ::std::uintptr_t rva = 0x212350F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BytesTransferred"; using Fn = Fn_set_BytesTransferred; };
    ::System::Void set_BytesTransferred(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_SET_BYTESTRANSFERRED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_SET_BYTESTRANSFERRED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x21235100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastOperation = ::System::Void (*)(void*, ::System::Net::Sockets::SocketAsyncOperation, const ::MethodInfo*);
    struct Hook_set_LastOperation { static constexpr ::std::uintptr_t rva = 0x21235110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastOperation"; using Fn = Fn_set_LastOperation; };
    ::System::Void set_LastOperation(::System::Net::Sockets::SocketAsyncOperation a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_SET_LASTOPERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Sockets::SocketAsyncOperation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_SET_LASTOPERATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_SendPacketsSendSize = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SendPacketsSendSize { static constexpr ::std::uintptr_t rva = 0x21235120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SendPacketsSendSize"; using Fn = Fn_set_SendPacketsSendSize; };
    ::System::Void set_SendPacketsSendSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_SET_SENDPACKETSSENDSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_SET_SENDPACKETSSENDSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SocketError = ::System::Net::Sockets::SocketError (*)(void*, const ::MethodInfo*);
    struct Hook_get_SocketError { static constexpr ::std::uintptr_t rva = 0x21235130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SocketError"; using Fn = Fn_get_SocketError; };
    ::System::Net::Sockets::SocketError get_SocketError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_GET_SOCKETERROR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Sockets::SocketError (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_GET_SOCKETERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SocketError = ::System::Void (*)(void*, ::System::Net::Sockets::SocketError, const ::MethodInfo*);
    struct Hook_set_SocketError { static constexpr ::std::uintptr_t rva = 0x21235140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SocketError"; using Fn = Fn_set_SocketError; };
    ::System::Void set_SocketError(::System::Net::Sockets::SocketError a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_SET_SOCKETERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Sockets::SocketError, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_SET_SOCKETERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UserToken = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserToken { static constexpr ::std::uintptr_t rva = 0x21235150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserToken"; using Fn = Fn_get_UserToken; };
    ::Il2CppObject* get_UserToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_GET_USERTOKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_GET_USERTOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UserToken = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_UserToken { static constexpr ::std::uintptr_t rva = 0x21235160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UserToken"; using Fn = Fn_set_UserToken; };
    ::System::Void set_UserToken(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_SET_USERTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_SET_USERTOKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_Completed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_Completed { static constexpr ::std::uintptr_t rva = 0x21235170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_Completed"; using Fn = Fn_add_Completed; };
    ::System::Void add_Completed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_ADD_COMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_ADD_COMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_Completed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_Completed { static constexpr ::std::uintptr_t rva = 0x212351F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_Completed"; using Fn = Fn_remove_Completed; };
    ::System::Void remove_Completed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_REMOVE_COMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_REMOVE_COMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x212352C0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x212352D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x212352E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_DISPOSE_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetLastOperation = ::System::Void (*)(void*, ::System::Net::Sockets::SocketAsyncOperation, const ::MethodInfo*);
    struct Hook_SetLastOperation { static constexpr ::std::uintptr_t rva = 0x212323D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLastOperation"; using Fn = Fn_SetLastOperation; };
    ::System::Void SetLastOperation(::System::Net::Sockets::SocketAsyncOperation a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_SETLASTOPERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Sockets::SocketAsyncOperation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_SETLASTOPERATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Complete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Complete { static constexpr ::std::uintptr_t rva = 0x21232E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Complete"; using Fn = Fn_Complete; };
    ::System::Void Complete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_COMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_COMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCompleted = ::System::Void (*)(void*, ::System::Net::Sockets::SocketAsyncEventArgs*, const ::MethodInfo*);
    struct Hook_OnCompleted { static constexpr ::std::uintptr_t rva = 0x21235350u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnCompleted"; using Fn = Fn_OnCompleted; };
    ::System::Void OnCompleted(::System::Net::Sockets::SocketAsyncEventArgs* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_ONCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Sockets::SocketAsyncEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCEVENTARGS_ONCOMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCompleted(::System::Net::Sockets::SocketAsyncEventArgs* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SocketAsyncEventArgs) == 0x68, "SocketAsyncEventArgs size mismatch");
static_assert(offsetof(SocketAsyncEventArgs, m_UserToken_k_u_BackingField) == 0x10, "SocketAsyncEventArgs.m_UserToken_k_u_BackingField offset mismatch");
static_assert(offsetof(SocketAsyncEventArgs, socket_async_result) == 0x18, "SocketAsyncEventArgs.socket_async_result offset mismatch");
static_assert(offsetof(SocketAsyncEventArgs, Completed) == 0x20, "SocketAsyncEventArgs.Completed offset mismatch");
static_assert(offsetof(SocketAsyncEventArgs, m_AcceptSocket_k_u_BackingField) == 0x28, "SocketAsyncEventArgs.m_AcceptSocket_k_u_BackingField offset mismatch");
static_assert(offsetof(SocketAsyncEventArgs, m_BufferList) == 0x30, "SocketAsyncEventArgs.m_BufferList offset mismatch");
static_assert(offsetof(SocketAsyncEventArgs, remote_ep) == 0x38, "SocketAsyncEventArgs.remote_ep offset mismatch");
static_assert(offsetof(SocketAsyncEventArgs, current_socket) == 0x40, "SocketAsyncEventArgs.current_socket offset mismatch");
static_assert(offsetof(SocketAsyncEventArgs, m_LastOperation_k_u_BackingField) == 0x48, "SocketAsyncEventArgs.m_LastOperation_k_u_BackingField offset mismatch");
static_assert(offsetof(SocketAsyncEventArgs, m_Count_k_u_BackingField) == 0x4C, "SocketAsyncEventArgs.m_Count_k_u_BackingField offset mismatch");
static_assert(offsetof(SocketAsyncEventArgs, m_BytesTransferred_k_u_BackingField) == 0x50, "SocketAsyncEventArgs.m_BytesTransferred_k_u_BackingField offset mismatch");
static_assert(offsetof(SocketAsyncEventArgs, m_SocketError_k_u_BackingField) == 0x54, "SocketAsyncEventArgs.m_SocketError_k_u_BackingField offset mismatch");
static_assert(offsetof(SocketAsyncEventArgs, m_SendPacketsSendSize_k_u_BackingField) == 0x58, "SocketAsyncEventArgs.m_SendPacketsSendSize_k_u_BackingField offset mismatch");
static_assert(offsetof(SocketAsyncEventArgs, disposed) == 0x5C, "SocketAsyncEventArgs.disposed offset mismatch");
static_assert(offsetof(SocketAsyncEventArgs, in_progress) == 0x60, "SocketAsyncEventArgs.in_progress offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Sockets
