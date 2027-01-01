#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_M_INNERREAD_D_U_66_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3EF8110)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_M_INNERREAD_D_U_66_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x171A0)

namespace Mono::Net::Security {
namespace offsets {
struct MobileAuthenticatedStream__m_InnerRead_d_u_66_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2441u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x0u;
    static constexpr ::std::size_t kField_cancellationToken = 0x8u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x10u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x20u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x38u;
    static constexpr ::std::size_t kField_sync = 0x3Cu;
    static constexpr ::std::size_t kField_requestedSize = 0x40u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x3EF8110u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x171A0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MobileAuthenticatedStream__m_InnerRead_d_u_66_TypeDefinitionIndex = 2441u;
#pragma pack(push, 1)
struct MobileAuthenticatedStream__m_InnerRead_d_u_66 {
    ::Mono::Net::Security::MobileAuthenticatedStream* u_u_4_u_this; // 0x0
    ::System::Threading::CancellationToken cancellationToken; // 0x8
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x10 (opaque: System.Runtime.CompilerServices.ConfiguredTaskAwaitable<System.Int32>)
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x20 (opaque: System.Runtime.CompilerServices.AsyncTaskMethodBuilder<System.Int32>)
    ::System::Int32 u_u_1_u_state; // 0x38
    ::System::Boolean sync; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Int32 requestedSize; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x3EF8110u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_M_INNERREAD_D_U_66_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_M_INNERREAD_D_U_66_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x171A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_M_INNERREAD_D_U_66_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_M_INNERREAD_D_U_66_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MobileAuthenticatedStream__m_InnerRead_d_u_66) == 0x48, "MobileAuthenticatedStream__m_InnerRead_d_u_66 size mismatch");
static_assert(offsetof(MobileAuthenticatedStream__m_InnerRead_d_u_66, u_u_4_u_this) == 0x0, "MobileAuthenticatedStream__m_InnerRead_d_u_66.u_u_4_u_this offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream__m_InnerRead_d_u_66, cancellationToken) == 0x8, "MobileAuthenticatedStream__m_InnerRead_d_u_66.cancellationToken offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream__m_InnerRead_d_u_66, u_u_u_u_1) == 0x10, "MobileAuthenticatedStream__m_InnerRead_d_u_66.u_u_u_u_1 offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream__m_InnerRead_d_u_66, u_u_t_u_builder) == 0x20, "MobileAuthenticatedStream__m_InnerRead_d_u_66.u_u_t_u_builder offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream__m_InnerRead_d_u_66, u_u_1_u_state) == 0x38, "MobileAuthenticatedStream__m_InnerRead_d_u_66.u_u_1_u_state offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream__m_InnerRead_d_u_66, sync) == 0x3C, "MobileAuthenticatedStream__m_InnerRead_d_u_66.sync offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream__m_InnerRead_d_u_66, requestedSize) == 0x40, "MobileAuthenticatedStream__m_InnerRead_d_u_66.requestedSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net::Security
