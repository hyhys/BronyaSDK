#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_M_INNERREAD_D_U_25_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3EF80E0)
#define MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_M_INNERREAD_D_U_25_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x17130)

namespace Mono::Net::Security {
namespace offsets {
struct AsyncProtocolRequest__m_InnerRead_d_u_25_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2429u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x0u;
    static constexpr ::std::size_t kField_cancellationToken = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x28u;
    static constexpr ::std::size_t kField__totalRead_5_u_2 = 0x38u;
    static constexpr ::std::size_t kField__requestedSize_5_u_1 = 0x40u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x44u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x3EF80E0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x17130u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncProtocolRequest__m_InnerRead_d_u_25_TypeDefinitionIndex = 2429u;
#pragma pack(push, 1)
struct AsyncProtocolRequest__m_InnerRead_d_u_25 {
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x0 (opaque: System.Runtime.CompilerServices.AsyncTaskMethodBuilder<System.Nullable<System.Int32>>)
    ::System::Threading::CancellationToken cancellationToken; // 0x18
    ::Mono::Net::Security::AsyncProtocolRequest* u_u_4_u_this; // 0x20
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x28 (opaque: System.Runtime.CompilerServices.ConfiguredTaskAwaitable<System.Int32>)
    ::std::uint8_t _totalRead_5_u_2[0x8]; // 0x38 (opaque: System.Nullable<System.Int32>)
    ::System::Int32 _requestedSize_5_u_1; // 0x40
    ::System::Int32 u_u_1_u_state; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x3EF80E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_M_INNERREAD_D_U_25_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_M_INNERREAD_D_U_25_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x17130u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_M_INNERREAD_D_U_25_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_ASYNCPROTOCOLREQUEST_M_INNERREAD_D_U_25_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncProtocolRequest__m_InnerRead_d_u_25) == 0x48, "AsyncProtocolRequest__m_InnerRead_d_u_25 size mismatch");
static_assert(offsetof(AsyncProtocolRequest__m_InnerRead_d_u_25, u_u_t_u_builder) == 0x0, "AsyncProtocolRequest__m_InnerRead_d_u_25.u_u_t_u_builder offset mismatch");
static_assert(offsetof(AsyncProtocolRequest__m_InnerRead_d_u_25, cancellationToken) == 0x18, "AsyncProtocolRequest__m_InnerRead_d_u_25.cancellationToken offset mismatch");
static_assert(offsetof(AsyncProtocolRequest__m_InnerRead_d_u_25, u_u_4_u_this) == 0x20, "AsyncProtocolRequest__m_InnerRead_d_u_25.u_u_4_u_this offset mismatch");
static_assert(offsetof(AsyncProtocolRequest__m_InnerRead_d_u_25, u_u_u_u_1) == 0x28, "AsyncProtocolRequest__m_InnerRead_d_u_25.u_u_u_u_1 offset mismatch");
static_assert(offsetof(AsyncProtocolRequest__m_InnerRead_d_u_25, _totalRead_5_u_2) == 0x38, "AsyncProtocolRequest__m_InnerRead_d_u_25._totalRead_5_u_2 offset mismatch");
static_assert(offsetof(AsyncProtocolRequest__m_InnerRead_d_u_25, _requestedSize_5_u_1) == 0x40, "AsyncProtocolRequest__m_InnerRead_d_u_25._requestedSize_5_u_1 offset mismatch");
static_assert(offsetof(AsyncProtocolRequest__m_InnerRead_d_u_25, u_u_1_u_state) == 0x44, "AsyncProtocolRequest__m_InnerRead_d_u_25.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net::Security
