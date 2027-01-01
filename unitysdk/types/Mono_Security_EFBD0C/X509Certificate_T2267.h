#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define MONO_SECURITY_X509_X509CERTIFICATE_T2267_CTOR_OFFSET UNITYSDK_OFFSET(0x1E002D40)
#define MONO_SECURITY_X509_X509CERTIFICATE_T2267_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E0103C0)
#define MONO_SECURITY_X509_X509CERTIFICATE_T2267_PARSE_OFFSET UNITYSDK_OFFSET(0x1E00ED20)
#define MONO_SECURITY_X509_X509CERTIFICATE_T2267_GETUNSIGNEDBIGINTEGER_OFFSET UNITYSDK_OFFSET(0x1E00FC40)
#define MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_DSA_OFFSET UNITYSDK_OFFSET(0x1E004300)
#define MONO_SECURITY_X509_X509CERTIFICATE_T2267_SET_DSA_OFFSET UNITYSDK_OFFSET(0x1E00FCA0)
#define MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_ISSUERNAME_OFFSET UNITYSDK_OFFSET(0x1E00FCC0)
#define MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_KEYALGORITHM_OFFSET UNITYSDK_OFFSET(0x1E00FCD0)
#define MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_KEYALGORITHMPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1E00FCE0)
#define MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_PUBLICKEY_OFFSET UNITYSDK_OFFSET(0x1E00FDC0)
#define MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_RSA_OFFSET UNITYSDK_OFFSET(0x1E00FEA0)
#define MONO_SECURITY_X509_X509CERTIFICATE_T2267_SET_RSA_OFFSET UNITYSDK_OFFSET(0x1E0100D0)
#define MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_RAWDATA_OFFSET UNITYSDK_OFFSET(0x1E0100F0)
#define MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_SERIALNUMBER_OFFSET UNITYSDK_OFFSET(0x1E0101D0)
#define MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_SIGNATUREALGORITHM_OFFSET UNITYSDK_OFFSET(0x1E0102B0)
#define MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_SUBJECTNAME_OFFSET UNITYSDK_OFFSET(0x1E0102C0)
#define MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_VALIDFROM_OFFSET UNITYSDK_OFFSET(0x1E0102D0)
#define MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_VALIDUNTIL_OFFSET UNITYSDK_OFFSET(0x1E0102E0)
#define MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x1E0102F0)
#define MONO_SECURITY_X509_X509CERTIFICATE_T2267_GETISSUERNAME_OFFSET UNITYSDK_OFFSET(0x1E010300)
#define MONO_SECURITY_X509_X509CERTIFICATE_T2267_GETSUBJECTNAME_OFFSET UNITYSDK_OFFSET(0x1E010310)
#define MONO_SECURITY_X509_X509CERTIFICATE_T2267_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E010320)
#define MONO_SECURITY_X509_X509CERTIFICATE_T2267_PEM_OFFSET UNITYSDK_OFFSET(0x1E00F9F0)

