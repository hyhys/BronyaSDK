#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_NET_SECURITY_PRIVATE_CALLBACKHELPERS_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x21178020)
#define MONO_NET_SECURITY_PRIVATE_CALLBACKHELPERS_U_U_C_U_DISPLAYCLASS5_0_MONOTOPUBLIC_B_0_OFFSET UNITYSDK_OFFSET(0x21178080)

namespace Mono::Net::Security::Private {
namespace offsets {
struct CallbackHelpers__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2450u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21178020u;
    static constexpr ::std::uintptr_t kRva_m_MonoToPublic_b_u_0 = 0x21178080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CallbackHelpers__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 2450u;
#pragma pack(push, 1)
class CallbackHelpers__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::Mono::Security::Interface::MonoRemoteCertificateValidationCallback* callback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21178020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_PRIVATE_CALLBACKHELPERS_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_PRIVATE_CALLBACKHELPERS_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MonoToPublic_b_u_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509Chain*, ::System::Net::Security::SslPolicyErrors, const ::MethodInfo*);
    struct Hook_m_MonoToPublic_b_u_0 { static constexpr ::std::uintptr_t rva = 0x21178080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<MonoToPublic>b__0"; using Fn = Fn_m_MonoToPublic_b_u_0; };
    ::System::Boolean m_MonoToPublic_b_u_0(::Il2CppObject* a1, ::System::Security::Cryptography::X509Certificates::X509Certificate* a2, ::System::Security::Cryptography::X509Certificates::X509Chain* a3, ::System::Net::Security::SslPolicyErrors a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_PRIVATE_CALLBACKHELPERS_U_U_C_U_DISPLAYCLASS5_0_MONOTOPUBLIC_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509Chain*, ::System::Net::Security::SslPolicyErrors, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_PRIVATE_CALLBACKHELPERS_U_U_C_U_DISPLAYCLASS5_0_MONOTOPUBLIC_B_0_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CallbackHelpers__u_u_c_u_DisplayClass5_0) == 0x18, "CallbackHelpers__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(CallbackHelpers__u_u_c_u_DisplayClass5_0, callback) == 0x10, "CallbackHelpers__u_u_c_u_DisplayClass5_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net::Security::Private
