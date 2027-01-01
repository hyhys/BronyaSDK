#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_NET_SECURITY_CHAINVALIDATIONHELPER_CTOR_OFFSET UNITYSDK_OFFSET(0x2116EC70)
#define MONO_NET_SECURITY_CHAINVALIDATIONHELPER_GETINTERNALVALIDATOR_OFFSET UNITYSDK_OFFSET(0x2116EC00)
#define MONO_NET_SECURITY_CHAINVALIDATIONHELPER_CREATE_OFFSET UNITYSDK_OFFSET(0x2116F010)
#define MONO_NET_SECURITY_CHAINVALIDATIONHELPER_DEFAULTSELECTIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x2116F220)
#define MONO_NET_SECURITY_CHAINVALIDATIONHELPER_GET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x2116F370)
#define MONO_NET_SECURITY_CHAINVALIDATIONHELPER_SELECTCLIENTCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x2116F380)
#define MONO_NET_SECURITY_CHAINVALIDATIONHELPER_VALIDATECERTIFICATE_OFFSET UNITYSDK_OFFSET(0x2116F3D0)
#define MONO_NET_SECURITY_CHAINVALIDATIONHELPER_VALIDATECERTIFICATE_OFFSET_2 UNITYSDK_OFFSET(0x2116F680)
#define MONO_NET_SECURITY_CHAINVALIDATIONHELPER_VALIDATECHAIN_OFFSET UNITYSDK_OFFSET(0x2116F5B0)
#define MONO_NET_SECURITY_CHAINVALIDATIONHELPER_VALIDATECHAIN_OFFSET_2 UNITYSDK_OFFSET(0x2116F800)

