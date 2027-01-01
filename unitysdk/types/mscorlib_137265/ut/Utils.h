#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_GET_STATICRANDOMNUMBERGENERATOR_OFFSET UNITYSDK_OFFSET(0x1E0A0AA0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_GENERATERANDOM_OFFSET UNITYSDK_OFFSET(0x1E09CF30)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_HASALGORITHM_OFFSET UNITYSDK_OFFSET(0x1E0AB070)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DISCARDWHITESPACES_OFFSET UNITYSDK_OFFSET(0x1E0ABAC0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DISCARDWHITESPACES_OFFSET_2 UNITYSDK_OFFSET(0x1E0ABAE0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_CONVERTBYTEARRAYTOINT_OFFSET UNITYSDK_OFFSET(0x1E0ABE60)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_CONVERTINTTOBYTEARRAY_OFFSET UNITYSDK_OFFSET(0x1E0ABEE0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_FIXUPKEYPARITY_OFFSET UNITYSDK_OFFSET(0x1E0AAD40)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DWORDFROMLITTLEENDIAN_OFFSET UNITYSDK_OFFSET(0x1E0ABFC0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DWORDTOLITTLEENDIAN_OFFSET UNITYSDK_OFFSET(0x1E0ABFF0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DWORDFROMBIGENDIAN_OFFSET UNITYSDK_OFFSET(0x1E0A44F0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DWORDTOBIGENDIAN_OFFSET UNITYSDK_OFFSET(0x1E0A4410)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_QUADWORDFROMBIGENDIAN_OFFSET UNITYSDK_OFFSET(0x1E0A7430)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_QUADWORDTOBIGENDIAN_OFFSET UNITYSDK_OFFSET(0x1E0A72B0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_INT_OFFSET UNITYSDK_OFFSET(0x1E09C6D0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_RSAOAEPENCRYPT_OFFSET UNITYSDK_OFFSET(0x1E09AC40)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_RSAOAEPDECRYPT_OFFSET UNITYSDK_OFFSET(0x1E09A5E0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DOESRSAKEYOVERRIDE_OFFSET UNITYSDK_OFFSET(0x1E09A680)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DOESRSAKEYOVERRIDESLOWPATH_OFFSET UNITYSDK_OFFSET(0x1E0AC0D0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_PRODUCELEGACYHMACVALUES_OFFSET UNITYSDK_OFFSET(0x1E0AC1B0)

