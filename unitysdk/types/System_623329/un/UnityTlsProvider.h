#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Mono_Security_EFBD0C/MonoTlsProvider.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define MONO_UNITY_UNITYTLSPROVIDER_CTOR_OFFSET UNITYSDK_OFFSET(0x2117E780)
#define MONO_UNITY_UNITYTLSPROVIDER_GET_NAME_OFFSET UNITYSDK_OFFSET(0x2117E610)
#define MONO_UNITY_UNITYTLSPROVIDER_GET_ID_OFFSET UNITYSDK_OFFSET(0x2117E620)
#define MONO_UNITY_UNITYTLSPROVIDER_GET_SUPPORTSSSLSTREAM_OFFSET UNITYSDK_OFFSET(0x2117E660)
#define MONO_UNITY_UNITYTLSPROVIDER_GET_SUPPORTSMONOEXTENSIONS_OFFSET UNITYSDK_OFFSET(0x2117E670)
#define MONO_UNITY_UNITYTLSPROVIDER_GET_SUPPORTSCONNECTIONINFO_OFFSET UNITYSDK_OFFSET(0x2117E680)
#define MONO_UNITY_UNITYTLSPROVIDER_GET_SUPPORTSCLEANSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x2117E690)
#define MONO_UNITY_UNITYTLSPROVIDER_GET_SUPPORTEDPROTOCOLS_OFFSET UNITYSDK_OFFSET(0x2117E6A0)
#define MONO_UNITY_UNITYTLSPROVIDER_CREATESSLSTREAM_OFFSET UNITYSDK_OFFSET(0x21177E50)
#define MONO_UNITY_UNITYTLSPROVIDER_CREATESSLSTREAMINTERNAL_OFFSET UNITYSDK_OFFSET(0x2117E6B0)
#define MONO_UNITY_UNITYTLSPROVIDER_VALIDATECERTIFICATE_OFFSET UNITYSDK_OFFSET(0x2116FD60)

