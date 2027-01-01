#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/mo/MobileAuthenticatedStream.h"

#define MONO_UNITY_UNITYTLSSTREAM_CTOR_OFFSET UNITYSDK_OFFSET(0x2117E730)
#define MONO_UNITY_UNITYTLSSTREAM_CREATECONTEXT_OFFSET UNITYSDK_OFFSET(0x211751D0)

namespace Mono::Unity {
namespace offsets {
struct UnityTlsStream_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2404u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2117E730u;
    static constexpr ::std::uintptr_t kRva_CreateContext = 0x211751D0u;
    static constexpr int kSlot_CreateContext = 55;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityTlsStream_TypeDefinitionIndex = 2404u;
#pragma pack(push, 1)
class UnityTlsStream : public ::Mono::Net::Security::MobileAuthenticatedStream {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IO::Stream*, ::System::Boolean, ::System::Net::Security::SslStream*, ::Mono::Security::Interface::MonoTlsSettings*, ::Mono::Security::Interface::MonoTlsProvider*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2117E730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IO::Stream* a1, ::System::Boolean a2, ::System::Net::Security::SslStream* a3, ::Mono::Security::Interface::MonoTlsSettings* a4, ::Mono::Security::Interface::MonoTlsProvider* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSSTREAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::System::Boolean, ::System::Net::Security::SslStream*, ::Mono::Security::Interface::MonoTlsSettings*, ::Mono::Security::Interface::MonoTlsProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSSTREAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateContext = ::Mono::Net::Security::MobileTlsContext* (*)(void*, ::System::Boolean, ::System::String*, ::System::Security::Authentication::SslProtocols, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateContext { static constexpr ::std::uintptr_t rva = 0x211751D0u; static constexpr int slot = 55; static constexpr ::std::string_view name = "CreateContext"; using Fn = Fn_CreateContext; };
    ::Mono::Net::Security::MobileTlsContext* CreateContext(::System::Boolean a1, ::System::String* a2, ::System::Security::Authentication::SslProtocols a3, ::System::Security::Cryptography::X509Certificates::X509Certificate* a4, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSSTREAM_CREATECONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Net::Security::MobileTlsContext* (*)(void*, ::System::Boolean, ::System::String*, ::System::Security::Authentication::SslProtocols, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSSTREAM_CREATECONTEXT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::Mono::Net::Security::MobileTlsContext* CallVirtual_CreateContext(::System::Boolean a1, ::System::String* a2, ::System::Security::Authentication::SslProtocols a3, ::System::Security::Cryptography::X509Certificates::X509Certificate* a4, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* a5, ::System::Boolean a6) {
        return ::unitysdk::invoke_virtual<::Mono::Net::Security::MobileTlsContext*>(reinterpret_cast<::Il2CppObject*>(this), 55, a1, a2, a3, a4, a5, a6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityTlsStream) == 0xA0, "UnityTlsStream size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Unity
