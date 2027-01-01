#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/un/UnityTls__unitytls_x509list_ref.h"

#define MONO_UNITY_CERTHELPER_ADDCERTIFICATESTONATIVECHAIN_OFFSET UNITYSDK_OFFSET(0x211784C0)
#define MONO_UNITY_CERTHELPER_ADDCERTIFICATETONATIVECHAIN_OFFSET UNITYSDK_OFFSET(0x211786B0)
#define MONO_UNITY_CERTHELPER_NATIVECHAINTOMANAGEDCOLLECTION_OFFSET UNITYSDK_OFFSET(0x21178A10)

namespace Mono::Unity {
namespace offsets {
struct CertHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2347u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AddCertificatesToNativeChain = 0x211784C0u;
    static constexpr ::std::uintptr_t kRva_AddCertificateToNativeChain = 0x211786B0u;
    static constexpr ::std::uintptr_t kRva_NativeChainToManagedCollection = 0x21178A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CertHelper_TypeDefinitionIndex = 2347u;
#pragma pack(push, 1)
class CertHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AddCertificatesToNativeChain = ::System::Void (*)(::Mono::Unity::UnityTls__unitytls_x509list*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::Mono::Unity::UnityTls__unitytls_errorstate*, const ::MethodInfo*);
    struct Hook_AddCertificatesToNativeChain { static constexpr ::std::uintptr_t rva = 0x211784C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCertificatesToNativeChain"; using Fn = Fn_AddCertificatesToNativeChain; };
    static ::System::Void AddCertificatesToNativeChain(::Mono::Unity::UnityTls__unitytls_x509list* a1, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* a2, ::Mono::Unity::UnityTls__unitytls_errorstate* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_CERTHELPER_ADDCERTIFICATESTONATIVECHAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Mono::Unity::UnityTls__unitytls_x509list*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::Mono::Unity::UnityTls__unitytls_errorstate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_CERTHELPER_ADDCERTIFICATESTONATIVECHAIN_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AddCertificateToNativeChain = ::System::Void (*)(::Mono::Unity::UnityTls__unitytls_x509list*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::Mono::Unity::UnityTls__unitytls_errorstate*, const ::MethodInfo*);
    struct Hook_AddCertificateToNativeChain { static constexpr ::std::uintptr_t rva = 0x211786B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCertificateToNativeChain"; using Fn = Fn_AddCertificateToNativeChain; };
    static ::System::Void AddCertificateToNativeChain(::Mono::Unity::UnityTls__unitytls_x509list* a1, ::System::Security::Cryptography::X509Certificates::X509Certificate* a2, ::Mono::Unity::UnityTls__unitytls_errorstate* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_CERTHELPER_ADDCERTIFICATETONATIVECHAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Mono::Unity::UnityTls__unitytls_x509list*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::Mono::Unity::UnityTls__unitytls_errorstate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_CERTHELPER_ADDCERTIFICATETONATIVECHAIN_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NativeChainToManagedCollection = ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* (*)(::Mono::Unity::UnityTls__unitytls_x509list_ref, ::Mono::Unity::UnityTls__unitytls_errorstate*, const ::MethodInfo*);
    struct Hook_NativeChainToManagedCollection { static constexpr ::std::uintptr_t rva = 0x21178A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeChainToManagedCollection"; using Fn = Fn_NativeChainToManagedCollection; };
    static ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* NativeChainToManagedCollection(::Mono::Unity::UnityTls__unitytls_x509list_ref a1, ::Mono::Unity::UnityTls__unitytls_errorstate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_CERTHELPER_NATIVECHAINTOMANAGEDCOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::X509Certificates::X509CertificateCollection* (*)(::Mono::Unity::UnityTls__unitytls_x509list_ref, ::Mono::Unity::UnityTls__unitytls_errorstate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_CERTHELPER_NATIVECHAINTOMANAGEDCOLLECTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CertHelper) == 0x10, "CertHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Unity
