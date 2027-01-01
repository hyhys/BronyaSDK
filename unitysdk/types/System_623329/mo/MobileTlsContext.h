#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ss/SslProtocols.h"

#define MONO_NET_SECURITY_MOBILETLSCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x21175DF0)
#define MONO_NET_SECURITY_MOBILETLSCONTEXT_GET_PARENT_OFFSET UNITYSDK_OFFSET(0x21175EE0)
#define MONO_NET_SECURITY_MOBILETLSCONTEXT_GET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x21175EF0)
#define MONO_NET_SECURITY_MOBILETLSCONTEXT_GET_ISSERVER_OFFSET UNITYSDK_OFFSET(0x21175F10)
#define MONO_NET_SECURITY_MOBILETLSCONTEXT_GET_TARGETHOST_OFFSET UNITYSDK_OFFSET(0x21175F20)
#define MONO_NET_SECURITY_MOBILETLSCONTEXT_GET_SERVERNAME_OFFSET UNITYSDK_OFFSET(0x21175F30)
#define MONO_NET_SECURITY_MOBILETLSCONTEXT_GET_CLIENTCERTIFICATES_OFFSET UNITYSDK_OFFSET(0x21175F40)
#define MONO_NET_SECURITY_MOBILETLSCONTEXT_GET_LOCALSERVERCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x21175F50)
#define MONO_NET_SECURITY_MOBILETLSCONTEXT_VALIDATECERTIFICATE_OFFSET UNITYSDK_OFFSET(0x21175F60)
#define MONO_NET_SECURITY_MOBILETLSCONTEXT_VALIDATECERTIFICATE_OFFSET_2 UNITYSDK_OFFSET(0x21175FB0)
#define MONO_NET_SECURITY_MOBILETLSCONTEXT_SELECTCLIENTCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x21176000)
#define MONO_NET_SECURITY_MOBILETLSCONTEXT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21173040)
#define MONO_NET_SECURITY_MOBILETLSCONTEXT_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x211761E0)
#define MONO_NET_SECURITY_MOBILETLSCONTEXT_FINALIZE_OFFSET UNITYSDK_OFFSET(0x211761F0)