namespace System::Security::Cryptography {
namespace offsets {
struct Utils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1073u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__rng = 0x242F0u;
    static constexpr ::std::uintptr_t kRva_get_StaticRandomNumberGenerator = 0x1E0A0AA0u;
    static constexpr ::std::uintptr_t kRva_GenerateRandom = 0x1E09CF30u;
    static constexpr ::std::uintptr_t kRva_HasAlgorithm = 0x1E0AB070u;
    static constexpr ::std::uintptr_t kRva_DiscardWhiteSpaces = 0x1E0ABAC0u;
    static constexpr ::std::uintptr_t kRva_DiscardWhiteSpaces_2 = 0x1E0ABAE0u;
    static constexpr ::std::uintptr_t kRva_ConvertByteArrayToInt = 0x1E0ABE60u;
    static constexpr ::std::uintptr_t kRva_ConvertIntToByteArray = 0x1E0ABEE0u;
    static constexpr ::std::uintptr_t kRva_FixupKeyParity = 0x1E0AAD40u;
    static constexpr ::std::uintptr_t kRva_DWORDFromLittleEndian = 0x1E0ABFC0u;
    static constexpr ::std::uintptr_t kRva_DWORDToLittleEndian = 0x1E0ABFF0u;
    static constexpr ::std::uintptr_t kRva_DWORDFromBigEndian = 0x1E0A44F0u;
    static constexpr ::std::uintptr_t kRva_DWORDToBigEndian = 0x1E0A4410u;
    static constexpr ::std::uintptr_t kRva_QuadWordFromBigEndian = 0x1E0A7430u;
    static constexpr ::std::uintptr_t kRva_QuadWordToBigEndian = 0x1E0A72B0u;
    static constexpr ::std::uintptr_t kRva_Int = 0x1E09C6D0u;
    static constexpr ::std::uintptr_t kRva_RsaOaepEncrypt = 0x1E09AC40u;
    static constexpr ::std::uintptr_t kRva_RsaOaepDecrypt = 0x1E09A5E0u;
    static constexpr ::std::uintptr_t kRva_DoesRsaKeyOverride = 0x1E09A680u;
    static constexpr ::std::uintptr_t kRva_DoesRsaKeyOverrideSlowPath = 0x1E0AC0D0u;
    static constexpr ::std::uintptr_t kRva_m_ProduceLegacyHmacValues = 0x1E0AC1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Utils_TypeDefinitionIndex = 1073u;
#pragma pack(push, 1)
class Utils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Security::Cryptography::RNGCryptoServiceProvider** StaticGet__rng() noexcept {
        return reinterpret_cast<::System::Security::Cryptography::RNGCryptoServiceProvider**>(::Il2CppClass::GetStaticFieldFromIndex(Utils_TypeDefinitionIndex, 0x242F0u));
    }
    using Fn_get_StaticRandomNumberGenerator = ::System::Security::Cryptography::RNGCryptoServiceProvider* (*)(const ::MethodInfo*);
    struct Hook_get_StaticRandomNumberGenerator { static constexpr ::std::uintptr_t rva = 0x1E0A0AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StaticRandomNumberGenerator"; using Fn = Fn_get_StaticRandomNumberGenerator; };
    static ::System::Security::Cryptography::RNGCryptoServiceProvider* get_StaticRandomNumberGenerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_GET_STATICRANDOMNUMBERGENERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::RNGCryptoServiceProvider* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_GET_STATICRANDOMNUMBERGENERATOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GenerateRandom = ::Il2CppArray<::System::Byte>* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GenerateRandom { static constexpr ::std::uintptr_t rva = 0x1E09CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateRandom"; using Fn = Fn_GenerateRandom; };
    static ::Il2CppArray<::System::Byte>* GenerateRandom(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_GENERATERANDOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_GENERATERANDOM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasAlgorithm = ::System::Boolean (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HasAlgorithm { static constexpr ::std::uintptr_t rva = 0x1E0AB070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAlgorithm"; using Fn = Fn_HasAlgorithm; };
    static ::System::Boolean HasAlgorithm(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_HASALGORITHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_HASALGORITHM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DiscardWhiteSpaces = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DiscardWhiteSpaces { static constexpr ::std::uintptr_t rva = 0x1E0ABAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DiscardWhiteSpaces"; using Fn = Fn_DiscardWhiteSpaces; };
    static ::System::String* DiscardWhiteSpaces(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DISCARDWHITESPACES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DISCARDWHITESPACES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DiscardWhiteSpaces_2 = ::System::String* (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DiscardWhiteSpaces_2 { static constexpr ::std::uintptr_t rva = 0x1E0ABAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DiscardWhiteSpaces"; using Fn = Fn_DiscardWhiteSpaces_2; };
    static ::System::String* DiscardWhiteSpaces_2(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DISCARDWHITESPACES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DISCARDWHITESPACES_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ConvertByteArrayToInt = ::System::Int32 (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_ConvertByteArrayToInt { static constexpr ::std::uintptr_t rva = 0x1E0ABE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertByteArrayToInt"; using Fn = Fn_ConvertByteArrayToInt; };
    static ::System::Int32 ConvertByteArrayToInt(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_CONVERTBYTEARRAYTOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_CONVERTBYTEARRAYTOINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ConvertIntToByteArray = ::Il2CppArray<::System::Byte>* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ConvertIntToByteArray { static constexpr ::std::uintptr_t rva = 0x1E0ABEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertIntToByteArray"; using Fn = Fn_ConvertIntToByteArray; };
    static ::Il2CppArray<::System::Byte>* ConvertIntToByteArray(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_CONVERTINTTOBYTEARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_CONVERTINTTOBYTEARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FixupKeyParity = ::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_FixupKeyParity { static constexpr ::std::uintptr_t rva = 0x1E0AAD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixupKeyParity"; using Fn = Fn_FixupKeyParity; };
    static ::Il2CppArray<::System::Byte>* FixupKeyParity(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_FIXUPKEYPARITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_FIXUPKEYPARITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DWORDFromLittleEndian = ::System::Void (*)(::System::UInt32*, ::System::Int32, ::System::Byte*, const ::MethodInfo*);
    struct Hook_DWORDFromLittleEndian { static constexpr ::std::uintptr_t rva = 0x1E0ABFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DWORDFromLittleEndian"; using Fn = Fn_DWORDFromLittleEndian; };
    static ::System::Void DWORDFromLittleEndian(::System::UInt32* a1, ::System::Int32 a2, ::System::Byte* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DWORDFROMLITTLEENDIAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32*, ::System::Int32, ::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DWORDFROMLITTLEENDIAN_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DWORDToLittleEndian = ::System::Void (*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::UInt32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DWORDToLittleEndian { static constexpr ::std::uintptr_t rva = 0x1E0ABFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DWORDToLittleEndian"; using Fn = Fn_DWORDToLittleEndian; };
    static ::System::Void DWORDToLittleEndian(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::UInt32>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DWORDTOLITTLEENDIAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::UInt32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DWORDTOLITTLEENDIAN_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DWORDFromBigEndian = ::System::Void (*)(::System::UInt32*, ::System::Int32, ::System::Byte*, const ::MethodInfo*);
    struct Hook_DWORDFromBigEndian { static constexpr ::std::uintptr_t rva = 0x1E0A44F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DWORDFromBigEndian"; using Fn = Fn_DWORDFromBigEndian; };
    static ::System::Void DWORDFromBigEndian(::System::UInt32* a1, ::System::Int32 a2, ::System::Byte* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DWORDFROMBIGENDIAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32*, ::System::Int32, ::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DWORDFROMBIGENDIAN_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DWORDToBigEndian = ::System::Void (*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::UInt32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DWORDToBigEndian { static constexpr ::std::uintptr_t rva = 0x1E0A4410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DWORDToBigEndian"; using Fn = Fn_DWORDToBigEndian; };
    static ::System::Void DWORDToBigEndian(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::UInt32>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DWORDTOBIGENDIAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::UInt32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DWORDTOBIGENDIAN_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_QuadWordFromBigEndian = ::System::Void (*)(::System::UInt64*, ::System::Int32, ::System::Byte*, const ::MethodInfo*);
    struct Hook_QuadWordFromBigEndian { static constexpr ::std::uintptr_t rva = 0x1E0A7430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuadWordFromBigEndian"; using Fn = Fn_QuadWordFromBigEndian; };
    static ::System::Void QuadWordFromBigEndian(::System::UInt64* a1, ::System::Int32 a2, ::System::Byte* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_QUADWORDFROMBIGENDIAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt64*, ::System::Int32, ::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_QUADWORDFROMBIGENDIAN_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_QuadWordToBigEndian = ::System::Void (*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::UInt64>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_QuadWordToBigEndian { static constexpr ::std::uintptr_t rva = 0x1E0A72B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuadWordToBigEndian"; using Fn = Fn_QuadWordToBigEndian; };
    static ::System::Void QuadWordToBigEndian(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::UInt64>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_QUADWORDTOBIGENDIAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::UInt64>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_QUADWORDTOBIGENDIAN_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Int = ::Il2CppArray<::System::Byte>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Int { static constexpr ::std::uintptr_t rva = 0x1E09C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Int"; using Fn = Fn_Int; };
    static ::Il2CppArray<::System::Byte>* Int(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_INT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_INT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RsaOaepEncrypt = ::Il2CppArray<::System::Byte>* (*)(::System::Security::Cryptography::RSA*, ::System::Security::Cryptography::HashAlgorithm*, ::System::Security::Cryptography::PKCS1MaskGenerationMethod*, ::System::Security::Cryptography::RandomNumberGenerator*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_RsaOaepEncrypt { static constexpr ::std::uintptr_t rva = 0x1E09AC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RsaOaepEncrypt"; using Fn = Fn_RsaOaepEncrypt; };
    static ::Il2CppArray<::System::Byte>* RsaOaepEncrypt(::System::Security::Cryptography::RSA* a1, ::System::Security::Cryptography::HashAlgorithm* a2, ::System::Security::Cryptography::PKCS1MaskGenerationMethod* a3, ::System::Security::Cryptography::RandomNumberGenerator* a4, ::Il2CppArray<::System::Byte>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_RSAOAEPENCRYPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Security::Cryptography::RSA*, ::System::Security::Cryptography::HashAlgorithm*, ::System::Security::Cryptography::PKCS1MaskGenerationMethod*, ::System::Security::Cryptography::RandomNumberGenerator*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_RSAOAEPENCRYPT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_RsaOaepDecrypt = ::Il2CppArray<::System::Byte>* (*)(::System::Security::Cryptography::RSA*, ::System::Security::Cryptography::HashAlgorithm*, ::System::Security::Cryptography::PKCS1MaskGenerationMethod*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_RsaOaepDecrypt { static constexpr ::std::uintptr_t rva = 0x1E09A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RsaOaepDecrypt"; using Fn = Fn_RsaOaepDecrypt; };
    static ::Il2CppArray<::System::Byte>* RsaOaepDecrypt(::System::Security::Cryptography::RSA* a1, ::System::Security::Cryptography::HashAlgorithm* a2, ::System::Security::Cryptography::PKCS1MaskGenerationMethod* a3, ::Il2CppArray<::System::Byte>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_RSAOAEPDECRYPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Security::Cryptography::RSA*, ::System::Security::Cryptography::HashAlgorithm*, ::System::Security::Cryptography::PKCS1MaskGenerationMethod*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_RSAOAEPDECRYPT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DoesRsaKeyOverride = ::System::Boolean (*)(::System::Security::Cryptography::RSA*, ::System::String*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_DoesRsaKeyOverride { static constexpr ::std::uintptr_t rva = 0x1E09A680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoesRsaKeyOverride"; using Fn = Fn_DoesRsaKeyOverride; };
    static ::System::Boolean DoesRsaKeyOverride(::System::Security::Cryptography::RSA* a1, ::System::String* a2, ::Il2CppArray<::System::Type*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DOESRSAKEYOVERRIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Security::Cryptography::RSA*, ::System::String*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DOESRSAKEYOVERRIDE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DoesRsaKeyOverrideSlowPath = ::System::Boolean (*)(::System::Type*, ::System::String*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_DoesRsaKeyOverrideSlowPath { static constexpr ::std::uintptr_t rva = 0x1E0AC0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoesRsaKeyOverrideSlowPath"; using Fn = Fn_DoesRsaKeyOverrideSlowPath; };
    static ::System::Boolean DoesRsaKeyOverrideSlowPath(::System::Type* a1, ::System::String* a2, ::Il2CppArray<::System::Type*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DOESRSAKEYOVERRIDESLOWPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::String*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_DOESRSAKEYOVERRIDESLOWPATH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ProduceLegacyHmacValues = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_m_ProduceLegacyHmacValues { static constexpr ::std::uintptr_t rva = 0x1E0AC1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProduceLegacyHmacValues"; using Fn = Fn_m_ProduceLegacyHmacValues; };
    static ::System::Boolean m_ProduceLegacyHmacValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_PRODUCELEGACYHMACVALUES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_UTILS_PRODUCELEGACYHMACVALUES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Utils) == 0x10, "Utils size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
