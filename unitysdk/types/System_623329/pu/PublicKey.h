#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_PUBLICKEY_CTOR_OFFSET UNITYSDK_OFFSET(0x21254970)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_PUBLICKEY_CCTOR_OFFSET UNITYSDK_OFFSET(0x212560A0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_PUBLICKEY_GET_ENCODEDKEYVALUE_OFFSET UNITYSDK_OFFSET(0x212555D0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_PUBLICKEY_GET_ENCODEDPARAMETERS_OFFSET UNITYSDK_OFFSET(0x212555E0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_PUBLICKEY_GET_KEY_OFFSET UNITYSDK_OFFSET(0x212555F0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_PUBLICKEY_GET_OID_OFFSET UNITYSDK_OFFSET(0x21256030)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_PUBLICKEY_GETUNSIGNEDBIGINTEGER_OFFSET UNITYSDK_OFFSET(0x21256040)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_PUBLICKEY_DECODEDSA_OFFSET UNITYSDK_OFFSET(0x21255B00)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_PUBLICKEY_DECODERSA_OFFSET UNITYSDK_OFFSET(0x212557C0)

namespace System::Security::Cryptography::X509Certificates {
namespace offsets {
struct PublicKey_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2689u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__params = 0x10u;
    static constexpr ::std::size_t kField__oid = 0x18u;
    static constexpr ::std::size_t kField__keyValue = 0x20u;
    static constexpr ::std::size_t kField__key = 0x28u;
    static constexpr ::std::uint32_t kStatic_Empty = 0x48320u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21254970u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x212560A0u;
    static constexpr ::std::uintptr_t kRva_get_EncodedKeyValue = 0x212555D0u;
    static constexpr ::std::uintptr_t kRva_get_EncodedParameters = 0x212555E0u;
    static constexpr ::std::uintptr_t kRva_get_Key = 0x212555F0u;
    static constexpr ::std::uintptr_t kRva_get_Oid = 0x21256030u;
    static constexpr ::std::uintptr_t kRva_GetUnsignedBigInteger = 0x21256040u;
    static constexpr ::std::uintptr_t kRva_DecodeDSA = 0x21255B00u;
    static constexpr ::std::uintptr_t kRva_DecodeRSA = 0x212557C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PublicKey_TypeDefinitionIndex = 2689u;
#pragma pack(push, 1)
class PublicKey : public ::Il2CppObject {
public:
    ::System::Security::Cryptography::AsnEncodedData* _params; // 0x10
    ::System::Security::Cryptography::Oid* _oid; // 0x18
    ::System::Security::Cryptography::AsnEncodedData* _keyValue; // 0x20
    ::System::Security::Cryptography::AsymmetricAlgorithm* _key; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_Empty() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(PublicKey_TypeDefinitionIndex, 0x48320u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Mono::Security::X509::X509Certificate_T2267*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21254970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Mono::Security::X509::X509Certificate_T2267* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_PUBLICKEY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::X509::X509Certificate_T2267*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_PUBLICKEY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x212560A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_PUBLICKEY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_PUBLICKEY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_EncodedKeyValue = ::System::Security::Cryptography::AsnEncodedData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EncodedKeyValue { static constexpr ::std::uintptr_t rva = 0x212555D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EncodedKeyValue"; using Fn = Fn_get_EncodedKeyValue; };
    ::System::Security::Cryptography::AsnEncodedData* get_EncodedKeyValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_PUBLICKEY_GET_ENCODEDKEYVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::AsnEncodedData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_PUBLICKEY_GET_ENCODEDKEYVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EncodedParameters = ::System::Security::Cryptography::AsnEncodedData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EncodedParameters { static constexpr ::std::uintptr_t rva = 0x212555E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EncodedParameters"; using Fn = Fn_get_EncodedParameters; };
    ::System::Security::Cryptography::AsnEncodedData* get_EncodedParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_PUBLICKEY_GET_ENCODEDPARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::AsnEncodedData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_PUBLICKEY_GET_ENCODEDPARAMETERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Key = ::System::Security::Cryptography::AsymmetricAlgorithm* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0x212555F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::System::Security::Cryptography::AsymmetricAlgorithm* get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_PUBLICKEY_GET_KEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::AsymmetricAlgorithm* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_PUBLICKEY_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Oid = ::System::Security::Cryptography::Oid* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Oid { static constexpr ::std::uintptr_t rva = 0x21256030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Oid"; using Fn = Fn_get_Oid; };
    ::System::Security::Cryptography::Oid* get_Oid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_PUBLICKEY_GET_OID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::Oid* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_PUBLICKEY_GET_OID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUnsignedBigInteger = ::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_GetUnsignedBigInteger { static constexpr ::std::uintptr_t rva = 0x21256040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnsignedBigInteger"; using Fn = Fn_GetUnsignedBigInteger; };
    static ::Il2CppArray<::System::Byte>* GetUnsignedBigInteger(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_PUBLICKEY_GETUNSIGNEDBIGINTEGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_PUBLICKEY_GETUNSIGNEDBIGINTEGER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DecodeDSA = ::System::Security::Cryptography::DSA* (*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_DecodeDSA { static constexpr ::std::uintptr_t rva = 0x21255B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecodeDSA"; using Fn = Fn_DecodeDSA; };
    static ::System::Security::Cryptography::DSA* DecodeDSA(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_PUBLICKEY_DECODEDSA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::DSA* (*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_PUBLICKEY_DECODEDSA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DecodeRSA = ::System::Security::Cryptography::RSA* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_DecodeRSA { static constexpr ::std::uintptr_t rva = 0x212557C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecodeRSA"; using Fn = Fn_DecodeRSA; };
    static ::System::Security::Cryptography::RSA* DecodeRSA(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_PUBLICKEY_DECODERSA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::RSA* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_PUBLICKEY_DECODERSA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PublicKey) == 0x30, "PublicKey size mismatch");
static_assert(offsetof(PublicKey, _params) == 0x10, "PublicKey._params offset mismatch");
static_assert(offsetof(PublicKey, _oid) == 0x18, "PublicKey._oid offset mismatch");
static_assert(offsetof(PublicKey, _keyValue) == 0x20, "PublicKey._keyValue offset mismatch");
static_assert(offsetof(PublicKey, _key) == 0x28, "PublicKey._key offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography::X509Certificates