namespace Mono::Security::X509 {
namespace offsets {
struct X509Certificate_T2267_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2267u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_issuername = 0x10u;
    static constexpr ::std::size_t kField_issuerUniqueID = 0x18u;
    static constexpr ::std::size_t kField_extensions = 0x20u;
    static constexpr ::std::size_t kField_m_signaturealgoparams = 0x28u;
    static constexpr ::std::size_t kField_decoder = 0x30u;
    static constexpr ::std::size_t kField_m_signaturealgo = 0x38u;
    static constexpr ::std::size_t kField_signature = 0x40u;
    static constexpr ::std::size_t kField_m_encodedcert = 0x48u;
    static constexpr ::std::size_t kField__rsa = 0x50u;
    static constexpr ::std::size_t kField__dsa = 0x58u;
    static constexpr ::std::size_t kField_serialnumber = 0x60u;
    static constexpr ::std::size_t kField_m_publickey = 0x68u;
    static constexpr ::std::size_t kField_subject = 0x70u;
    static constexpr ::std::size_t kField_issuer = 0x78u;
    static constexpr ::std::size_t kField_m_keyalgo = 0x80u;
    static constexpr ::std::size_t kField_subjectUniqueID = 0x88u;
    static constexpr ::std::size_t kField_m_subject = 0x90u;
    static constexpr ::std::size_t kField_m_keyalgoparams = 0x98u;
    static constexpr ::std::size_t kField_m_from = 0xA0u;
    static constexpr ::std::size_t kField_m_until = 0xA8u;
    static constexpr ::std::size_t kField_version = 0xB0u;
    static constexpr ::std::uint32_t kStatic_encoding_error = 0x3CA10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E002D40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E0103C0u;
    static constexpr ::std::uintptr_t kRva_Parse = 0x1E00ED20u;
    static constexpr ::std::uintptr_t kRva_GetUnsignedBigInteger = 0x1E00FC40u;
    static constexpr ::std::uintptr_t kRva_get_DSA = 0x1E004300u;
    static constexpr ::std::uintptr_t kRva_set_DSA = 0x1E00FCA0u;
    static constexpr ::std::uintptr_t kRva_get_IssuerName = 0x1E00FCC0u;
    static constexpr int kSlot_get_IssuerName = 5;
    static constexpr ::std::uintptr_t kRva_get_KeyAlgorithm = 0x1E00FCD0u;
    static constexpr int kSlot_get_KeyAlgorithm = 6;
    static constexpr ::std::uintptr_t kRva_get_KeyAlgorithmParameters = 0x1E00FCE0u;
    static constexpr int kSlot_get_KeyAlgorithmParameters = 7;
    static constexpr ::std::uintptr_t kRva_get_PublicKey = 0x1E00FDC0u;
    static constexpr int kSlot_get_PublicKey = 8;
    static constexpr ::std::uintptr_t kRva_get_RSA = 0x1E00FEA0u;
    static constexpr int kSlot_get_RSA = 9;
    static constexpr ::std::uintptr_t kRva_set_RSA = 0x1E0100D0u;
    static constexpr int kSlot_set_RSA = 10;
    static constexpr ::std::uintptr_t kRva_get_RawData = 0x1E0100F0u;
    static constexpr int kSlot_get_RawData = 11;
    static constexpr ::std::uintptr_t kRva_get_SerialNumber = 0x1E0101D0u;
    static constexpr int kSlot_get_SerialNumber = 12;
    static constexpr ::std::uintptr_t kRva_get_SignatureAlgorithm = 0x1E0102B0u;
    static constexpr int kSlot_get_SignatureAlgorithm = 13;
    static constexpr ::std::uintptr_t kRva_get_SubjectName = 0x1E0102C0u;
    static constexpr int kSlot_get_SubjectName = 14;
    static constexpr ::std::uintptr_t kRva_get_ValidFrom = 0x1E0102D0u;
    static constexpr int kSlot_get_ValidFrom = 15;
    static constexpr ::std::uintptr_t kRva_get_ValidUntil = 0x1E0102E0u;
    static constexpr int kSlot_get_ValidUntil = 16;
    static constexpr ::std::uintptr_t kRva_get_Version = 0x1E0102F0u;
    static constexpr ::std::uintptr_t kRva_GetIssuerName = 0x1E010300u;
    static constexpr ::std::uintptr_t kRva_GetSubjectName = 0x1E010310u;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x1E010320u;
    static constexpr int kSlot_GetObjectData = 17;
    static constexpr ::std::uintptr_t kRva_PEM = 0x1E00F9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t X509Certificate_T2267_TypeDefinitionIndex = 2267u;
#pragma pack(push, 1)
class X509Certificate_T2267 : public ::Il2CppObject {
public:
    ::System::String* m_issuername; // 0x10
    ::Il2CppArray<::System::Byte>* issuerUniqueID; // 0x18
    ::Mono::Security::X509::X509ExtensionCollection_T2271* extensions; // 0x20
    ::Il2CppArray<::System::Byte>* m_signaturealgoparams; // 0x28
    ::Mono::Security::ASN1_T2257* decoder; // 0x30
    ::System::String* m_signaturealgo; // 0x38
    ::Il2CppArray<::System::Byte>* signature; // 0x40
    ::Il2CppArray<::System::Byte>* m_encodedcert; // 0x48
    ::System::Security::Cryptography::RSA* _rsa; // 0x50
    ::System::Security::Cryptography::DSA* _dsa; // 0x58
    ::Il2CppArray<::System::Byte>* serialnumber; // 0x60
    ::Il2CppArray<::System::Byte>* m_publickey; // 0x68
    ::Mono::Security::ASN1_T2257* subject; // 0x70
    ::Mono::Security::ASN1_T2257* issuer; // 0x78
    ::System::String* m_keyalgo; // 0x80
    ::Il2CppArray<::System::Byte>* subjectUniqueID; // 0x88
    ::System::String* m_subject; // 0x90
    ::Il2CppArray<::System::Byte>* m_keyalgoparams; // 0x98
    ::System::DateTime m_from; // 0xA0
    ::System::DateTime m_until; // 0xA8
    ::System::Int32 version; // 0xB0
    ::std::uint8_t _tail_pad_0xB4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_encoding_error() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(X509Certificate_T2267_TypeDefinitionIndex, 0x3CA10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E002D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509CERTIFICATE_T2267_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509CERTIFICATE_T2267_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E0103C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509CERTIFICATE_T2267_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509CERTIFICATE_T2267_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Parse = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x1E00ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    ::System::Void Parse(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509CERTIFICATE_T2267_PARSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509CERTIFICATE_T2267_PARSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUnsignedBigInteger = ::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_GetUnsignedBigInteger { static constexpr ::std::uintptr_t rva = 0x1E00FC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnsignedBigInteger"; using Fn = Fn_GetUnsignedBigInteger; };
    ::Il2CppArray<::System::Byte>* GetUnsignedBigInteger(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509CERTIFICATE_T2267_GETUNSIGNEDBIGINTEGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509CERTIFICATE_T2267_GETUNSIGNEDBIGINTEGER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DSA = ::System::Security::Cryptography::DSA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DSA { static constexpr ::std::uintptr_t rva = 0x1E004300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DSA"; using Fn = Fn_get_DSA; };
    ::System::Security::Cryptography::DSA* get_DSA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_DSA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::DSA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_DSA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DSA = ::System::Void (*)(void*, ::System::Security::Cryptography::DSA*, const ::MethodInfo*);
    struct Hook_set_DSA { static constexpr ::std::uintptr_t rva = 0x1E00FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DSA"; using Fn = Fn_set_DSA; };
    ::System::Void set_DSA(::System::Security::Cryptography::DSA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509CERTIFICATE_T2267_SET_DSA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::DSA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509CERTIFICATE_T2267_SET_DSA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IssuerName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IssuerName { static constexpr ::std::uintptr_t rva = 0x1E00FCC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IssuerName"; using Fn = Fn_get_IssuerName; };
    ::System::String* get_IssuerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_ISSUERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_ISSUERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IssuerName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_KeyAlgorithm = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeyAlgorithm { static constexpr ::std::uintptr_t rva = 0x1E00FCD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_KeyAlgorithm"; using Fn = Fn_get_KeyAlgorithm; };
    ::System::String* get_KeyAlgorithm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_KEYALGORITHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_KEYALGORITHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_KeyAlgorithm() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_KeyAlgorithmParameters = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeyAlgorithmParameters { static constexpr ::std::uintptr_t rva = 0x1E00FCE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_KeyAlgorithmParameters"; using Fn = Fn_get_KeyAlgorithmParameters; };
    ::Il2CppArray<::System::Byte>* get_KeyAlgorithmParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_KEYALGORITHMPARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_KEYALGORITHMPARAMETERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_get_KeyAlgorithmParameters() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_PublicKey = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PublicKey { static constexpr ::std::uintptr_t rva = 0x1E00FDC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_PublicKey"; using Fn = Fn_get_PublicKey; };
    ::Il2CppArray<::System::Byte>* get_PublicKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_PUBLICKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_PUBLICKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_get_PublicKey() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_RSA = ::System::Security::Cryptography::RSA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RSA { static constexpr ::std::uintptr_t rva = 0x1E00FEA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_RSA"; using Fn = Fn_get_RSA; };
    ::System::Security::Cryptography::RSA* get_RSA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_RSA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::RSA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_RSA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Security::Cryptography::RSA* CallVirtual_get_RSA() {
        return ::unitysdk::invoke_virtual<::System::Security::Cryptography::RSA*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_RSA = ::System::Void (*)(void*, ::System::Security::Cryptography::RSA*, const ::MethodInfo*);
    struct Hook_set_RSA { static constexpr ::std::uintptr_t rva = 0x1E0100D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "set_RSA"; using Fn = Fn_set_RSA; };
    ::System::Void set_RSA(::System::Security::Cryptography::RSA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509CERTIFICATE_T2267_SET_RSA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::RSA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509CERTIFICATE_T2267_SET_RSA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_RSA(::System::Security::Cryptography::RSA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_get_RawData = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RawData { static constexpr ::std::uintptr_t rva = 0x1E0100F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_RawData"; using Fn = Fn_get_RawData; };
    ::Il2CppArray<::System::Byte>* get_RawData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_RAWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_RAWDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_get_RawData() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_SerialNumber = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SerialNumber { static constexpr ::std::uintptr_t rva = 0x1E0101D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_SerialNumber"; using Fn = Fn_get_SerialNumber; };
    ::Il2CppArray<::System::Byte>* get_SerialNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_SERIALNUMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_SERIALNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_get_SerialNumber() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_SignatureAlgorithm = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SignatureAlgorithm { static constexpr ::std::uintptr_t rva = 0x1E0102B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_SignatureAlgorithm"; using Fn = Fn_get_SignatureAlgorithm; };
    ::System::String* get_SignatureAlgorithm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_SIGNATUREALGORITHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_SIGNATUREALGORITHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_SignatureAlgorithm() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_SubjectName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubjectName { static constexpr ::std::uintptr_t rva = 0x1E0102C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_SubjectName"; using Fn = Fn_get_SubjectName; };
    ::System::String* get_SubjectName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_SUBJECTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_SUBJECTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_SubjectName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_ValidFrom = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValidFrom { static constexpr ::std::uintptr_t rva = 0x1E0102D0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_ValidFrom"; using Fn = Fn_get_ValidFrom; };
    ::System::DateTime get_ValidFrom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_VALIDFROM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_VALIDFROM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::DateTime CallVirtual_get_ValidFrom() {
        return ::unitysdk::invoke_virtual<::System::DateTime>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_ValidUntil = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValidUntil { static constexpr ::std::uintptr_t rva = 0x1E0102E0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_ValidUntil"; using Fn = Fn_get_ValidUntil; };
    ::System::DateTime get_ValidUntil(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_VALIDUNTIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_VALIDUNTIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::DateTime CallVirtual_get_ValidUntil() {
        return ::unitysdk::invoke_virtual<::System::DateTime>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_Version = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0x1E0102F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::Int32 get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509CERTIFICATE_T2267_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIssuerName = ::Mono::Security::ASN1_T2257* (*)(void*, const ::MethodInfo*);
    struct Hook_GetIssuerName { static constexpr ::std::uintptr_t rva = 0x1E010300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIssuerName"; using Fn = Fn_GetIssuerName; };
    ::Mono::Security::ASN1_T2257* GetIssuerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509CERTIFICATE_T2267_GETISSUERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::ASN1_T2257* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509CERTIFICATE_T2267_GETISSUERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSubjectName = ::Mono::Security::ASN1_T2257* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSubjectName { static constexpr ::std::uintptr_t rva = 0x1E010310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubjectName"; using Fn = Fn_GetSubjectName; };
    ::Mono::Security::ASN1_T2257* GetSubjectName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509CERTIFICATE_T2267_GETSUBJECTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::ASN1_T2257* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509CERTIFICATE_T2267_GETSUBJECTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E010320u; static constexpr int slot = 17; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509CERTIFICATE_T2267_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509CERTIFICATE_T2267_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_PEM = ::Il2CppArray<::System::Byte>* (*)(::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_PEM { static constexpr ::std::uintptr_t rva = 0x1E00F9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEM"; using Fn = Fn_PEM; };
    static ::Il2CppArray<::System::Byte>* PEM(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X509CERTIFICATE_T2267_PEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X509CERTIFICATE_T2267_PEM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(X509Certificate_T2267) == 0xB8, "X509Certificate_T2267 size mismatch");
static_assert(offsetof(X509Certificate_T2267, m_issuername) == 0x10, "X509Certificate_T2267.m_issuername offset mismatch");
static_assert(offsetof(X509Certificate_T2267, issuerUniqueID) == 0x18, "X509Certificate_T2267.issuerUniqueID offset mismatch");
static_assert(offsetof(X509Certificate_T2267, extensions) == 0x20, "X509Certificate_T2267.extensions offset mismatch");
static_assert(offsetof(X509Certificate_T2267, m_signaturealgoparams) == 0x28, "X509Certificate_T2267.m_signaturealgoparams offset mismatch");
static_assert(offsetof(X509Certificate_T2267, decoder) == 0x30, "X509Certificate_T2267.decoder offset mismatch");
static_assert(offsetof(X509Certificate_T2267, m_signaturealgo) == 0x38, "X509Certificate_T2267.m_signaturealgo offset mismatch");
static_assert(offsetof(X509Certificate_T2267, signature) == 0x40, "X509Certificate_T2267.signature offset mismatch");
static_assert(offsetof(X509Certificate_T2267, m_encodedcert) == 0x48, "X509Certificate_T2267.m_encodedcert offset mismatch");
static_assert(offsetof(X509Certificate_T2267, _rsa) == 0x50, "X509Certificate_T2267._rsa offset mismatch");
static_assert(offsetof(X509Certificate_T2267, _dsa) == 0x58, "X509Certificate_T2267._dsa offset mismatch");
static_assert(offsetof(X509Certificate_T2267, serialnumber) == 0x60, "X509Certificate_T2267.serialnumber offset mismatch");
static_assert(offsetof(X509Certificate_T2267, m_publickey) == 0x68, "X509Certificate_T2267.m_publickey offset mismatch");
static_assert(offsetof(X509Certificate_T2267, subject) == 0x70, "X509Certificate_T2267.subject offset mismatch");
static_assert(offsetof(X509Certificate_T2267, issuer) == 0x78, "X509Certificate_T2267.issuer offset mismatch");
static_assert(offsetof(X509Certificate_T2267, m_keyalgo) == 0x80, "X509Certificate_T2267.m_keyalgo offset mismatch");
static_assert(offsetof(X509Certificate_T2267, subjectUniqueID) == 0x88, "X509Certificate_T2267.subjectUniqueID offset mismatch");
static_assert(offsetof(X509Certificate_T2267, m_subject) == 0x90, "X509Certificate_T2267.m_subject offset mismatch");
static_assert(offsetof(X509Certificate_T2267, m_keyalgoparams) == 0x98, "X509Certificate_T2267.m_keyalgoparams offset mismatch");
static_assert(offsetof(X509Certificate_T2267, m_from) == 0xA0, "X509Certificate_T2267.m_from offset mismatch");
static_assert(offsetof(X509Certificate_T2267, m_until) == 0xA8, "X509Certificate_T2267.m_until offset mismatch");
static_assert(offsetof(X509Certificate_T2267, version) == 0xB0, "X509Certificate_T2267.version offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::X509
