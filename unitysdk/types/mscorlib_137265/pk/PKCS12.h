#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ds/DSAParameters.h"

#define MONO_SECURITY_X509_PKCS12_CTOR_OFFSET UNITYSDK_OFFSET(0x1E04A3D0)
#define MONO_SECURITY_X509_PKCS12_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E04A580)
#define MONO_SECURITY_X509_PKCS12_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E04B420)
#define MONO_SECURITY_X509_PKCS12_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E057640)
#define MONO_SECURITY_X509_PKCS12_DECODE_OFFSET UNITYSDK_OFFSET(0x1E04A890)
#define MONO_SECURITY_X509_PKCS12_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1E04C5B0)
#define MONO_SECURITY_X509_PKCS12_SET_PASSWORD_OFFSET UNITYSDK_OFFSET(0x1E04A5F0)
#define MONO_SECURITY_X509_PKCS12_GET_ITERATIONCOUNT_OFFSET UNITYSDK_OFFSET(0x1E04C630)
#define MONO_SECURITY_X509_PKCS12_SET_ITERATIONCOUNT_OFFSET UNITYSDK_OFFSET(0x1E04C640)
#define MONO_SECURITY_X509_PKCS12_GET_KEYS_OFFSET UNITYSDK_OFFSET(0x1E04C650)
#define MONO_SECURITY_X509_PKCS12_GET_CERTIFICATES_OFFSET UNITYSDK_OFFSET(0x1E04D5D0)
#define MONO_SECURITY_X509_PKCS12_GET_RNG_OFFSET UNITYSDK_OFFSET(0x1E04DE00)
#define MONO_SECURITY_X509_PKCS12_COMPARE_OFFSET UNITYSDK_OFFSET(0x1E04B7D0)
#define MONO_SECURITY_X509_PKCS12_GETSYMMETRICALGORITHM_OFFSET UNITYSDK_OFFSET(0x1E04DE40)
#define MONO_SECURITY_X509_PKCS12_DECRYPT_OFFSET UNITYSDK_OFFSET(0x1E04D370)
#define MONO_SECURITY_X509_PKCS12_DECRYPT_OFFSET_2 UNITYSDK_OFFSET(0x1E04C420)
#define MONO_SECURITY_X509_PKCS12_ENCRYPT_OFFSET UNITYSDK_OFFSET(0x1E04EBF0)
#define MONO_SECURITY_X509_PKCS12_GETEXISTINGPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1E04EE00)
#define MONO_SECURITY_X509_PKCS12_ADDPRIVATEKEY_OFFSET UNITYSDK_OFFSET(0x1E04F7C0)
#define MONO_SECURITY_X509_PKCS12_READSAFEBAG_OFFSET UNITYSDK_OFFSET(0x1E04B840)
#define MONO_SECURITY_X509_PKCS12_CERTIFICATESAFEBAG_OFFSET UNITYSDK_OFFSET(0x1E04FA70)
#define MONO_SECURITY_X509_PKCS12_MAC_OFFSET UNITYSDK_OFFSET(0x1E04B460)
#define MONO_SECURITY_X509_PKCS12_GETBYTES_OFFSET UNITYSDK_OFFSET(0x1E051200)
#define MONO_SECURITY_X509_PKCS12_ENCRYPTEDCONTENTINFO_OFFSET UNITYSDK_OFFSET(0x1E055E50)
#define MONO_SECURITY_X509_PKCS12_ADDCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x1E055E40)
#define MONO_SECURITY_X509_PKCS12_ADDCERTIFICATE_OFFSET_2 UNITYSDK_OFFSET(0x1E056130)
#define MONO_SECURITY_X509_PKCS12_REMOVECERTIFICATE_OFFSET UNITYSDK_OFFSET(0x1E055E30)
#define MONO_SECURITY_X509_PKCS12_REMOVECERTIFICATE_OFFSET_2 UNITYSDK_OFFSET(0x1E056630)
#define MONO_SECURITY_X509_PKCS12_CLONE_OFFSET UNITYSDK_OFFSET(0x1E057450)
#define MONO_SECURITY_X509_PKCS12_GET_MAXIMUMPASSWORDLENGTH_OFFSET UNITYSDK_OFFSET(0x1E0575E0)

