#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/io/IOAsyncResult.h"
#include "unitysdk/types/System_623329/so/SocketFlags.h"
#include "unitysdk/types/System_623329/so/SocketOperation.h"

#define SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x212352B0)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2122EF00)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x2122EBD0)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_INIT_OFFSET UNITYSDK_OFFSET(0x212322A0)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_GET_ERRORCODE_OFFSET UNITYSDK_OFFSET(0x21230EC0)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_CHECKIFTHROWDELAYEDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x2122F150)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETEDISPOSED_OFFSET UNITYSDK_OFFSET(0x21235380)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETE_OFFSET UNITYSDK_OFFSET(0x212338D0)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETE_OFFSET_2 UNITYSDK_OFFSET(0x212306D0)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETE_OFFSET_3 UNITYSDK_OFFSET(0x21231870)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETE_OFFSET_4 UNITYSDK_OFFSET(0x212306C0)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETE_OFFSET_5 UNITYSDK_OFFSET(0x21231860)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETE_OFFSET_6 UNITYSDK_OFFSET(0x21232F90)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETE_OFFSET_7 UNITYSDK_OFFSET(0x212331E0)

namespace System::Net::Sockets {
namespace offsets {
struct SocketAsyncResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2919u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_socket_ = 0x30u;
    static constexpr ::std::size_t kField_operation = 0x38u;
    static constexpr ::std::size_t kField_DelayedException = 0x40u;
    static constexpr ::std::size_t kField_EndPoint = 0x48u;
    static constexpr ::std::size_t kField_Buffer = 0x50u;
    static constexpr ::std::size_t kField_Offset = 0x58u;
    static constexpr ::std::size_t kField_Size = 0x5Cu;
    static constexpr ::std::size_t kField_SockFlags = 0x60u;
    static constexpr ::std::size_t kField_AcceptSocket = 0x68u;
    static constexpr ::std::size_t kField_Addresses = 0x70u;
    static constexpr ::std::size_t kField_Port = 0x78u;
    static constexpr ::std::size_t kField_Buffers = 0x80u;
    static constexpr ::std::size_t kField_ReuseSocket = 0x88u;
    static constexpr ::std::size_t kField_CurrentAddress = 0x8Cu;
    static constexpr ::std::size_t kField_AcceptedSocket = 0x90u;
    static constexpr ::std::size_t kField_Total = 0x98u;
    static constexpr ::std::size_t kField_error = 0x9Cu;
    static constexpr ::std::size_t kField_EndCalled = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212352B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2122EF00u;
    static constexpr ::std::uintptr_t kRva_get_Handle = 0x2122EBD0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x212322A0u;
    static constexpr ::std::uintptr_t kRva_get_ErrorCode = 0x21230EC0u;
    static constexpr ::std::uintptr_t kRva_CheckIfThrowDelayedException = 0x2122F150u;
    static constexpr ::std::uintptr_t kRva_CompleteDisposed = 0x21235380u;
    static constexpr int kSlot_CompleteDisposed = 8;
    static constexpr ::std::uintptr_t kRva_Complete = 0x212338D0u;
    static constexpr ::std::uintptr_t kRva_Complete_2 = 0x212306D0u;
    static constexpr ::std::uintptr_t kRva_Complete_3 = 0x21231870u;
    static constexpr ::std::uintptr_t kRva_Complete_4 = 0x212306C0u;
    static constexpr ::std::uintptr_t kRva_Complete_5 = 0x21231860u;
    static constexpr ::std::uintptr_t kRva_Complete_6 = 0x21232F90u;
    static constexpr ::std::uintptr_t kRva_Complete_7 = 0x212331E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SocketAsyncResult_TypeDefinitionIndex = 2919u;
#pragma pack(push, 1)
class SocketAsyncResult : public ::System::IOAsyncResult {
public:
    using u_u_c = ::System::Net::Sockets::SocketAsyncResult__u_u_c;
    ::System::Net::Sockets::Socket* socket_; // 0x30
    ::System::Net::Sockets::SocketOperation operation; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::System::Exception* DelayedException; // 0x40
    ::System::Net::EndPoint* EndPoint; // 0x48
    ::Il2CppArray<::System::Byte>* Buffer; // 0x50
    ::System::Int32 Offset; // 0x58
    ::System::Int32 Size; // 0x5C
    ::System::Net::Sockets::SocketFlags SockFlags; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::System::Net::Sockets::Socket* AcceptSocket; // 0x68
    ::Il2CppArray<::System::Net::IPAddress*>* Addresses; // 0x70
    ::System::Int32 Port; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::Il2CppObject* Buffers; // 0x80
    ::System::Boolean ReuseSocket; // 0x88
    ::std::uint8_t _pad_0x89[0x3];
    ::System::Int32 CurrentAddress; // 0x8C
    ::System::Net::Sockets::Socket* AcceptedSocket; // 0x90
    ::System::Int32 Total; // 0x98
    ::System::Int32 error; // 0x9C
    ::System::Int32 EndCalled; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212352B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Net::Sockets::Socket*, ::System::AsyncCallback*, ::Il2CppObject*, ::System::Net::Sockets::SocketOperation, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2122EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Net::Sockets::Socket* a1, ::System::AsyncCallback* a2, ::Il2CppObject* a3, ::System::Net::Sockets::SocketOperation a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Sockets::Socket*, ::System::AsyncCallback*, ::Il2CppObject*, ::System::Net::Sockets::SocketOperation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Handle = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_Handle { static constexpr ::std::uintptr_t rva = 0x2122EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Handle"; using Fn = Fn_get_Handle; };
    ::System::IntPtr get_Handle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_GET_HANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_GET_HANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::Net::Sockets::Socket*, ::System::AsyncCallback*, ::Il2CppObject*, ::System::Net::Sockets::SocketOperation, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x212322A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::Net::Sockets::Socket* a1, ::System::AsyncCallback* a2, ::Il2CppObject* a3, ::System::Net::Sockets::SocketOperation a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Sockets::Socket*, ::System::AsyncCallback*, ::Il2CppObject*, ::System::Net::Sockets::SocketOperation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_ErrorCode = ::System::Net::Sockets::SocketError (*)(void*, const ::MethodInfo*);
    struct Hook_get_ErrorCode { static constexpr ::std::uintptr_t rva = 0x21230EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ErrorCode"; using Fn = Fn_get_ErrorCode; };
    ::System::Net::Sockets::SocketError get_ErrorCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_GET_ERRORCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Sockets::SocketError (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_GET_ERRORCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckIfThrowDelayedException = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIfThrowDelayedException { static constexpr ::std::uintptr_t rva = 0x2122F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIfThrowDelayedException"; using Fn = Fn_CheckIfThrowDelayedException; };
    ::System::Void CheckIfThrowDelayedException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_CHECKIFTHROWDELAYEDEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_CHECKIFTHROWDELAYEDEXCEPTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CompleteDisposed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CompleteDisposed { static constexpr ::std::uintptr_t rva = 0x21235380u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CompleteDisposed"; using Fn = Fn_CompleteDisposed; };
    ::System::Void CompleteDisposed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETEDISPOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETEDISPOSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CompleteDisposed() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Complete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Complete { static constexpr ::std::uintptr_t rva = 0x212338D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Complete"; using Fn = Fn_Complete; };
    ::System::Void Complete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Complete_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Complete_2 { static constexpr ::std::uintptr_t rva = 0x212306D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Complete"; using Fn = Fn_Complete_2; };
    ::System::Void Complete_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Complete_3 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Complete_3 { static constexpr ::std::uintptr_t rva = 0x21231870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Complete"; using Fn = Fn_Complete_3; };
    ::System::Void Complete_3(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETE_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Complete_4 = ::System::Void (*)(void*, ::System::Exception*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Complete_4 { static constexpr ::std::uintptr_t rva = 0x212306C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Complete"; using Fn = Fn_Complete_4; };
    ::System::Void Complete_4(::System::Exception* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETE_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Complete_5 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_Complete_5 { static constexpr ::std::uintptr_t rva = 0x21231860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Complete"; using Fn = Fn_Complete_5; };
    ::System::Void Complete_5(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETE_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETE_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Complete_6 = ::System::Void (*)(void*, ::System::Net::Sockets::Socket*, const ::MethodInfo*);
    struct Hook_Complete_6 { static constexpr ::std::uintptr_t rva = 0x21232F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Complete"; using Fn = Fn_Complete_6; };
    ::System::Void Complete_6(::System::Net::Sockets::Socket* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETE_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Sockets::Socket*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETE_OFFSET_6);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Complete_7 = ::System::Void (*)(void*, ::System::Net::Sockets::Socket*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Complete_7 { static constexpr ::std::uintptr_t rva = 0x212331E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Complete"; using Fn = Fn_Complete_7; };
    ::System::Void Complete_7(::System::Net::Sockets::Socket* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETE_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Sockets::Socket*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT_COMPLETE_OFFSET_7);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SocketAsyncResult) == 0xA8, "SocketAsyncResult size mismatch");
static_assert(offsetof(SocketAsyncResult, socket_) == 0x30, "SocketAsyncResult.socket_ offset mismatch");
static_assert(offsetof(SocketAsyncResult, operation) == 0x38, "SocketAsyncResult.operation offset mismatch");
static_assert(offsetof(SocketAsyncResult, DelayedException) == 0x40, "SocketAsyncResult.DelayedException offset mismatch");
static_assert(offsetof(SocketAsyncResult, EndPoint) == 0x48, "SocketAsyncResult.EndPoint offset mismatch");
static_assert(offsetof(SocketAsyncResult, Buffer) == 0x50, "SocketAsyncResult.Buffer offset mismatch");
static_assert(offsetof(SocketAsyncResult, Offset) == 0x58, "SocketAsyncResult.Offset offset mismatch");
static_assert(offsetof(SocketAsyncResult, Size) == 0x5C, "SocketAsyncResult.Size offset mismatch");
static_assert(offsetof(SocketAsyncResult, SockFlags) == 0x60, "SocketAsyncResult.SockFlags offset mismatch");
static_assert(offsetof(SocketAsyncResult, AcceptSocket) == 0x68, "SocketAsyncResult.AcceptSocket offset mismatch");
static_assert(offsetof(SocketAsyncResult, Addresses) == 0x70, "SocketAsyncResult.Addresses offset mismatch");
static_assert(offsetof(SocketAsyncResult, Port) == 0x78, "SocketAsyncResult.Port offset mismatch");
static_assert(offsetof(SocketAsyncResult, Buffers) == 0x80, "SocketAsyncResult.Buffers offset mismatch");
static_assert(offsetof(SocketAsyncResult, ReuseSocket) == 0x88, "SocketAsyncResult.ReuseSocket offset mismatch");
static_assert(offsetof(SocketAsyncResult, CurrentAddress) == 0x8C, "SocketAsyncResult.CurrentAddress offset mismatch");
static_assert(offsetof(SocketAsyncResult, AcceptedSocket) == 0x90, "SocketAsyncResult.AcceptedSocket offset mismatch");
static_assert(offsetof(SocketAsyncResult, Total) == 0x98, "SocketAsyncResult.Total offset mismatch");
static_assert(offsetof(SocketAsyncResult, error) == 0x9C, "SocketAsyncResult.error offset mismatch");
static_assert(offsetof(SocketAsyncResult, EndCalled) == 0xA0, "SocketAsyncResult.EndCalled offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Sockets
