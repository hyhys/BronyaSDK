#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ds/DSAParameters.h"

#define MONO_SECURITY_X509_PKCS12_T2264_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFFF540)
#define MONO_SECURITY_X509_PKCS12_T2264_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1DFFF6F0)
#define MONO_SECURITY_X509_PKCS12_T2264_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E000590)
#define MONO_SECURITY_X509_PKCS12_T2264_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E00C580)
#define MONO_SECURITY_X509_PKCS12_T2264_DECODE_OFFSET UNITYSDK_OFFSET(0x1DFFFA00)
#define MONO_SECURITY_X509_PKCS12_T2264_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1E001720)
#define MONO_SECURITY_X509_PKCS12_T2264_SET_PASSWORD_OFFSET UNITYSDK_OFFSET(0x1DFFF760)
#define MONO_SECURITY_X509_PKCS12_T2264_GET_ITERATIONCOUNT_OFFSET UNITYSDK_OFFSET(0x1E0017A0)
#define MONO_SECURITY_X509_PKCS12_T2264_SET_ITERATIONCOUNT_OFFSET UNITYSDK_OFFSET(0x1E0017B0)
#define MONO_SECURITY_X509_PKCS12_T2264_GET_KEYS_OFFSET UNITYSDK_OFFSET(0x1E0017C0)
#define MONO_SECURITY_X509_PKCS12_T2264_GET_CERTIFICATES_OFFSET UNITYSDK_OFFSET(0x1E002740)
#define MONO_SECURITY_X509_PKCS12_T2264_GET_RNG_OFFSET UNITYSDK_OFFSET(0x1E002F70)
#define MONO_SECURITY_X509_PKCS12_T2264_COMPARE_OFFSET UNITYSDK_OFFSET(0x1E000940)
#define MONO_SECURITY_X509_PKCS12_T2264_GETSYMMETRICALGORITHM_OFFSET UNITYSDK_OFFSET(0x1E002FB0)
#define MONO_SECURITY_X509_PKCS12_T2264_DECRYPT_OFFSET UNITYSDK_OFFSET(0x1E0024E0)
#define MONO_SECURITY_X509_PKCS12_T2264_DECRYPT_OFFSET_2 UNITYSDK_OFFSET(0x1E001590)
#define MONO_SECURITY_X509_PKCS12_T2264_ENCRYPT_OFFSET UNITYSDK_OFFSET(0x1E003B40)
#define MONO_SECURITY_X509_PKCS12_T2264_GETEXISTINGPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1E003D50)
#define MONO_SECURITY_X509_PKCS12_T2264_ADDPRIVATEKEY_OFFSET UNITYSDK_OFFSET(0x1E004700)
#define MONO_SECURITY_X509_PKCS12_T2264_READSAFEBAG_OFFSET UNITYSDK_OFFSET(0x1E0009B0)
#define MONO_SECURITY_X509_PKCS12_T2264_CERTIFICATESAFEBAG_OFFSET UNITYSDK_OFFSET(0x1E0049B0)
#define MONO_SECURITY_X509_PKCS12_T2264_MAC_OFFSET UNITYSDK_OFFSET(0x1E0005D0)
#define MONO_SECURITY_X509_PKCS12_T2264_GETBYTES_OFFSET UNITYSDK_OFFSET(0x1E006140)
#define MONO_SECURITY_X509_PKCS12_T2264_ENCRYPTEDCONTENTINFO_OFFSET UNITYSDK_OFFSET(0x1E00AD90)
#define MONO_SECURITY_X509_PKCS12_T2264_ADDCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x1E00AD80)
#define MONO_SECURITY_X509_PKCS12_T2264_ADDCERTIFICATE_OFFSET_2 UNITYSDK_OFFSET(0x1E00B070)
#define MONO_SECURITY_X509_PKCS12_T2264_REMOVECERTIFICATE_OFFSET UNITYSDK_OFFSET(0x1E00AD70)
#define MONO_SECURITY_X509_PKCS12_T2264_REMOVECERTIFICATE_OFFSET_2 UNITYSDK_OFFSET(0x1E00B570)
#define MONO_SECURITY_X509_PKCS12_T2264_CLONE_OFFSET UNITYSDK_OFFSET(0x1E00C390)
#define MONO_SECURITY_X509_PKCS12_T2264_GET_MAXIMUMPASSWORDLENGTH_OFFSET UNITYSDK_OFFSET(0x1E00C520)

