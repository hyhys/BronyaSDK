#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/x5/X509Certificate2Impl.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_CTOR_OFFSET UNITYSDK_OFFSET(0x21258DB0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21258DC0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x212597E0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_CCTOR_OFFSET UNITYSDK_OFFSET(0x2125BA10)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x21258DA0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_CLONE_OFFSET UNITYSDK_OFFSET(0x21258E30)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GETISSUERNAME_OFFSET UNITYSDK_OFFSET(0x21258F30)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GETSUBJECTNAME_OFFSET UNITYSDK_OFFSET(0x21259090)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GETRAWCERTDATA_OFFSET UNITYSDK_OFFSET(0x212591F0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GETCERTHASH_OFFSET UNITYSDK_OFFSET(0x21259310)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GETVALIDFROM_OFFSET UNITYSDK_OFFSET(0x21259470)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GETVALIDUNTIL_OFFSET UNITYSDK_OFFSET(0x21259590)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_EQUALS_OFFSET UNITYSDK_OFFSET(0x212596B0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GETSERIALNUMBER_OFFSET UNITYSDK_OFFSET(0x212596C0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GET_PRIVATEKEY_OFFSET UNITYSDK_OFFSET(0x21256FE0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_SET_PRIVATEKEY_OFFSET UNITYSDK_OFFSET(0x212576E0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GET_PUBLICKEY_OFFSET UNITYSDK_OFFSET(0x21257990)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GET_SIGNATUREALGORITHM_OFFSET UNITYSDK_OFFSET(0x21257C50)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x21258010)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_IMPORTPKCS12_OFFSET UNITYSDK_OFFSET(0x212597F0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_IMPORT_OFFSET UNITYSDK_OFFSET(0x2125A530)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_RESET_OFFSET UNITYSDK_OFFSET(0x2125A6D0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2125A720)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x2125A770)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_APPENDBUFFER_OFFSET UNITYSDK_OFFSET(0x2125B910)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GET_INTERMEDIATECERTIFICATES_OFFSET UNITYSDK_OFFSET(0x2125BA00)

