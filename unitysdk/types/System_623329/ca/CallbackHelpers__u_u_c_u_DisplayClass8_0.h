#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_NET_SECURITY_PRIVATE_CALLBACKHELPERS_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0x21178030)
#define MONO_NET_SECURITY_PRIVATE_CALLBACKHELPERS_U_U_C_U_DISPLAYCLASS8_0_MONOTOINTERNAL_B_0_OFFSET UNITYSDK_OFFSET(0x211780C0)

namespace Mono::Net::Security::Private {
namespace offsets {
struct CallbackHelpers__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2451u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21178030u;
    static constexpr ::std::uintptr_t kRva_m_MonoToInternal_b_u_0 = 0x211780C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CallbackHelpers__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 2451u;
#pragma pack(push, 1)
class CallbackHelpers__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::Mono::Security::Interface::MonoLocalCertificateSelectionCallback* callback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21178030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_PRIVATE_CALLBACKHELPERS_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_PRIVATE_CALLBACKHELPERS_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MonoToInternal_b_u_0 = ::System::Security::Cryptography::X509Certificates::X509Certificate* (*)(void*, ::System::String*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_m_MonoToInternal_b_u_0 { static constexpr ::std::uintptr_t rva = 0x211780C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<MonoToInternal>b__0"; using Fn = Fn_m_MonoToInternal_b_u_0; };
    ::System::Security::Cryptography::X509Certificates::X509Certificate* m_MonoToInternal_b_u_0(::System::String* a1, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* a2, ::System::Security::Cryptography::X509Certificates::X509Certificate* a3, ::Il2CppArray<::System::String*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_PRIVATE_CALLBACKHELPERS_U_U_C_U_DISPLAYCLASS8_0_MONOTOINTERNAL_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::X509Certificates::X509Certificate* (*)(void*, ::System::String*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_PRIVATE_CALLBACKHELPERS_U_U_C_U_DISPLAYCLASS8_0_MONOTOINTERNAL_B_0_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CallbackHelpers__u_u_c_u_DisplayClass8_0) == 0x18, "CallbackHelpers__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(CallbackHelpers__u_u_c_u_DisplayClass8_0, callback) == 0x10, "CallbackHelpers__u_u_c_u_DisplayClass8_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net::Security::Private
