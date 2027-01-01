#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ss/SslPolicyErrors.h"

#define SYSTEM_NET_SERVERCERTVALIDATIONCALLBACK_CALLBACKCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x21221140)

namespace System::Net {
namespace offsets {
struct ServerCertValidationCallback__CallbackContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2821u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_request = 0x10u;
    static constexpr ::std::size_t kField_chain = 0x18u;
    static constexpr ::std::size_t kField_certificate = 0x20u;
    static constexpr ::std::size_t kField_result = 0x28u;
    static constexpr ::std::size_t kField_sslPolicyErrors = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21221140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ServerCertValidationCallback__CallbackContext_TypeDefinitionIndex = 2821u;
#pragma pack(push, 1)
class ServerCertValidationCallback__CallbackContext : public ::Il2CppObject {
public:
    ::Il2CppObject* request; // 0x10
    ::System::Security::Cryptography::X509Certificates::X509Chain* chain; // 0x18
    ::System::Security::Cryptography::X509Certificates::X509Certificate* certificate; // 0x20
    ::System::Boolean result; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Net::Security::SslPolicyErrors sslPolicyErrors; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509Chain*, ::System::Net::Security::SslPolicyErrors, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21221140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Security::Cryptography::X509Certificates::X509Certificate* a2, ::System::Security::Cryptography::X509Certificates::X509Chain* a3, ::System::Net::Security::SslPolicyErrors a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVERCERTVALIDATIONCALLBACK_CALLBACKCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509Chain*, ::System::Net::Security::SslPolicyErrors, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVERCERTVALIDATIONCALLBACK_CALLBACKCONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ServerCertValidationCallback__CallbackContext) == 0x30, "ServerCertValidationCallback__CallbackContext size mismatch");
static_assert(offsetof(ServerCertValidationCallback__CallbackContext, request) == 0x10, "ServerCertValidationCallback__CallbackContext.request offset mismatch");
static_assert(offsetof(ServerCertValidationCallback__CallbackContext, chain) == 0x18, "ServerCertValidationCallback__CallbackContext.chain offset mismatch");
static_assert(offsetof(ServerCertValidationCallback__CallbackContext, certificate) == 0x20, "ServerCertValidationCallback__CallbackContext.certificate offset mismatch");
static_assert(offsetof(ServerCertValidationCallback__CallbackContext, result) == 0x28, "ServerCertValidationCallback__CallbackContext.result offset mismatch");
static_assert(offsetof(ServerCertValidationCallback__CallbackContext, sslPolicyErrors) == 0x2C, "ServerCertValidationCallback__CallbackContext.sslPolicyErrors offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