namespace System::Security::Cryptography::X509Certificates {
namespace offsets {
struct X509Certificate2ImplMono_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2695u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__cert = 0x18u;
    static constexpr ::std::size_t kField_issuer_name = 0x20u;
    static constexpr ::std::size_t kField_signature_algorithm = 0x28u;
    static constexpr ::std::size_t kField__extensions = 0x30u;
    static constexpr ::std::size_t kField__publicKey = 0x38u;
    static constexpr ::std::size_t kField_intermediateCerts = 0x40u;
    static constexpr ::std::size_t kField_subject_name = 0x48u;
    static constexpr ::std::size_t kField__archived = 0x50u;
    static constexpr ::std::uint32_t kStatic_signedData = 0x48620u;
    static constexpr ::std::uint32_t kStatic_email = 0x48628u;
    static constexpr ::std::uint32_t kStatic_commonName = 0x48630u;
    static constexpr ::std::uint32_t kStatic_empty_error = 0x48638u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21258DB0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21258DC0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x212597E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2125BA10u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x21258DA0u;
    static constexpr int kSlot_get_IsValid = 5;
    static constexpr ::std::uintptr_t kRva_Clone = 0x21258E30u;
    static constexpr int kSlot_Clone = 6;
    static constexpr ::std::uintptr_t kRva_GetIssuerName = 0x21258F30u;
    static constexpr int kSlot_GetIssuerName = 7;
    static constexpr ::std::uintptr_t kRva_GetSubjectName = 0x21259090u;
    static constexpr int kSlot_GetSubjectName = 8;
    static constexpr ::std::uintptr_t kRva_GetRawCertData = 0x212591F0u;
    static constexpr int kSlot_GetRawCertData = 9;
    static constexpr ::std::uintptr_t kRva_GetCertHash = 0x21259310u;
    static constexpr int kSlot_GetCertHash = 12;
    static constexpr ::std::uintptr_t kRva_GetValidFrom = 0x21259470u;
    static constexpr int kSlot_GetValidFrom = 10;
    static constexpr ::std::uintptr_t kRva_GetValidUntil = 0x21259590u;
    static constexpr int kSlot_GetValidUntil = 11;
    static constexpr ::std::uintptr_t kRva_Equals = 0x212596B0u;
    static constexpr int kSlot_Equals = 13;
    static constexpr ::std::uintptr_t kRva_GetSerialNumber = 0x212596C0u;
    static constexpr int kSlot_GetSerialNumber = 14;
    static constexpr ::std::uintptr_t kRva_get_PrivateKey = 0x21256FE0u;
    static constexpr int kSlot_get_PrivateKey = 17;
    static constexpr ::std::uintptr_t kRva_set_PrivateKey = 0x212576E0u;
    static constexpr int kSlot_set_PrivateKey = 18;
    static constexpr ::std::uintptr_t kRva_get_PublicKey = 0x21257990u;
    static constexpr int kSlot_get_PublicKey = 19;
    static constexpr ::std::uintptr_t kRva_get_SignatureAlgorithm = 0x21257C50u;
    static constexpr int kSlot_get_SignatureAlgorithm = 20;
    static constexpr ::std::uintptr_t kRva_get_Version = 0x21258010u;
    static constexpr int kSlot_get_Version = 21;
    static constexpr ::std::uintptr_t kRva_ImportPkcs12 = 0x212597F0u;
    static constexpr ::std::uintptr_t kRva_Import = 0x2125A530u;
    static constexpr int kSlot_Import = 23;
    static constexpr ::std::uintptr_t kRva_Reset = 0x2125A6D0u;
    static constexpr int kSlot_Reset = 24;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2125A720u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x2125A770u;
    static constexpr int kSlot_ToString_2 = 15;
    static constexpr ::std::uintptr_t kRva_AppendBuffer = 0x2125B910u;
    static constexpr ::std::uintptr_t kRva_get_IntermediateCertificates = 0x2125BA00u;
    static constexpr int kSlot_get_IntermediateCertificates = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t X509Certificate2ImplMono_TypeDefinitionIndex = 2695u;
#pragma pack(push, 1)
class X509Certificate2ImplMono : public ::System::Security::Cryptography::X509Certificates::X509Certificate2Impl {
public:
    ::Mono::Security::X509::X509Certificate_T2267* _cert; // 0x18
    ::System::Security::Cryptography::X509Certificates::X500DistinguishedName* issuer_name; // 0x20
    ::System::Security::Cryptography::Oid* signature_algorithm; // 0x28
    ::System::Security::Cryptography::X509Certificates::X509ExtensionCollection* _extensions; // 0x30
    ::System::Security::Cryptography::X509Certificates::PublicKey* _publicKey; // 0x38
    ::System::Security::Cryptography::X509Certificates::X509CertificateImplCollection* intermediateCerts; // 0x40
    ::System::Security::Cryptography::X509Certificates::X500DistinguishedName* subject_name; // 0x48
    ::System::Boolean _archived; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_signedData() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(X509Certificate2ImplMono_TypeDefinitionIndex, 0x48620u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_email() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(X509Certificate2ImplMono_TypeDefinitionIndex, 0x48628u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_commonName() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(X509Certificate2ImplMono_TypeDefinitionIndex, 0x48630u));
    }
    [[nodiscard]] static ::System::String** StaticGet_empty_error() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(X509Certificate2ImplMono_TypeDefinitionIndex, 0x48638u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Mono::Security::X509::X509Certificate_T2267*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21258DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Mono::Security::X509::X509Certificate_T2267* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::X509::X509Certificate_T2267*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Security::Cryptography::X509Certificates::X509Certificate2ImplMono*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21258DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Security::Cryptography::X509Certificates::X509Certificate2ImplMono* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::X509Certificates::X509Certificate2ImplMono*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x212597E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_CTOR_OFFSET_3);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2125BA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x21258DA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Clone = ::System::Security::Cryptography::X509Certificates::X509CertificateImpl* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x21258E30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::System::Security::Cryptography::X509Certificates::X509CertificateImpl* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::X509Certificates::X509CertificateImpl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Security::Cryptography::X509Certificates::X509CertificateImpl* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::System::Security::Cryptography::X509Certificates::X509CertificateImpl*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetIssuerName = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetIssuerName { static constexpr ::std::uintptr_t rva = 0x21258F30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetIssuerName"; using Fn = Fn_GetIssuerName; };
    ::System::String* GetIssuerName(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GETISSUERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GETISSUERNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GetIssuerName(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GetSubjectName = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetSubjectName { static constexpr ::std::uintptr_t rva = 0x21259090u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetSubjectName"; using Fn = Fn_GetSubjectName; };
    ::System::String* GetSubjectName(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GETSUBJECTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GETSUBJECTNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GetSubjectName(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetRawCertData = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRawCertData { static constexpr ::std::uintptr_t rva = 0x212591F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetRawCertData"; using Fn = Fn_GetRawCertData; };
    ::Il2CppArray<::System::Byte>* GetRawCertData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GETRAWCERTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GETRAWCERTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_GetRawCertData() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GetCertHash = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCertHash { static constexpr ::std::uintptr_t rva = 0x21259310u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetCertHash"; using Fn = Fn_GetCertHash; };
    ::Il2CppArray<::System::Byte>* GetCertHash(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GETCERTHASH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GETCERTHASH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_GetCertHash(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_GetValidFrom = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_GetValidFrom { static constexpr ::std::uintptr_t rva = 0x21259470u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetValidFrom"; using Fn = Fn_GetValidFrom; };
    ::System::DateTime GetValidFrom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GETVALIDFROM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GETVALIDFROM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::DateTime CallVirtual_GetValidFrom() {
        return ::unitysdk::invoke_virtual<::System::DateTime>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetValidUntil = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_GetValidUntil { static constexpr ::std::uintptr_t rva = 0x21259590u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetValidUntil"; using Fn = Fn_GetValidUntil; };
    ::System::DateTime GetValidUntil(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GETVALIDUNTIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GETVALIDUNTIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::DateTime CallVirtual_GetValidUntil() {
        return ::unitysdk::invoke_virtual<::System::DateTime>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::System::Security::Cryptography::X509Certificates::X509CertificateImpl*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x212596B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::System::Security::Cryptography::X509Certificates::X509CertificateImpl* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Security::Cryptography::X509Certificates::X509CertificateImpl*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_EQUALS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::System::Security::Cryptography::X509Certificates::X509CertificateImpl* a1, ::System::Boolean* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_GetSerialNumber = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSerialNumber { static constexpr ::std::uintptr_t rva = 0x212596C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetSerialNumber"; using Fn = Fn_GetSerialNumber; };
    ::Il2CppArray<::System::Byte>* GetSerialNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GETSERIALNUMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GETSERIALNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_GetSerialNumber() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_PrivateKey = ::System::Security::Cryptography::AsymmetricAlgorithm* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrivateKey { static constexpr ::std::uintptr_t rva = 0x21256FE0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_PrivateKey"; using Fn = Fn_get_PrivateKey; };
    ::System::Security::Cryptography::AsymmetricAlgorithm* get_PrivateKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GET_PRIVATEKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::AsymmetricAlgorithm* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GET_PRIVATEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Security::Cryptography::AsymmetricAlgorithm* CallVirtual_get_PrivateKey() {
        return ::unitysdk::invoke_virtual<::System::Security::Cryptography::AsymmetricAlgorithm*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_set_PrivateKey = ::System::Void (*)(void*, ::System::Security::Cryptography::AsymmetricAlgorithm*, const ::MethodInfo*);
    struct Hook_set_PrivateKey { static constexpr ::std::uintptr_t rva = 0x212576E0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "set_PrivateKey"; using Fn = Fn_set_PrivateKey; };
    ::System::Void set_PrivateKey(::System::Security::Cryptography::AsymmetricAlgorithm* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_SET_PRIVATEKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::AsymmetricAlgorithm*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_SET_PRIVATEKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_PrivateKey(::System::Security::Cryptography::AsymmetricAlgorithm* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_get_PublicKey = ::System::Security::Cryptography::X509Certificates::PublicKey* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PublicKey { static constexpr ::std::uintptr_t rva = 0x21257990u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_PublicKey"; using Fn = Fn_get_PublicKey; };
    ::System::Security::Cryptography::X509Certificates::PublicKey* get_PublicKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GET_PUBLICKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::X509Certificates::PublicKey* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GET_PUBLICKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Security::Cryptography::X509Certificates::PublicKey* CallVirtual_get_PublicKey() {
        return ::unitysdk::invoke_virtual<::System::Security::Cryptography::X509Certificates::PublicKey*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_SignatureAlgorithm = ::System::Security::Cryptography::Oid* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SignatureAlgorithm { static constexpr ::std::uintptr_t rva = 0x21257C50u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_SignatureAlgorithm"; using Fn = Fn_get_SignatureAlgorithm; };
    ::System::Security::Cryptography::Oid* get_SignatureAlgorithm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GET_SIGNATUREALGORITHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::Oid* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GET_SIGNATUREALGORITHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Security::Cryptography::Oid* CallVirtual_get_SignatureAlgorithm() {
        return ::unitysdk::invoke_virtual<::System::Security::Cryptography::Oid*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_Version = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0x21258010u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::Int32 get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GET_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Version() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_ImportPkcs12 = ::Mono::Security::X509::X509Certificate_T2267* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::String*, const ::MethodInfo*);
    struct Hook_ImportPkcs12 { static constexpr ::std::uintptr_t rva = 0x212597F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImportPkcs12"; using Fn = Fn_ImportPkcs12; };
    ::Mono::Security::X509::X509Certificate_T2267* ImportPkcs12(::Il2CppArray<::System::Byte>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_IMPORTPKCS12_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::X509::X509Certificate_T2267* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_IMPORTPKCS12_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Import = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::String*, ::System::Security::Cryptography::X509Certificates::X509KeyStorageFlags, const ::MethodInfo*);
    struct Hook_Import { static constexpr ::std::uintptr_t rva = 0x2125A530u; static constexpr int slot = 23; static constexpr ::std::string_view name = "Import"; using Fn = Fn_Import; };
    ::System::Void Import(::Il2CppArray<::System::Byte>* a1, ::System::String* a2, ::System::Security::Cryptography::X509Certificates::X509KeyStorageFlags a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_IMPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::String*, ::System::Security::Cryptography::X509Certificates::X509KeyStorageFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_IMPORT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Import(::Il2CppArray<::System::Byte>* a1, ::System::String* a2, ::System::Security::Cryptography::X509Certificates::X509KeyStorageFlags a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2, a3);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x2125A6D0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2125A720u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x2125A770u; static constexpr int slot = 15; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_AppendBuffer = ::System::Void (*)(::System::Text::StringBuilder*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_AppendBuffer { static constexpr ::std::uintptr_t rva = 0x2125B910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendBuffer"; using Fn = Fn_AppendBuffer; };
    static ::System::Void AppendBuffer(::System::Text::StringBuilder* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_APPENDBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Text::StringBuilder*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_APPENDBUFFER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_IntermediateCertificates = ::System::Security::Cryptography::X509Certificates::X509CertificateImplCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntermediateCertificates { static constexpr ::std::uintptr_t rva = 0x2125BA00u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_IntermediateCertificates"; using Fn = Fn_get_IntermediateCertificates; };
    ::System::Security::Cryptography::X509Certificates::X509CertificateImplCollection* get_IntermediateCertificates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GET_INTERMEDIATECERTIFICATES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::X509Certificates::X509CertificateImplCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2IMPLMONO_GET_INTERMEDIATECERTIFICATES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Security::Cryptography::X509Certificates::X509CertificateImplCollection* CallVirtual_get_IntermediateCertificates() {
        return ::unitysdk::invoke_virtual<::System::Security::Cryptography::X509Certificates::X509CertificateImplCollection*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(X509Certificate2ImplMono) == 0x58, "X509Certificate2ImplMono size mismatch");
static_assert(offsetof(X509Certificate2ImplMono, _cert) == 0x18, "X509Certificate2ImplMono._cert offset mismatch");
static_assert(offsetof(X509Certificate2ImplMono, issuer_name) == 0x20, "X509Certificate2ImplMono.issuer_name offset mismatch");
static_assert(offsetof(X509Certificate2ImplMono, signature_algorithm) == 0x28, "X509Certificate2ImplMono.signature_algorithm offset mismatch");
static_assert(offsetof(X509Certificate2ImplMono, _extensions) == 0x30, "X509Certificate2ImplMono._extensions offset mismatch");
static_assert(offsetof(X509Certificate2ImplMono, _publicKey) == 0x38, "X509Certificate2ImplMono._publicKey offset mismatch");
static_assert(offsetof(X509Certificate2ImplMono, intermediateCerts) == 0x40, "X509Certificate2ImplMono.intermediateCerts offset mismatch");
static_assert(offsetof(X509Certificate2ImplMono, subject_name) == 0x48, "X509Certificate2ImplMono.subject_name offset mismatch");
static_assert(offsetof(X509Certificate2ImplMono, _archived) == 0x50, "X509Certificate2ImplMono._archived offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography::X509Certificates