namespace Mono::Security::X509 {
namespace offsets {
struct PKCS12_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__certs = 0x10u;
    static constexpr ::std::size_t kField__password = 0x18u;
    static constexpr ::std::size_t kField__safeBags = 0x20u;
    static constexpr ::std::size_t kField__secretBags = 0x28u;
    static constexpr ::std::size_t kField__keyBags = 0x30u;
    static constexpr ::std::size_t kField__rng = 0x38u;
    static constexpr ::std::size_t kField__iterations = 0x40u;
    static constexpr ::std::size_t kField__keyBagsChanged = 0x44u;
    static constexpr ::std::size_t kField__certsChanged = 0x45u;
    static constexpr ::std::size_t kField__secretBagsChanged = 0x46u;
    static constexpr ::std::uint32_t kStatic_password_max_length = 0x35E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E04A3D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E04A580u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E04B420u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E057640u;
    static constexpr ::std::uintptr_t kRva_Decode = 0x1E04A890u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1E04C5B0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_set_Password = 0x1E04A5F0u;
    static constexpr ::std::uintptr_t kRva_get_IterationCount = 0x1E04C630u;
    static constexpr ::std::uintptr_t kRva_set_IterationCount = 0x1E04C640u;
    static constexpr ::std::uintptr_t kRva_get_Keys = 0x1E04C650u;
    static constexpr ::std::uintptr_t kRva_get_Certificates = 0x1E04D5D0u;
    static constexpr ::std::uintptr_t kRva_get_RNG = 0x1E04DE00u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x1E04B7D0u;
    static constexpr ::std::uintptr_t kRva_GetSymmetricAlgorithm = 0x1E04DE40u;
    static constexpr ::std::uintptr_t kRva_Decrypt = 0x1E04D370u;
    static constexpr ::std::uintptr_t kRva_Decrypt_2 = 0x1E04C420u;
    static constexpr ::std::uintptr_t kRva_Encrypt = 0x1E04EBF0u;
    static constexpr ::std::uintptr_t kRva_GetExistingParameters = 0x1E04EE00u;
    static constexpr ::std::uintptr_t kRva_AddPrivateKey = 0x1E04F7C0u;
    static constexpr ::std::uintptr_t kRva_ReadSafeBag = 0x1E04B840u;
    static constexpr ::std::uintptr_t kRva_CertificateSafeBag = 0x1E04FA70u;
    static constexpr ::std::uintptr_t kRva_MAC = 0x1E04B460u;
    static constexpr ::std::uintptr_t kRva_GetBytes = 0x1E051200u;
    static constexpr ::std::uintptr_t kRva_EncryptedContentInfo = 0x1E055E50u;
    static constexpr ::std::uintptr_t kRva_AddCertificate = 0x1E055E40u;
    static constexpr ::std::uintptr_t kRva_AddCertificate_2 = 0x1E056130u;
    static constexpr ::std::uintptr_t kRva_RemoveCertificate = 0x1E055E30u;
    static constexpr ::std::uintptr_t kRva_RemoveCertificate_2 = 0x1E056630u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1E057450u;
    static constexpr int kSlot_Clone = 4;
    static constexpr ::std::uintptr_t kRva_get_MaximumPasswordLength = 0x1E0575E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKCS12_TypeDefinitionIndex = 55u;
#pragma pack(push, 1)
class PKCS12 : public ::Il2CppObject {
public:
    using DeriveBytes = ::Mono::Security::X509::PKCS12__DeriveBytes;
    ::Mono::Security::X509::X509CertificateCollection* _certs; // 0x10
    ::Il2CppArray<::System::Byte>* _password; // 0x18
    ::System::Collections::ArrayList* _safeBags; // 0x20
    ::System::Collections::ArrayList* _secretBags; // 0x28
    ::System::Collections::ArrayList* _keyBags; // 0x30
    ::System::Security::Cryptography::RandomNumberGenerator* _rng; // 0x38
    ::System::Int32 _iterations; // 0x40
    ::System::Boolean _keyBagsChanged; // 0x44
    ::System::Boolean _certsChanged; // 0x45
    ::System::Boolean _secretBagsChanged; // 0x46
    ::std::uint8_t _tail_pad_0x47[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_password_max_length() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PKCS12_TypeDefinitionIndex, 0x35E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E04A3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E04A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E04B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::Il2CppArray<::System::Byte>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E057640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Decode = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Decode { static constexpr ::std::uintptr_t rva = 0x1E04A890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Decode"; using Fn = Fn_Decode; };
    ::System::Void Decode(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_DECODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_DECODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1E04C5B0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_set_Password = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Password { static constexpr ::std::uintptr_t rva = 0x1E04A5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Password"; using Fn = Fn_set_Password; };
    ::System::Void set_Password(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_SET_PASSWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_SET_PASSWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IterationCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IterationCount { static constexpr ::std::uintptr_t rva = 0x1E04C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IterationCount"; using Fn = Fn_get_IterationCount; };
    ::System::Int32 get_IterationCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_GET_ITERATIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_GET_ITERATIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IterationCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_IterationCount { static constexpr ::std::uintptr_t rva = 0x1E04C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IterationCount"; using Fn = Fn_set_IterationCount; };
    ::System::Void set_IterationCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_SET_ITERATIONCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_SET_ITERATIONCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Keys = ::System::Collections::ArrayList* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Keys { static constexpr ::std::uintptr_t rva = 0x1E04C650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Keys"; using Fn = Fn_get_Keys; };
    ::System::Collections::ArrayList* get_Keys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_GET_KEYS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::ArrayList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_GET_KEYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Certificates = ::Mono::Security::X509::X509CertificateCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Certificates { static constexpr ::std::uintptr_t rva = 0x1E04D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Certificates"; using Fn = Fn_get_Certificates; };
    ::Mono::Security::X509::X509CertificateCollection* get_Certificates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_GET_CERTIFICATES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::X509::X509CertificateCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_GET_CERTIFICATES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RNG = ::System::Security::Cryptography::RandomNumberGenerator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RNG { static constexpr ::std::uintptr_t rva = 0x1E04DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RNG"; using Fn = Fn_get_RNG; };
    ::System::Security::Cryptography::RandomNumberGenerator* get_RNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_GET_RNG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::RandomNumberGenerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_GET_RNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Compare = ::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x1E04B7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Boolean Compare(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSymmetricAlgorithm = ::System::Security::Cryptography::SymmetricAlgorithm* (*)(void*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSymmetricAlgorithm { static constexpr ::std::uintptr_t rva = 0x1E04DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSymmetricAlgorithm"; using Fn = Fn_GetSymmetricAlgorithm; };
    ::System::Security::Cryptography::SymmetricAlgorithm* GetSymmetricAlgorithm(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_GETSYMMETRICALGORITHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::SymmetricAlgorithm* (*)(void*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_GETSYMMETRICALGORITHM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Decrypt = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Decrypt { static constexpr ::std::uintptr_t rva = 0x1E04D370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Decrypt"; using Fn = Fn_Decrypt; };
    ::Il2CppArray<::System::Byte>* Decrypt(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_DECRYPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_DECRYPT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Decrypt_2 = ::Il2CppArray<::System::Byte>* (*)(void*, ::Mono::Security::PKCS7__EncryptedData*, const ::MethodInfo*);
    struct Hook_Decrypt_2 { static constexpr ::std::uintptr_t rva = 0x1E04C420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Decrypt"; using Fn = Fn_Decrypt_2; };
    ::Il2CppArray<::System::Byte>* Decrypt_2(::Mono::Security::PKCS7__EncryptedData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_DECRYPT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Mono::Security::PKCS7__EncryptedData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_DECRYPT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Encrypt = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Encrypt { static constexpr ::std::uintptr_t rva = 0x1E04EBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encrypt"; using Fn = Fn_Encrypt; };
    ::Il2CppArray<::System::Byte>* Encrypt(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_ENCRYPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_ENCRYPT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetExistingParameters = ::System::Security::Cryptography::DSAParameters (*)(void*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_GetExistingParameters { static constexpr ::std::uintptr_t rva = 0x1E04EE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExistingParameters"; using Fn = Fn_GetExistingParameters; };
    ::System::Security::Cryptography::DSAParameters GetExistingParameters(::System::Boolean* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_GETEXISTINGPARAMETERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::DSAParameters (*)(void*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_GETEXISTINGPARAMETERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddPrivateKey = ::System::Void (*)(void*, ::Mono::Security::Cryptography::PKCS8__PrivateKeyInfo*, const ::MethodInfo*);
    struct Hook_AddPrivateKey { static constexpr ::std::uintptr_t rva = 0x1E04F7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPrivateKey"; using Fn = Fn_AddPrivateKey; };
    ::System::Void AddPrivateKey(::Mono::Security::Cryptography::PKCS8__PrivateKeyInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_ADDPRIVATEKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::Cryptography::PKCS8__PrivateKeyInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_ADDPRIVATEKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadSafeBag = ::System::Void (*)(void*, ::Mono::Security::ASN1*, const ::MethodInfo*);
    struct Hook_ReadSafeBag { static constexpr ::std::uintptr_t rva = 0x1E04B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadSafeBag"; using Fn = Fn_ReadSafeBag; };
    ::System::Void ReadSafeBag(::Mono::Security::ASN1* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_READSAFEBAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::ASN1*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_READSAFEBAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CertificateSafeBag = ::Mono::Security::ASN1* (*)(void*, ::Mono::Security::X509::X509Certificate*, ::System::Collections::IDictionary*, const ::MethodInfo*);
    struct Hook_CertificateSafeBag { static constexpr ::std::uintptr_t rva = 0x1E04FA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CertificateSafeBag"; using Fn = Fn_CertificateSafeBag; };
    ::Mono::Security::ASN1* CertificateSafeBag(::Mono::Security::X509::X509Certificate* a1, ::System::Collections::IDictionary* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_CERTIFICATESAFEBAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::ASN1* (*)(void*, ::Mono::Security::X509::X509Certificate*, ::System::Collections::IDictionary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_CERTIFICATESAFEBAG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MAC = ::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_MAC { static constexpr ::std::uintptr_t rva = 0x1E04B460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAC"; using Fn = Fn_MAC; };
    ::Il2CppArray<::System::Byte>* MAC(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_MAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_MAC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetBytes = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBytes { static constexpr ::std::uintptr_t rva = 0x1E051200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes; };
    ::Il2CppArray<::System::Byte>* GetBytes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_GETBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_GETBYTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EncryptedContentInfo = ::Mono::Security::PKCS7__ContentInfo* (*)(void*, ::Mono::Security::ASN1*, ::System::String*, const ::MethodInfo*);
    struct Hook_EncryptedContentInfo { static constexpr ::std::uintptr_t rva = 0x1E055E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncryptedContentInfo"; using Fn = Fn_EncryptedContentInfo; };
    ::Mono::Security::PKCS7__ContentInfo* EncryptedContentInfo(::Mono::Security::ASN1* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_ENCRYPTEDCONTENTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::PKCS7__ContentInfo* (*)(void*, ::Mono::Security::ASN1*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_ENCRYPTEDCONTENTINFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddCertificate = ::System::Void (*)(void*, ::Mono::Security::X509::X509Certificate*, const ::MethodInfo*);
    struct Hook_AddCertificate { static constexpr ::std::uintptr_t rva = 0x1E055E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCertificate"; using Fn = Fn_AddCertificate; };
    ::System::Void AddCertificate(::Mono::Security::X509::X509Certificate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_ADDCERTIFICATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::X509::X509Certificate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_ADDCERTIFICATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddCertificate_2 = ::System::Void (*)(void*, ::Mono::Security::X509::X509Certificate*, ::System::Collections::IDictionary*, const ::MethodInfo*);
    struct Hook_AddCertificate_2 { static constexpr ::std::uintptr_t rva = 0x1E056130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCertificate"; using Fn = Fn_AddCertificate_2; };
    ::System::Void AddCertificate_2(::Mono::Security::X509::X509Certificate* a1, ::System::Collections::IDictionary* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_ADDCERTIFICATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::X509::X509Certificate*, ::System::Collections::IDictionary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_ADDCERTIFICATE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveCertificate = ::System::Void (*)(void*, ::Mono::Security::X509::X509Certificate*, const ::MethodInfo*);
    struct Hook_RemoveCertificate { static constexpr ::std::uintptr_t rva = 0x1E055E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveCertificate"; using Fn = Fn_RemoveCertificate; };
    ::System::Void RemoveCertificate(::Mono::Security::X509::X509Certificate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_REMOVECERTIFICATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::X509::X509Certificate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_REMOVECERTIFICATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveCertificate_2 = ::System::Void (*)(void*, ::Mono::Security::X509::X509Certificate*, ::System::Collections::IDictionary*, const ::MethodInfo*);
    struct Hook_RemoveCertificate_2 { static constexpr ::std::uintptr_t rva = 0x1E056630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveCertificate"; using Fn = Fn_RemoveCertificate_2; };
    ::System::Void RemoveCertificate_2(::Mono::Security::X509::X509Certificate* a1, ::System::Collections::IDictionary* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_REMOVECERTIFICATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::X509::X509Certificate*, ::System::Collections::IDictionary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_REMOVECERTIFICATE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1E057450u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Il2CppObject* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_MaximumPasswordLength = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_MaximumPasswordLength { static constexpr ::std::uintptr_t rva = 0x1E0575E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaximumPasswordLength"; using Fn = Fn_get_MaximumPasswordLength; };
    static ::System::Int32 get_MaximumPasswordLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_GET_MAXIMUMPASSWORDLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_GET_MAXIMUMPASSWORDLENGTH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKCS12) == 0x48, "PKCS12 size mismatch");
static_assert(offsetof(PKCS12, _certs) == 0x10, "PKCS12._certs offset mismatch");
static_assert(offsetof(PKCS12, _password) == 0x18, "PKCS12._password offset mismatch");
static_assert(offsetof(PKCS12, _safeBags) == 0x20, "PKCS12._safeBags offset mismatch");
static_assert(offsetof(PKCS12, _secretBags) == 0x28, "PKCS12._secretBags offset mismatch");
static_assert(offsetof(PKCS12, _keyBags) == 0x30, "PKCS12._keyBags offset mismatch");
static_assert(offsetof(PKCS12, _rng) == 0x38, "PKCS12._rng offset mismatch");
static_assert(offsetof(PKCS12, _iterations) == 0x40, "PKCS12._iterations offset mismatch");
static_assert(offsetof(PKCS12, _keyBagsChanged) == 0x44, "PKCS12._keyBagsChanged offset mismatch");
static_assert(offsetof(PKCS12, _certsChanged) == 0x45, "PKCS12._certsChanged offset mismatch");
static_assert(offsetof(PKCS12, _secretBagsChanged) == 0x46, "PKCS12._secretBagsChanged offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::X509