namespace Mono::Net::Security {
namespace offsets {
struct ChainValidationHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2435u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_request = 0x10u;
    static constexpr ::std::size_t kField_callbackWrapper = 0x18u;
    static constexpr ::std::size_t kField_provider = 0x20u;
    static constexpr ::std::size_t kField_certSelectionCallback = 0x28u;
    static constexpr ::std::size_t kField_sender = 0x30u;
    static constexpr ::std::size_t kField_tlsStream = 0x38u;
    static constexpr ::std::size_t kField_settings = 0x40u;
    static constexpr ::std::size_t kField_certValidationCallback = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2116EC70u;
    static constexpr ::std::uintptr_t kRva_GetInternalValidator = 0x2116EC00u;
    static constexpr ::std::uintptr_t kRva_Create = 0x2116F010u;
    static constexpr ::std::uintptr_t kRva_DefaultSelectionCallback = 0x2116F220u;
    static constexpr ::std::uintptr_t kRva_get_Settings = 0x2116F370u;
    static constexpr int kSlot_get_Settings = 5;
    static constexpr ::std::uintptr_t kRva_SelectClientCertificate = 0x2116F380u;
    static constexpr int kSlot_SelectClientCertificate = 6;
    static constexpr ::std::uintptr_t kRva_ValidateCertificate = 0x2116F3D0u;
    static constexpr int kSlot_ValidateCertificate = 7;
    static constexpr ::std::uintptr_t kRva_ValidateCertificate_2 = 0x2116F680u;
    static constexpr int kSlot_ValidateCertificate_2 = 4;
    static constexpr ::std::uintptr_t kRva_ValidateChain = 0x2116F5B0u;
    static constexpr ::std::uintptr_t kRva_ValidateChain_2 = 0x2116F800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChainValidationHelper_TypeDefinitionIndex = 2435u;
#pragma pack(push, 1)
class ChainValidationHelper : public ::Il2CppObject {
public:
    ::System::Net::HttpWebRequest* request; // 0x10
    ::Mono::Net::Security::ServerCertValidationCallbackWrapper* callbackWrapper; // 0x18
    ::Mono::Security::Interface::MonoTlsProvider* provider; // 0x20
    ::System::Net::Security::LocalCertSelectionCallback* certSelectionCallback; // 0x28
    ::Il2CppObject* sender; // 0x30
    ::Mono::Net::Security::MonoTlsStream* tlsStream; // 0x38
    ::Mono::Security::Interface::MonoTlsSettings* settings; // 0x40
    ::System::Net::ServerCertValidationCallback* certValidationCallback; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Mono::Security::Interface::MonoTlsProvider*, ::Mono::Security::Interface::MonoTlsSettings*, ::System::Boolean, ::Mono::Net::Security::MonoTlsStream*, ::Mono::Net::Security::ServerCertValidationCallbackWrapper*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2116EC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Mono::Security::Interface::MonoTlsProvider* a1, ::Mono::Security::Interface::MonoTlsSettings* a2, ::System::Boolean a3, ::Mono::Net::Security::MonoTlsStream* a4, ::Mono::Net::Security::ServerCertValidationCallbackWrapper* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_CHAINVALIDATIONHELPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::Interface::MonoTlsProvider*, ::Mono::Security::Interface::MonoTlsSettings*, ::System::Boolean, ::Mono::Net::Security::MonoTlsStream*, ::Mono::Net::Security::ServerCertValidationCallbackWrapper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_CHAINVALIDATIONHELPER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetInternalValidator = ::Mono::Security::Interface::ICertificateValidator* (*)(::Mono::Security::Interface::MonoTlsProvider*, ::Mono::Security::Interface::MonoTlsSettings*, const ::MethodInfo*);
    struct Hook_GetInternalValidator { static constexpr ::std::uintptr_t rva = 0x2116EC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInternalValidator"; using Fn = Fn_GetInternalValidator; };
    static ::Mono::Security::Interface::ICertificateValidator* GetInternalValidator(::Mono::Security::Interface::MonoTlsProvider* a1, ::Mono::Security::Interface::MonoTlsSettings* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_CHAINVALIDATIONHELPER_GETINTERNALVALIDATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Interface::ICertificateValidator* (*)(::Mono::Security::Interface::MonoTlsProvider*, ::Mono::Security::Interface::MonoTlsSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_CHAINVALIDATIONHELPER_GETINTERNALVALIDATOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Create = ::Mono::Net::Security::ChainValidationHelper* (*)(::Mono::Security::Interface::MonoTlsProvider*, ::Mono::Security::Interface::MonoTlsSettings**, ::Mono::Net::Security::MonoTlsStream*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x2116F010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::Mono::Net::Security::ChainValidationHelper* Create(::Mono::Security::Interface::MonoTlsProvider* a1, ::Mono::Security::Interface::MonoTlsSettings** a2, ::Mono::Net::Security::MonoTlsStream* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_CHAINVALIDATIONHELPER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Net::Security::ChainValidationHelper* (*)(::Mono::Security::Interface::MonoTlsProvider*, ::Mono::Security::Interface::MonoTlsSettings**, ::Mono::Net::Security::MonoTlsStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_CHAINVALIDATIONHELPER_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DefaultSelectionCallback = ::System::Security::Cryptography::X509Certificates::X509Certificate* (*)(::System::String*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_DefaultSelectionCallback { static constexpr ::std::uintptr_t rva = 0x2116F220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DefaultSelectionCallback"; using Fn = Fn_DefaultSelectionCallback; };
    static ::System::Security::Cryptography::X509Certificates::X509Certificate* DefaultSelectionCallback(::System::String* a1, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* a2, ::System::Security::Cryptography::X509Certificates::X509Certificate* a3, ::Il2CppArray<::System::String*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_CHAINVALIDATIONHELPER_DEFAULTSELECTIONCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::X509Certificates::X509Certificate* (*)(::System::String*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_CHAINVALIDATIONHELPER_DEFAULTSELECTIONCALLBACK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Settings = ::Mono::Security::Interface::MonoTlsSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Settings { static constexpr ::std::uintptr_t rva = 0x2116F370u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Settings"; using Fn = Fn_get_Settings; };
    ::Mono::Security::Interface::MonoTlsSettings* get_Settings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_CHAINVALIDATIONHELPER_GET_SETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Interface::MonoTlsSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_CHAINVALIDATIONHELPER_GET_SETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Mono::Security::Interface::MonoTlsSettings* CallVirtual_get_Settings() {
        return ::unitysdk::invoke_virtual<::Mono::Security::Interface::MonoTlsSettings*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SelectClientCertificate = ::System::Boolean (*)(void*, ::System::String*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::Il2CppArray<::System::String*>*, ::System::Security::Cryptography::X509Certificates::X509Certificate**, const ::MethodInfo*);
    struct Hook_SelectClientCertificate { static constexpr ::std::uintptr_t rva = 0x2116F380u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SelectClientCertificate"; using Fn = Fn_SelectClientCertificate; };
    ::System::Boolean SelectClientCertificate(::System::String* a1, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* a2, ::System::Security::Cryptography::X509Certificates::X509Certificate* a3, ::Il2CppArray<::System::String*>* a4, ::System::Security::Cryptography::X509Certificates::X509Certificate** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_CHAINVALIDATIONHELPER_SELECTCLIENTCERTIFICATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::Il2CppArray<::System::String*>*, ::System::Security::Cryptography::X509Certificates::X509Certificate**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_CHAINVALIDATIONHELPER_SELECTCLIENTCERTIFICATE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SelectClientCertificate(::System::String* a1, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* a2, ::System::Security::Cryptography::X509Certificates::X509Certificate* a3, ::Il2CppArray<::System::String*>* a4, ::System::Security::Cryptography::X509Certificates::X509Certificate** a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4, a5);
    }
    using Fn_ValidateCertificate = ::Mono::Security::Interface::ValidationResult* (*)(void*, ::System::String*, ::System::Boolean, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, const ::MethodInfo*);
    struct Hook_ValidateCertificate { static constexpr ::std::uintptr_t rva = 0x2116F3D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ValidateCertificate"; using Fn = Fn_ValidateCertificate; };
    ::Mono::Security::Interface::ValidationResult* ValidateCertificate(::System::String* a1, ::System::Boolean a2, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_CHAINVALIDATIONHELPER_VALIDATECERTIFICATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Interface::ValidationResult* (*)(void*, ::System::String*, ::System::Boolean, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_CHAINVALIDATIONHELPER_VALIDATECERTIFICATE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Mono::Security::Interface::ValidationResult* CallVirtual_ValidateCertificate(::System::String* a1, ::System::Boolean a2, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* a3) {
        return ::unitysdk::invoke_virtual<::Mono::Security::Interface::ValidationResult*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_ValidateCertificate_2 = ::Mono::Security::Interface::ValidationResult* (*)(void*, ::System::String*, ::System::Boolean, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509Chain*, const ::MethodInfo*);
    struct Hook_ValidateCertificate_2 { static constexpr ::std::uintptr_t rva = 0x2116F680u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ValidateCertificate"; using Fn = Fn_ValidateCertificate_2; };
    ::Mono::Security::Interface::ValidationResult* ValidateCertificate_2(::System::String* a1, ::System::Boolean a2, ::System::Security::Cryptography::X509Certificates::X509Certificate* a3, ::System::Security::Cryptography::X509Certificates::X509Chain* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_CHAINVALIDATIONHELPER_VALIDATECERTIFICATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Interface::ValidationResult* (*)(void*, ::System::String*, ::System::Boolean, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509Chain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_CHAINVALIDATIONHELPER_VALIDATECERTIFICATE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::Mono::Security::Interface::ValidationResult* CallVirtual_ValidateCertificate_2(::System::String* a1, ::System::Boolean a2, ::System::Security::Cryptography::X509Certificates::X509Certificate* a3, ::System::Security::Cryptography::X509Certificates::X509Chain* a4) {
        return ::unitysdk::invoke_virtual<::Mono::Security::Interface::ValidationResult*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
    using Fn_ValidateChain = ::Mono::Security::Interface::ValidationResult* (*)(void*, ::System::String*, ::System::Boolean, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509Chain*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Net::Security::SslPolicyErrors, const ::MethodInfo*);
    struct Hook_ValidateChain { static constexpr ::std::uintptr_t rva = 0x2116F5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateChain"; using Fn = Fn_ValidateChain; };
    ::Mono::Security::Interface::ValidationResult* ValidateChain(::System::String* a1, ::System::Boolean a2, ::System::Security::Cryptography::X509Certificates::X509Certificate* a3, ::System::Security::Cryptography::X509Certificates::X509Chain* a4, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* a5, ::System::Net::Security::SslPolicyErrors a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_CHAINVALIDATIONHELPER_VALIDATECHAIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Interface::ValidationResult* (*)(void*, ::System::String*, ::System::Boolean, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509Chain*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Net::Security::SslPolicyErrors, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_CHAINVALIDATIONHELPER_VALIDATECHAIN_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ValidateChain_2 = ::Mono::Security::Interface::ValidationResult* (*)(void*, ::System::String*, ::System::Boolean, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509Chain**, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Net::Security::SslPolicyErrors, const ::MethodInfo*);
    struct Hook_ValidateChain_2 { static constexpr ::std::uintptr_t rva = 0x2116F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateChain"; using Fn = Fn_ValidateChain_2; };
    ::Mono::Security::Interface::ValidationResult* ValidateChain_2(::System::String* a1, ::System::Boolean a2, ::System::Security::Cryptography::X509Certificates::X509Certificate* a3, ::System::Security::Cryptography::X509Certificates::X509Chain** a4, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* a5, ::System::Net::Security::SslPolicyErrors a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_CHAINVALIDATIONHELPER_VALIDATECHAIN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Interface::ValidationResult* (*)(void*, ::System::String*, ::System::Boolean, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509Chain**, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Net::Security::SslPolicyErrors, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_CHAINVALIDATIONHELPER_VALIDATECHAIN_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChainValidationHelper) == 0x50, "ChainValidationHelper size mismatch");
static_assert(offsetof(ChainValidationHelper, request) == 0x10, "ChainValidationHelper.request offset mismatch");
static_assert(offsetof(ChainValidationHelper, callbackWrapper) == 0x18, "ChainValidationHelper.callbackWrapper offset mismatch");
static_assert(offsetof(ChainValidationHelper, provider) == 0x20, "ChainValidationHelper.provider offset mismatch");
static_assert(offsetof(ChainValidationHelper, certSelectionCallback) == 0x28, "ChainValidationHelper.certSelectionCallback offset mismatch");
static_assert(offsetof(ChainValidationHelper, sender) == 0x30, "ChainValidationHelper.sender offset mismatch");
static_assert(offsetof(ChainValidationHelper, tlsStream) == 0x38, "ChainValidationHelper.tlsStream offset mismatch");
static_assert(offsetof(ChainValidationHelper, settings) == 0x40, "ChainValidationHelper.settings offset mismatch");
static_assert(offsetof(ChainValidationHelper, certValidationCallback) == 0x48, "ChainValidationHelper.certValidationCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net::Security