namespace Mono::Net::Security {
namespace offsets {
struct MobileTlsContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2443u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_clientCertificates = 0x10u;
    static constexpr ::std::size_t kField_certificateValidator = 0x18u;
    static constexpr ::std::size_t kField_targetHost = 0x20u;
    static constexpr ::std::size_t kField_serverName = 0x28u;
    static constexpr ::std::size_t kField_parent = 0x30u;
    static constexpr ::std::size_t kField_serverCertificate = 0x38u;
    static constexpr ::std::size_t kField_enabledProtocols = 0x40u;
    static constexpr ::std::size_t kField_serverMode = 0x44u;
    static constexpr ::std::size_t kField_askForClientCert = 0x45u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21175DF0u;
    static constexpr ::std::uintptr_t kRva_get_Parent = 0x21175EE0u;
    static constexpr ::std::uintptr_t kRva_get_Settings = 0x21175EF0u;
    static constexpr ::std::uintptr_t kRva_get_IsServer = 0x21175F10u;
    static constexpr ::std::uintptr_t kRva_get_TargetHost = 0x21175F20u;
    static constexpr ::std::uintptr_t kRva_get_ServerName = 0x21175F30u;
    static constexpr ::std::uintptr_t kRva_get_ClientCertificates = 0x21175F40u;
    static constexpr ::std::uintptr_t kRva_get_LocalServerCertificate = 0x21175F50u;
    static constexpr ::std::uintptr_t kRva_ValidateCertificate = 0x21175F60u;
    static constexpr ::std::uintptr_t kRva_ValidateCertificate_2 = 0x21175FB0u;
    static constexpr ::std::uintptr_t kRva_SelectClientCertificate = 0x21176000u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21173040u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x211761E0u;
    static constexpr int kSlot_Dispose_2 = 13;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x211761F0u;
    static constexpr int kSlot_Finalize = 1;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MobileTlsContext_TypeDefinitionIndex = 2443u;
#pragma pack(push, 1)
class MobileTlsContext : public ::Il2CppObject {
public:
    ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* clientCertificates; // 0x10
    ::Mono::Security::Interface::ICertificateValidator2* certificateValidator; // 0x18
    ::System::String* targetHost; // 0x20
    ::System::String* serverName; // 0x28
    ::Mono::Net::Security::MobileAuthenticatedStream* parent; // 0x30
    ::System::Security::Cryptography::X509Certificates::X509Certificate* serverCertificate; // 0x38
    ::System::Security::Authentication::SslProtocols enabledProtocols; // 0x40
    ::System::Boolean serverMode; // 0x44
    ::System::Boolean askForClientCert; // 0x45
    ::std::uint8_t _tail_pad_0x46[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Mono::Net::Security::MobileAuthenticatedStream*, ::System::Boolean, ::System::String*, ::System::Security::Authentication::SslProtocols, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21175DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Mono::Net::Security::MobileAuthenticatedStream* a1, ::System::Boolean a2, ::System::String* a3, ::System::Security::Authentication::SslProtocols a4, ::System::Security::Cryptography::X509Certificates::X509Certificate* a5, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILETLSCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Net::Security::MobileAuthenticatedStream*, ::System::Boolean, ::System::String*, ::System::Security::Authentication::SslProtocols, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILETLSCONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_get_Parent = ::Mono::Net::Security::MobileAuthenticatedStream* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Parent { static constexpr ::std::uintptr_t rva = 0x21175EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parent"; using Fn = Fn_get_Parent; };
    ::Mono::Net::Security::MobileAuthenticatedStream* get_Parent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILETLSCONTEXT_GET_PARENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Net::Security::MobileAuthenticatedStream* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILETLSCONTEXT_GET_PARENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Settings = ::Mono::Security::Interface::MonoTlsSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Settings { static constexpr ::std::uintptr_t rva = 0x21175EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Settings"; using Fn = Fn_get_Settings; };
    ::Mono::Security::Interface::MonoTlsSettings* get_Settings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILETLSCONTEXT_GET_SETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Interface::MonoTlsSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILETLSCONTEXT_GET_SETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsServer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsServer { static constexpr ::std::uintptr_t rva = 0x21175F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsServer"; using Fn = Fn_get_IsServer; };
    ::System::Boolean get_IsServer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILETLSCONTEXT_GET_ISSERVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILETLSCONTEXT_GET_ISSERVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetHost = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetHost { static constexpr ::std::uintptr_t rva = 0x21175F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetHost"; using Fn = Fn_get_TargetHost; };
    ::System::String* get_TargetHost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILETLSCONTEXT_GET_TARGETHOST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILETLSCONTEXT_GET_TARGETHOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ServerName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServerName { static constexpr ::std::uintptr_t rva = 0x21175F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServerName"; using Fn = Fn_get_ServerName; };
    ::System::String* get_ServerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILETLSCONTEXT_GET_SERVERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILETLSCONTEXT_GET_SERVERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ClientCertificates = ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClientCertificates { static constexpr ::std::uintptr_t rva = 0x21175F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClientCertificates"; using Fn = Fn_get_ClientCertificates; };
    ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* get_ClientCertificates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILETLSCONTEXT_GET_CLIENTCERTIFICATES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::X509Certificates::X509CertificateCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILETLSCONTEXT_GET_CLIENTCERTIFICATES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LocalServerCertificate = ::System::Security::Cryptography::X509Certificates::X509Certificate* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalServerCertificate { static constexpr ::std::uintptr_t rva = 0x21175F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalServerCertificate"; using Fn = Fn_get_LocalServerCertificate; };
    ::System::Security::Cryptography::X509Certificates::X509Certificate* get_LocalServerCertificate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILETLSCONTEXT_GET_LOCALSERVERCERTIFICATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::X509Certificates::X509Certificate* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILETLSCONTEXT_GET_LOCALSERVERCERTIFICATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ValidateCertificate = ::System::Boolean (*)(void*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509Chain*, const ::MethodInfo*);
    struct Hook_ValidateCertificate { static constexpr ::std::uintptr_t rva = 0x21175F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateCertificate"; using Fn = Fn_ValidateCertificate; };
    ::System::Boolean ValidateCertificate(::System::Security::Cryptography::X509Certificates::X509Certificate* a1, ::System::Security::Cryptography::X509Certificates::X509Chain* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILETLSCONTEXT_VALIDATECERTIFICATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509Chain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILETLSCONTEXT_VALIDATECERTIFICATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ValidateCertificate_2 = ::System::Boolean (*)(void*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, const ::MethodInfo*);
    struct Hook_ValidateCertificate_2 { static constexpr ::std::uintptr_t rva = 0x21175FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateCertificate"; using Fn = Fn_ValidateCertificate_2; };
    ::System::Boolean ValidateCertificate_2(::System::Security::Cryptography::X509Certificates::X509CertificateCollection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILETLSCONTEXT_VALIDATECERTIFICATE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILETLSCONTEXT_VALIDATECERTIFICATE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SelectClientCertificate = ::System::Security::Cryptography::X509Certificates::X509Certificate* (*)(void*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_SelectClientCertificate { static constexpr ::std::uintptr_t rva = 0x21176000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectClientCertificate"; using Fn = Fn_SelectClientCertificate; };
    ::System::Security::Cryptography::X509Certificates::X509Certificate* SelectClientCertificate(::System::Security::Cryptography::X509Certificates::X509Certificate* a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILETLSCONTEXT_SELECTCLIENTCERTIFICATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::X509Certificates::X509Certificate* (*)(void*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILETLSCONTEXT_SELECTCLIENTCERTIFICATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21173040u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILETLSCONTEXT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILETLSCONTEXT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x211761E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILETLSCONTEXT_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILETLSCONTEXT_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x211761F0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILETLSCONTEXT_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILETLSCONTEXT_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MobileTlsContext) == 0x48, "MobileTlsContext size mismatch");
static_assert(offsetof(MobileTlsContext, clientCertificates) == 0x10, "MobileTlsContext.clientCertificates offset mismatch");
static_assert(offsetof(MobileTlsContext, certificateValidator) == 0x18, "MobileTlsContext.certificateValidator offset mismatch");
static_assert(offsetof(MobileTlsContext, targetHost) == 0x20, "MobileTlsContext.targetHost offset mismatch");
static_assert(offsetof(MobileTlsContext, serverName) == 0x28, "MobileTlsContext.serverName offset mismatch");
static_assert(offsetof(MobileTlsContext, parent) == 0x30, "MobileTlsContext.parent offset mismatch");
static_assert(offsetof(MobileTlsContext, serverCertificate) == 0x38, "MobileTlsContext.serverCertificate offset mismatch");
static_assert(offsetof(MobileTlsContext, enabledProtocols) == 0x40, "MobileTlsContext.enabledProtocols offset mismatch");
static_assert(offsetof(MobileTlsContext, serverMode) == 0x44, "MobileTlsContext.serverMode offset mismatch");
static_assert(offsetof(MobileTlsContext, askForClientCert) == 0x45, "MobileTlsContext.askForClientCert offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net::Security