namespace Mono::Security::X509 {
namespace offsets {
struct PKCS12_T2264_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2264u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__secretBags = 0x10u;
    static constexpr ::std::size_t kField__password = 0x18u;
    static constexpr ::std::size_t kField__safeBags = 0x20u;
    static constexpr ::std::size_t kField__keyBags = 0x28u;
    static constexpr ::std::size_t kField__rng = 0x30u;
    static constexpr ::std::size_t kField__certs = 0x38u;
    static constexpr ::std::size_t kField__secretBagsChanged = 0x40u;
    static constexpr ::std::size_t kField__keyBagsChanged = 0x41u;
    static constexpr ::std::size_t kField__certsChanged = 0x42u;
    static constexpr ::std::size_t kField__iterations = 0x44u;
    static constexpr ::std::uint32_t kStatic_password_max_length = 0xE130u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFFF540u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1DFFF6F0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E000590u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E00C580u;
    static constexpr ::std::uintptr_t kRva_Decode = 0x1DFFFA00u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1E001720u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_set_Password = 0x1DFFF760u;
    static constexpr ::std::uintptr_t kRva_get_IterationCount = 0x1E0017A0u;
    static constexpr ::std::uintptr_t kRva_set_IterationCount = 0x1E0017B0u;
    static constexpr ::std::uintptr_t kRva_get_Keys = 0x1E0017C0u;
    static constexpr ::std::uintptr_t kRva_get_Certificates = 0x1E002740u;
    static constexpr ::std::uintptr_t kRva_get_RNG = 0x1E002F70u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x1E000940u;
    static constexpr ::std::uintptr_t kRva_GetSymmetricAlgorithm = 0x1E002FB0u;
    static constexpr ::std::uintptr_t kRva_Decrypt = 0x1E0024E0u;
    static constexpr ::std::uintptr_t kRva_Decrypt_2 = 0x1E001590u;
    static constexpr ::std::uintptr_t kRva_Encrypt = 0x1E003B40u;
    static constexpr ::std::uintptr_t kRva_GetExistingParameters = 0x1E003D50u;
    static constexpr ::std::uintptr_t kRva_AddPrivateKey = 0x1E004700u;
    static constexpr ::std::uintptr_t kRva_ReadSafeBag = 0x1E0009B0u;
    static constexpr ::std::uintptr_t kRva_CertificateSafeBag = 0x1E0049B0u;
    static constexpr ::std::uintptr_t kRva_MAC = 0x1E0005D0u;
    static constexpr ::std::uintptr_t kRva_GetBytes = 0x1E006140u;
    static constexpr ::std::uintptr_t kRva_EncryptedContentInfo = 0x1E00AD90u;
    static constexpr ::std::uintptr_t kRva_AddCertificate = 0x1E00AD80u;
    static constexpr ::std::uintptr_t kRva_AddCertificate_2 = 0x1E00B070u;
    static constexpr ::std::uintptr_t kRva_RemoveCertificate = 0x1E00AD70u;
    static constexpr ::std::uintptr_t kRva_RemoveCertificate_2 = 0x1E00B570u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1E00C390u;
    static constexpr int kSlot_Clone = 4;
    static constexpr ::std::uintptr_t kRva_get_MaximumPasswordLength = 0x1E00C520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKCS12_T2264_TypeDefinitionIndex = 2264u;
#pragma pack(push, 1)
class PKCS12_T2264 : public ::Il2CppObject {
public:
    using DeriveBytes = ::Mono::Security::X509::PKCS12__DeriveBytes_T2265;
    ::System::Collections::ArrayList* _secretBags; // 0x10
    ::Il2CppArray<::System::Byte>* _password; // 0x18
    ::System::Collections::ArrayList* _safeBags; // 0x20
    ::System::Collections::ArrayList* _keyBags; // 0x28
    ::System::Security::Cryptography::RandomNumberGenerator* _rng; // 0x30
    ::Mono::Security::X509::X509CertificateCollection_T2268* _certs; // 0x38
    ::System::Boolean _secretBagsChanged; // 0x40
    ::System::Boolean _keyBagsChanged; // 0x41
    ::System::Boolean _certsChanged; // 0x42
    ::std::uint8_t _pad_0x43[0x1];
    ::System::Int32 _iterations; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_password_max_length() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PKCS12_T2264_TypeDefinitionIndex, 0xE130u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFFF540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_T2264_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_T2264_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1DFFF6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_T2264_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_T2264_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E000590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::Il2CppArray<::System::Byte>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_T2264_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_T2264_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E00C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_T2264_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_T2264_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Decode = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Decode { static constexpr ::std::uintptr_t rva = 0x1DFFFA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Decode"; using Fn = Fn_Decode; };
    ::System::Void Decode(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_T2264_DECODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_T2264_DECODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1E001720u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_T2264_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_T2264_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_set_Password = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Password { static constexpr ::std::uintptr_t rva = 0x1DFFF760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Password"; using Fn = Fn_set_Password; };
    ::System::Void set_Password(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_T2264_SET_PASSWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_T2264_SET_PASSWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IterationCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IterationCount { static constexpr ::std::uintptr_t rva = 0x1E0017A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IterationCount"; using Fn = Fn_get_IterationCount; };
    ::System::Int32 get_IterationCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_T2264_GET_ITERATIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_T2264_GET_ITERATIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IterationCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_IterationCount { static constexpr ::std::uintptr_t rva = 0x1E0017B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IterationCount"; using Fn = Fn_set_IterationCount; };
    ::System::Void set_IterationCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_T2264_SET_ITERATIONCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_T2264_SET_ITERATIONCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Keys = ::System::Collections::ArrayList* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Keys { static constexpr ::std::uintptr_t rva = 0x1E0017C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Keys"; using Fn = Fn_get_Keys; };
    ::System::Collections::ArrayList* get_Keys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_T2264_GET_KEYS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::ArrayList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_T2264_GET_KEYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Certificates = ::Mono::Security::X509::X509CertificateCollection_T2268* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Certificates { static constexpr ::std::uintptr_t rva = 0x1E002740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Certificates"; using Fn = Fn_get_Certificates; };
    ::Mono::Security::X509::X509CertificateCollection_T2268* get_Certificates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_T2264_GET_CERTIFICATES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::X509::X509CertificateCollection_T2268* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_T2264_GET_CERTIFICATES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RNG = ::System::Security::Cryptography::RandomNumberGenerator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RNG { static constexpr ::std::uintptr_t rva = 0x1E002F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RNG"; using Fn = Fn_get_RNG; };
    ::System::Security::Cryptography::RandomNumberGenerator* get_RNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_T2264_GET_RNG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::RandomNumberGenerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_T2264_GET_RNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Compare = ::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x1E000940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Boolean Compare(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_T2264_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_T2264_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSymmetricAlgorithm = ::System::Security::Cryptography::SymmetricAlgorithm* (*)(void*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSymmetricAlgorithm { static constexpr ::std::uintptr_t rva = 0x1E002FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSymmetricAlgorithm"; using Fn = Fn_GetSymmetricAlgorithm; };
    ::System::Security::Cryptography::SymmetricAlgorithm* GetSymmetricAlgorithm(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_T2264_GETSYMMETRICALGORITHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::SymmetricAlgorithm* (*)(void*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_T2264_GETSYMMETRICALGORITHM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Decrypt = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Decrypt { static constexpr ::std::uintptr_t rva = 0x1E0024E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Decrypt"; using Fn = Fn_Decrypt; };
    ::Il2CppArray<::System::Byte>* Decrypt(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_T2264_DECRYPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_T2264_DECRYPT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Decrypt_2 = ::Il2CppArray<::System::Byte>* (*)(void*, ::Mono::Security::PKCS7__EncryptedData_T2262*, const ::MethodInfo*);
    struct Hook_Decrypt_2 { static constexpr ::std::uintptr_t rva = 0x1E001590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Decrypt"; using Fn = Fn_Decrypt_2; };
    ::Il2CppArray<::System::Byte>* Decrypt_2(::Mono::Security::PKCS7__EncryptedData_T2262* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_T2264_DECRYPT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Mono::Security::PKCS7__EncryptedData_T2262*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_T2264_DECRYPT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Encrypt = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Encrypt { static constexpr ::std::uintptr_t rva = 0x1E003B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encrypt"; using Fn = Fn_Encrypt; };
    ::Il2CppArray<::System::Byte>* Encrypt(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_T2264_ENCRYPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_T2264_ENCRYPT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetExistingParameters = ::System::Security::Cryptography::DSAParameters (*)(void*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_GetExistingParameters { static constexpr ::std::uintptr_t rva = 0x1E003D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExistingParameters"; using Fn = Fn_GetExistingParameters; };
    ::System::Security::Cryptography::DSAParameters GetExistingParameters(::System::Boolean* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_T2264_GETEXISTINGPARAMETERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::DSAParameters (*)(void*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_T2264_GETEXISTINGPARAMETERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddPrivateKey = ::System::Void (*)(void*, ::Mono::Security::Cryptography::PKCS8__PrivateKeyInfo_T2308*, const ::MethodInfo*);
    struct Hook_AddPrivateKey { static constexpr ::std::uintptr_t rva = 0x1E004700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPrivateKey"; using Fn = Fn_AddPrivateKey; };
    ::System::Void AddPrivateKey(::Mono::Security::Cryptography::PKCS8__PrivateKeyInfo_T2308* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_T2264_ADDPRIVATEKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::Cryptography::PKCS8__PrivateKeyInfo_T2308*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_T2264_ADDPRIVATEKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadSafeBag = ::System::Void (*)(void*, ::Mono::Security::ASN1_T2257*, const ::MethodInfo*);
    struct Hook_ReadSafeBag { static constexpr ::std::uintptr_t rva = 0x1E0009B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadSafeBag"; using Fn = Fn_ReadSafeBag; };
    ::System::Void ReadSafeBag(::Mono::Security::ASN1_T2257* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_T2264_READSAFEBAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::ASN1_T2257*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_T2264_READSAFEBAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CertificateSafeBag = ::Mono::Security::ASN1_T2257* (*)(void*, ::Mono::Security::X509::X509Certificate_T2267*, ::System::Collections::IDictionary*, const ::MethodInfo*);
    struct Hook_CertificateSafeBag { static constexpr ::std::uintptr_t rva = 0x1E0049B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CertificateSafeBag"; using Fn = Fn_CertificateSafeBag; };
    ::Mono::Security::ASN1_T2257* CertificateSafeBag(::Mono::Security::X509::X509Certificate_T2267* a1, ::System::Collections::IDictionary* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_T2264_CERTIFICATESAFEBAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::ASN1_T2257* (*)(void*, ::Mono::Security::X509::X509Certificate_T2267*, ::System::Collections::IDictionary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_T2264_CERTIFICATESAFEBAG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MAC = ::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_MAC { static constexpr ::std::uintptr_t rva = 0x1E0005D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAC"; using Fn = Fn_MAC; };
    ::Il2CppArray<::System::Byte>* MAC(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_T2264_MAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_T2264_MAC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetBytes = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBytes { static constexpr ::std::uintptr_t rva = 0x1E006140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes; };
    ::Il2CppArray<::System::Byte>* GetBytes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_T2264_GETBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_T2264_GETBYTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EncryptedContentInfo = ::Mono::Security::PKCS7__ContentInfo_T2261* (*)(void*, ::Mono::Security::ASN1_T2257*, ::System::String*, const ::MethodInfo*);
    struct Hook_EncryptedContentInfo { static constexpr ::std::uintptr_t rva = 0x1E00AD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncryptedContentInfo"; using Fn = Fn_EncryptedContentInfo; };
    ::Mono::Security::PKCS7__ContentInfo_T2261* EncryptedContentInfo(::Mono::Security::ASN1_T2257* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_T2264_ENCRYPTEDCONTENTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::PKCS7__ContentInfo_T2261* (*)(void*, ::Mono::Security::ASN1_T2257*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_T2264_ENCRYPTEDCONTENTINFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddCertificate = ::System::Void (*)(void*, ::Mono::Security::X509::X509Certificate_T2267*, const ::MethodInfo*);
    struct Hook_AddCertificate { static constexpr ::std::uintptr_t rva = 0x1E00AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCertificate"; using Fn = Fn_AddCertificate; };
    ::System::Void AddCertificate(::Mono::Security::X509::X509Certificate_T2267* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_T2264_ADDCERTIFICATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::X509::X509Certificate_T2267*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_T2264_ADDCERTIFICATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddCertificate_2 = ::System::Void (*)(void*, ::Mono::Security::X509::X509Certificate_T2267*, ::System::Collections::IDictionary*, const ::MethodInfo*);
    struct Hook_AddCertificate_2 { static constexpr ::std::uintptr_t rva = 0x1E00B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCertificate"; using Fn = Fn_AddCertificate_2; };
    ::System::Void AddCertificate_2(::Mono::Security::X509::X509Certificate_T2267* a1, ::System::Collections::IDictionary* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_T2264_ADDCERTIFICATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::X509::X509Certificate_T2267*, ::System::Collections::IDictionary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_T2264_ADDCERTIFICATE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveCertificate = ::System::Void (*)(void*, ::Mono::Security::X509::X509Certificate_T2267*, const ::MethodInfo*);
    struct Hook_RemoveCertificate { static constexpr ::std::uintptr_t rva = 0x1E00AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveCertificate"; using Fn = Fn_RemoveCertificate; };
    ::System::Void RemoveCertificate(::Mono::Security::X509::X509Certificate_T2267* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_T2264_REMOVECERTIFICATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::X509::X509Certificate_T2267*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_T2264_REMOVECERTIFICATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveCertificate_2 = ::System::Void (*)(void*, ::Mono::Security::X509::X509Certificate_T2267*, ::System::Collections::IDictionary*, const ::MethodInfo*);
    struct Hook_RemoveCertificate_2 { static constexpr ::std::uintptr_t rva = 0x1E00B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveCertificate"; using Fn = Fn_RemoveCertificate_2; };
    ::System::Void RemoveCertificate_2(::Mono::Security::X509::X509Certificate_T2267* a1, ::System::Collections::IDictionary* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_T2264_REMOVECERTIFICATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::X509::X509Certificate_T2267*, ::System::Collections::IDictionary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_T2264_REMOVECERTIFICATE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1E00C390u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Il2CppObject* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_T2264_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_T2264_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_MaximumPasswordLength = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_MaximumPasswordLength { static constexpr ::std::uintptr_t rva = 0x1E00C520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaximumPasswordLength"; using Fn = Fn_get_MaximumPasswordLength; };
    static ::System::Int32 get_MaximumPasswordLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_PKCS12_T2264_GET_MAXIMUMPASSWORDLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_PKCS12_T2264_GET_MAXIMUMPASSWORDLENGTH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKCS12_T2264) == 0x48, "PKCS12_T2264 size mismatch");
static_assert(offsetof(PKCS12_T2264, _secretBags) == 0x10, "PKCS12_T2264._secretBags offset mismatch");
static_assert(offsetof(PKCS12_T2264, _password) == 0x18, "PKCS12_T2264._password offset mismatch");
static_assert(offsetof(PKCS12_T2264, _safeBags) == 0x20, "PKCS12_T2264._safeBags offset mismatch");
static_assert(offsetof(PKCS12_T2264, _keyBags) == 0x28, "PKCS12_T2264._keyBags offset mismatch");
static_assert(offsetof(PKCS12_T2264, _rng) == 0x30, "PKCS12_T2264._rng offset mismatch");
static_assert(offsetof(PKCS12_T2264, _certs) == 0x38, "PKCS12_T2264._certs offset mismatch");
static_assert(offsetof(PKCS12_T2264, _secretBagsChanged) == 0x40, "PKCS12_T2264._secretBagsChanged offset mismatch");
static_assert(offsetof(PKCS12_T2264, _keyBagsChanged) == 0x41, "PKCS12_T2264._keyBagsChanged offset mismatch");
static_assert(offsetof(PKCS12_T2264, _certsChanged) == 0x42, "PKCS12_T2264._certsChanged offset mismatch");
static_assert(offsetof(PKCS12_T2264, _iterations) == 0x44, "PKCS12_T2264._iterations offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::X509
