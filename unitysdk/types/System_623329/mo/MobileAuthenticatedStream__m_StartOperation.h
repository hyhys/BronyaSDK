#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/mo/MobileAuthenticatedStream__OperationType.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_M_STARTOPERATION_D_U_58_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3EF8140)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_M_STARTOPERATION_D_U_58_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x171F0)

namespace Mono::Net::Security {
namespace offsets {
struct MobileAuthenticatedStream__m_StartOperation_d_u_58_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2439u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_asyncRequest = 0x0u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x8u;
    static constexpr ::std::size_t kField_cancellationToken = 0x10u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x18u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x28u;
    static constexpr ::std::size_t kField_type = 0x40u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x44u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x3EF8140u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x171F0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MobileAuthenticatedStream__m_StartOperation_d_u_58_TypeDefinitionIndex = 2439u;
#pragma pack(push, 1)
struct MobileAuthenticatedStream__m_StartOperation_d_u_58 {
    ::Mono::Net::Security::AsyncProtocolRequest* asyncRequest; // 0x0
    ::Mono::Net::Security::MobileAuthenticatedStream* u_u_4_u_this; // 0x8
    ::System::Threading::CancellationToken cancellationToken; // 0x10
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x18 (opaque: System.Runtime.CompilerServices.ConfiguredTaskAwaitable<Mono.Net.Security.AsyncProtocolResult>)
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x28 (opaque: System.Runtime.CompilerServices.AsyncTaskMethodBuilder<System.Int32>)
    ::Mono::Net::Security::MobileAuthenticatedStream__OperationType type; // 0x40
    ::System::Int32 u_u_1_u_state; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x3EF8140u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_M_STARTOPERATION_D_U_58_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_M_STARTOPERATION_D_U_58_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x171F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_M_STARTOPERATION_D_U_58_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_M_STARTOPERATION_D_U_58_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MobileAuthenticatedStream__m_StartOperation_d_u_58) == 0x48, "MobileAuthenticatedStream__m_StartOperation_d_u_58 size mismatch");
static_assert(offsetof(MobileAuthenticatedStream__m_StartOperation_d_u_58, asyncRequest) == 0x0, "MobileAuthenticatedStream__m_StartOperation_d_u_58.asyncRequest offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream__m_StartOperation_d_u_58, u_u_4_u_this) == 0x8, "MobileAuthenticatedStream__m_StartOperation_d_u_58.u_u_4_u_this offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream__m_StartOperation_d_u_58, cancellationToken) == 0x10, "MobileAuthenticatedStream__m_StartOperation_d_u_58.cancellationToken offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream__m_StartOperation_d_u_58, u_u_u_u_1) == 0x18, "MobileAuthenticatedStream__m_StartOperation_d_u_58.u_u_u_u_1 offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream__m_StartOperation_d_u_58, u_u_t_u_builder) == 0x28, "MobileAuthenticatedStream__m_StartOperation_d_u_58.u_u_t_u_builder offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream__m_StartOperation_d_u_58, type) == 0x40, "MobileAuthenticatedStream__m_StartOperation_d_u_58.type offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream__m_StartOperation_d_u_58, u_u_1_u_state) == 0x44, "MobileAuthenticatedStream__m_StartOperation_d_u_58.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net::Security