namespace Mono::Unity {
namespace offsets {
struct UnityTlsProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2403u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2117E780u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x2117E610u;
    static constexpr int kSlot_get_Name = 5;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x2117E620u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_get_SupportsSslStream = 0x2117E660u;
    static constexpr int kSlot_get_SupportsSslStream = 6;
    static constexpr ::std::uintptr_t kRva_get_SupportsMonoExtensions = 0x2117E670u;
    static constexpr int kSlot_get_SupportsMonoExtensions = 8;
    static constexpr ::std::uintptr_t kRva_get_SupportsConnectionInfo = 0x2117E680u;
    static constexpr int kSlot_get_SupportsConnectionInfo = 7;
    static constexpr ::std::uintptr_t kRva_get_SupportsCleanShutdown = 0x2117E690u;
    static constexpr int kSlot_get_SupportsCleanShutdown = 13;
    static constexpr ::std::uintptr_t kRva_get_SupportedProtocols = 0x2117E6A0u;
    static constexpr int kSlot_get_SupportedProtocols = 9;
    static constexpr ::std::uintptr_t kRva_CreateSslStream = 0x21177E50u;
    static constexpr int kSlot_CreateSslStream = 10;
    static constexpr ::std::uintptr_t kRva_CreateSslStreamInternal = 0x2117E6B0u;
    static constexpr int kSlot_CreateSslStreamInternal = 11;
    static constexpr ::std::uintptr_t kRva_ValidateCertificate = 0x2116FD60u;
    static constexpr int kSlot_ValidateCertificate = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityTlsProvider_TypeDefinitionIndex = 2403u;
#pragma pack(push, 1)
class UnityTlsProvider : public ::Mono::Security::Interface::MonoTlsProvider {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2117E780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSPROVIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSPROVIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x2117E610u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSPROVIDER_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSPROVIDER_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ID = ::System::Guid (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x2117E620u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::Guid get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSPROVIDER_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Guid (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSPROVIDER_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Guid CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::Guid>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_SupportsSslStream = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SupportsSslStream { static constexpr ::std::uintptr_t rva = 0x2117E660u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_SupportsSslStream"; using Fn = Fn_get_SupportsSslStream; };
    ::System::Boolean get_SupportsSslStream(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSPROVIDER_GET_SUPPORTSSSLSTREAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSPROVIDER_GET_SUPPORTSSSLSTREAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_SupportsSslStream() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_SupportsMonoExtensions = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SupportsMonoExtensions { static constexpr ::std::uintptr_t rva = 0x2117E670u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_SupportsMonoExtensions"; using Fn = Fn_get_SupportsMonoExtensions; };
    ::System::Boolean get_SupportsMonoExtensions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSPROVIDER_GET_SUPPORTSMONOEXTENSIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSPROVIDER_GET_SUPPORTSMONOEXTENSIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_SupportsMonoExtensions() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_SupportsConnectionInfo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SupportsConnectionInfo { static constexpr ::std::uintptr_t rva = 0x2117E680u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_SupportsConnectionInfo"; using Fn = Fn_get_SupportsConnectionInfo; };
    ::System::Boolean get_SupportsConnectionInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSPROVIDER_GET_SUPPORTSCONNECTIONINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSPROVIDER_GET_SUPPORTSCONNECTIONINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_SupportsConnectionInfo() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_SupportsCleanShutdown = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SupportsCleanShutdown { static constexpr ::std::uintptr_t rva = 0x2117E690u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_SupportsCleanShutdown"; using Fn = Fn_get_SupportsCleanShutdown; };
    ::System::Boolean get_SupportsCleanShutdown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSPROVIDER_GET_SUPPORTSCLEANSHUTDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSPROVIDER_GET_SUPPORTSCLEANSHUTDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_SupportsCleanShutdown() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_SupportedProtocols = ::System::Security::Authentication::SslProtocols (*)(void*, const ::MethodInfo*);
    struct Hook_get_SupportedProtocols { static constexpr ::std::uintptr_t rva = 0x2117E6A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_SupportedProtocols"; using Fn = Fn_get_SupportedProtocols; };
    ::System::Security::Authentication::SslProtocols get_SupportedProtocols(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSPROVIDER_GET_SUPPORTEDPROTOCOLS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Authentication::SslProtocols (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSPROVIDER_GET_SUPPORTEDPROTOCOLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Security::Authentication::SslProtocols CallVirtual_get_SupportedProtocols() {
        return ::unitysdk::invoke_virtual<::System::Security::Authentication::SslProtocols>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreateSslStream = ::Mono::Security::Interface::IMonoSslStream* (*)(void*, ::System::IO::Stream*, ::System::Boolean, ::Mono::Security::Interface::MonoTlsSettings*, const ::MethodInfo*);
    struct Hook_CreateSslStream { static constexpr ::std::uintptr_t rva = 0x21177E50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CreateSslStream"; using Fn = Fn_CreateSslStream; };
    ::Mono::Security::Interface::IMonoSslStream* CreateSslStream(::System::IO::Stream* a1, ::System::Boolean a2, ::Mono::Security::Interface::MonoTlsSettings* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSPROVIDER_CREATESSLSTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Interface::IMonoSslStream* (*)(void*, ::System::IO::Stream*, ::System::Boolean, ::Mono::Security::Interface::MonoTlsSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSPROVIDER_CREATESSLSTREAM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Mono::Security::Interface::IMonoSslStream* CallVirtual_CreateSslStream(::System::IO::Stream* a1, ::System::Boolean a2, ::Mono::Security::Interface::MonoTlsSettings* a3) {
        return ::unitysdk::invoke_virtual<::Mono::Security::Interface::IMonoSslStream*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3);
    }
    using Fn_CreateSslStreamInternal = ::Mono::Security::Interface::IMonoSslStream* (*)(void*, ::System::Net::Security::SslStream*, ::System::IO::Stream*, ::System::Boolean, ::Mono::Security::Interface::MonoTlsSettings*, const ::MethodInfo*);
    struct Hook_CreateSslStreamInternal { static constexpr ::std::uintptr_t rva = 0x2117E6B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "CreateSslStreamInternal"; using Fn = Fn_CreateSslStreamInternal; };
    ::Mono::Security::Interface::IMonoSslStream* CreateSslStreamInternal(::System::Net::Security::SslStream* a1, ::System::IO::Stream* a2, ::System::Boolean a3, ::Mono::Security::Interface::MonoTlsSettings* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSPROVIDER_CREATESSLSTREAMINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Interface::IMonoSslStream* (*)(void*, ::System::Net::Security::SslStream*, ::System::IO::Stream*, ::System::Boolean, ::Mono::Security::Interface::MonoTlsSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSPROVIDER_CREATESSLSTREAMINTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::Mono::Security::Interface::IMonoSslStream* CallVirtual_CreateSslStreamInternal(::System::Net::Security::SslStream* a1, ::System::IO::Stream* a2, ::System::Boolean a3, ::Mono::Security::Interface::MonoTlsSettings* a4) {
        return ::unitysdk::invoke_virtual<::Mono::Security::Interface::IMonoSslStream*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3, a4);
    }
    using Fn_ValidateCertificate = ::System::Boolean (*)(void*, ::Mono::Security::Interface::ICertificateValidator2*, ::System::String*, ::System::Boolean, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Boolean, ::System::Security::Cryptography::X509Certificates::X509Chain**, ::Mono::Security::Interface::MonoSslPolicyErrors*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ValidateCertificate { static constexpr ::std::uintptr_t rva = 0x2116FD60u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ValidateCertificate"; using Fn = Fn_ValidateCertificate; };
    ::System::Boolean ValidateCertificate(::Mono::Security::Interface::ICertificateValidator2* a1, ::System::String* a2, ::System::Boolean a3, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* a4, ::System::Boolean a5, ::System::Security::Cryptography::X509Certificates::X509Chain** a6, ::Mono::Security::Interface::MonoSslPolicyErrors* a7, ::System::Int32* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSPROVIDER_VALIDATECERTIFICATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Mono::Security::Interface::ICertificateValidator2*, ::System::String*, ::System::Boolean, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Boolean, ::System::Security::Cryptography::X509Certificates::X509Chain**, ::Mono::Security::Interface::MonoSslPolicyErrors*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSPROVIDER_VALIDATECERTIFICATE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ValidateCertificate(::Mono::Security::Interface::ICertificateValidator2* a1, ::System::String* a2, ::System::Boolean a3, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* a4, ::System::Boolean a5, ::System::Security::Cryptography::X509Certificates::X509Chain** a6, ::Mono::Security::Interface::MonoSslPolicyErrors* a7, ::System::Int32* a8) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3, a4, a5, a6, a7, a8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityTlsProvider) == 0x10, "UnityTlsProvider size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Unity
