#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"
#include "unitysdk/types/mscorlib_137265/co/ConfiguredTaskAwaitable__ConfiguredTaskAwait.h"

#define MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_M_STARTOPERATION_D_U_23_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3EF8100)
#define MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_M_STARTOPERATION_D_U_23_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x17150)

namespace Mono::Net::Security {
namespace offsets {
struct AsyncProtocolRequest__m_StartOperation_d_u_23_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2427u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cancellationToken = 0x0u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x8u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x30u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x38u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x3EF8100u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x17150u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncProtocolRequest__m_StartOperation_d_u_23_TypeDefinitionIndex = 2427u;
#pragma pack(push, 1)
struct AsyncProtocolRequest__m_StartOperation_d_u_23 {
    ::System::Threading::CancellationToken cancellationToken; // 0x0
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x8 (opaque: System.Runtime.CompilerServices.AsyncTaskMethodBuilder<Mono.Net.Security.AsyncProtocolResult>)
    ::System::Runtime::CompilerServices::ConfiguredTaskAwaitable__ConfiguredTaskAwaiter u_u_u_u_1; // 0x20
    ::Mono::Net::Security::AsyncProtocolRequest* u_u_4_u_this; // 0x30
    ::System::Int32 u_u_1_u_state; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x3EF8100u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_M_STARTOPERATION_D_U_23_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_M_STARTOPERATION_D_U_23_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x17150u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_M_STARTOPERATION_D_U_23_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_M_STARTOPERATION_D_U_23_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncProtocolRequest__m_StartOperation_d_u_23) == 0x40, "AsyncProtocolRequest__m_StartOperation_d_u_23 size mismatch");
static_assert(offsetof(AsyncProtocolRequest__m_StartOperation_d_u_23, cancellationToken) == 0x0, "AsyncProtocolRequest__m_StartOperation_d_u_23.cancellationToken offset mismatch");
static_assert(offsetof(AsyncProtocolRequest__m_StartOperation_d_u_23, u_u_t_u_builder) == 0x8, "AsyncProtocolRequest__m_StartOperation_d_u_23.u_u_t_u_builder offset mismatch");
static_assert(offsetof(AsyncProtocolRequest__m_StartOperation_d_u_23, u_u_u_u_1) == 0x20, "AsyncProtocolRequest__m_StartOperation_d_u_23.u_u_u_u_1 offset mismatch");
static_assert(offsetof(AsyncProtocolRequest__m_StartOperation_d_u_23, u_u_4_u_this) == 0x30, "AsyncProtocolRequest__m_StartOperation_d_u_23.u_u_4_u_this offset mismatch");
static_assert(offsetof(AsyncProtocolRequest__m_StartOperation_d_u_23, u_u_1_u_state) == 0x38, "AsyncProtocolRequest__m_StartOperation_d_u_23.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net::Security
