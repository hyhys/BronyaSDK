#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ss/SslProtocols.h"

#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_M_PROCESSAUTHENTICATION_D_U_47_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3EF8130)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_M_PROCESSAUTHENTICATION_D_U_47_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x171F0)

namespace Mono::Net::Security {
namespace offsets {
struct MobileAuthenticatedStream__m_ProcessAuthentication_d_u_47_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2438u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x0u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x8u;
    static constexpr ::std::size_t kField_clientCertificates = 0x18u;
    static constexpr ::std::size_t kField_serverCertificate = 0x20u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x28u;
    static constexpr ::std::size_t kField_targetHost = 0x40u;
    static constexpr ::std::size_t kField_runSynchronously = 0x48u;
    static constexpr ::std::size_t kField_clientCertRequired = 0x49u;
    static constexpr ::std::size_t kField_serverMode = 0x4Au;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x4Cu;
    static constexpr ::std::size_t kField_enabledProtocols = 0x50u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x3EF8130u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x171F0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MobileAuthenticatedStream__m_ProcessAuthentication_d_u_47_TypeDefinitionIndex = 2438u;
#pragma pack(push, 1)
struct MobileAuthenticatedStream__m_ProcessAuthentication_d_u_47 {
    ::Mono::Net::Security::MobileAuthenticatedStream* u_u_4_u_this; // 0x0
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x8 (opaque: System.Runtime.CompilerServices.ConfiguredTaskAwaitable<Mono.Net.Security.AsyncProtocolResult>)
    ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* clientCertificates; // 0x18
    ::System::Security::Cryptography::X509Certificates::X509Certificate* serverCertificate; // 0x20
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x28 (opaque: System.Runtime.CompilerServices.AsyncTaskMethodBuilder)
    ::System::String* targetHost; // 0x40
    ::System::Boolean runSynchronously; // 0x48
    ::System::Boolean clientCertRequired; // 0x49
    ::System::Boolean serverMode; // 0x4A
    ::std::uint8_t _pad_0x4B[0x1];
    ::System::Int32 u_u_1_u_state; // 0x4C
    ::System::Security::Authentication::SslProtocols enabledProtocols; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x3EF8130u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_M_PROCESSAUTHENTICATION_D_U_47_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_M_PROCESSAUTHENTICATION_D_U_47_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x171F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_M_PROCESSAUTHENTICATION_D_U_47_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_M_PROCESSAUTHENTICATION_D_U_47_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MobileAuthenticatedStream__m_ProcessAuthentication_d_u_47) == 0x58, "MobileAuthenticatedStream__m_ProcessAuthentication_d_u_47 size mismatch");
static_assert(offsetof(MobileAuthenticatedStream__m_ProcessAuthentication_d_u_47, u_u_4_u_this) == 0x0, "MobileAuthenticatedStream__m_ProcessAuthentication_d_u_47.u_u_4_u_this offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream__m_ProcessAuthentication_d_u_47, u_u_u_u_1) == 0x8, "MobileAuthenticatedStream__m_ProcessAuthentication_d_u_47.u_u_u_u_1 offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream__m_ProcessAuthentication_d_u_47, clientCertificates) == 0x18, "MobileAuthenticatedStream__m_ProcessAuthentication_d_u_47.clientCertificates offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream__m_ProcessAuthentication_d_u_47, serverCertificate) == 0x20, "MobileAuthenticatedStream__m_ProcessAuthentication_d_u_47.serverCertificate offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream__m_ProcessAuthentication_d_u_47, u_u_t_u_builder) == 0x28, "MobileAuthenticatedStream__m_ProcessAuthentication_d_u_47.u_u_t_u_builder offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream__m_ProcessAuthentication_d_u_47, targetHost) == 0x40, "MobileAuthenticatedStream__m_ProcessAuthentication_d_u_47.targetHost offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream__m_ProcessAuthentication_d_u_47, runSynchronously) == 0x48, "MobileAuthenticatedStream__m_ProcessAuthentication_d_u_47.runSynchronously offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream__m_ProcessAuthentication_d_u_47, clientCertRequired) == 0x49, "MobileAuthenticatedStream__m_ProcessAuthentication_d_u_47.clientCertRequired offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream__m_ProcessAuthentication_d_u_47, serverMode) == 0x4A, "MobileAuthenticatedStream__m_ProcessAuthentication_d_u_47.serverMode offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream__m_ProcessAuthentication_d_u_47, u_u_1_u_state) == 0x4C, "MobileAuthenticatedStream__m_ProcessAuthentication_d_u_47.u_u_1_u_state offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream__m_ProcessAuthentication_d_u_47, enabledProtocols) == 0x50, "MobileAuthenticatedStream__m_ProcessAuthentication_d_u_47.enabledProtocols offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net::Security
