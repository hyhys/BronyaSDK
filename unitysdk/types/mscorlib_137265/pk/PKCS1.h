#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_SECURITY_CRYPTOGRAPHY_PKCS1_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E03F1D0)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS1_COMPARE_OFFSET UNITYSDK_OFFSET(0x1E03D440)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS1_XOR_OFFSET UNITYSDK_OFFSET(0x1E03D4B0)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS1_GETEMPTYHASH_OFFSET UNITYSDK_OFFSET(0x1E03D540)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS1_I2OSP_OFFSET UNITYSDK_OFFSET(0x1E03D6F0)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS1_I2OSP_OFFSET_2 UNITYSDK_OFFSET(0x1E03D830)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS1_OS2IP_OFFSET UNITYSDK_OFFSET(0x1E03D890)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS1_RSAEP_OFFSET UNITYSDK_OFFSET(0x1E03D920)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS1_RSADP_OFFSET UNITYSDK_OFFSET(0x1E03D9B0)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS1_RSAVP1_OFFSET UNITYSDK_OFFSET(0x1E03DA40)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS1_ENCRYPT_OAEP_OFFSET UNITYSDK_OFFSET(0x1E03DAD0)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS1_DECRYPT_OAEP_OFFSET UNITYSDK_OFFSET(0x1E03E110)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS1_VERIFY_V15_OFFSET UNITYSDK_OFFSET(0x1E03E610)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS1_VERIFY_V15_OFFSET_2 UNITYSDK_OFFSET(0x1E03E690)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS1_ENCODE_V15_OFFSET UNITYSDK_OFFSET(0x1E03E9F0)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS1_MGF1_OFFSET UNITYSDK_OFFSET(0x1E03DEF0)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS1_CREATEFROMNAME_OFFSET UNITYSDK_OFFSET(0x1E03ED70)

namespace Mono::Security::Cryptography {
namespace offsets {
struct PKCS1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_emptySHA512 = 0x4080u;
    static constexpr ::std::uint32_t kStatic_emptySHA256 = 0x4088u;
    static constexpr ::std::uint32_t kStatic_emptySHA384 = 0x4090u;
    static constexpr ::std::uint32_t kStatic_emptySHA1 = 0x4098u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E03F1D0u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x1E03D440u;
    static constexpr ::std::uintptr_t kRva_xor_ = 0x1E03D4B0u;
    static constexpr ::std::uintptr_t kRva_GetEmptyHash = 0x1E03D540u;
    static constexpr ::std::uintptr_t kRva_I2OSP = 0x1E03D6F0u;
    static constexpr ::std::uintptr_t kRva_I2OSP_2 = 0x1E03D830u;
    static constexpr ::std::uintptr_t kRva_OS2IP = 0x1E03D890u;
    static constexpr ::std::uintptr_t kRva_RSAEP = 0x1E03D920u;
    static constexpr ::std::uintptr_t kRva_RSADP = 0x1E03D9B0u;
    static constexpr ::std::uintptr_t kRva_RSAVP1 = 0x1E03DA40u;
    static constexpr ::std::uintptr_t kRva_Encrypt_OAEP = 0x1E03DAD0u;
    static constexpr ::std::uintptr_t kRva_Decrypt_OAEP = 0x1E03E110u;
    static constexpr ::std::uintptr_t kRva_Verify_v15 = 0x1E03E610u;
    static constexpr ::std::uintptr_t kRva_Verify_v15_2 = 0x1E03E690u;
    static constexpr ::std::uintptr_t kRva_Encode_v15 = 0x1E03E9F0u;
    static constexpr ::std::uintptr_t kRva_MGF1 = 0x1E03DEF0u;
    static constexpr ::std::uintptr_t kRva_CreateFromName = 0x1E03ED70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKCS1_TypeDefinitionIndex = 71u;
#pragma pack(push, 1)
class PKCS1 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_emptySHA512() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(PKCS1_TypeDefinitionIndex, 0x4080u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_emptySHA256() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(PKCS1_TypeDefinitionIndex, 0x4088u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_emptySHA384() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(PKCS1_TypeDefinitionIndex, 0x4090u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_emptySHA1() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(PKCS1_TypeDefinitionIndex, 0x4098u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E03F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS1_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS1_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Compare = ::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x1E03D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    static ::System::Boolean Compare(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS1_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS1_COMPARE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_xor_ = ::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_xor_ { static constexpr ::std::uintptr_t rva = 0x1E03D4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "xor"; using Fn = Fn_xor_; };
    static ::Il2CppArray<::System::Byte>* xor_(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS1_XOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS1_XOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetEmptyHash = ::Il2CppArray<::System::Byte>* (*)(::System::Security::Cryptography::HashAlgorithm*, const ::MethodInfo*);
    struct Hook_GetEmptyHash { static constexpr ::std::uintptr_t rva = 0x1E03D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEmptyHash"; using Fn = Fn_GetEmptyHash; };
    static ::Il2CppArray<::System::Byte>* GetEmptyHash(::System::Security::Cryptography::HashAlgorithm* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS1_GETEMPTYHASH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Security::Cryptography::HashAlgorithm*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS1_GETEMPTYHASH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_I2OSP = ::Il2CppArray<::System::Byte>* (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_I2OSP { static constexpr ::std::uintptr_t rva = 0x1E03D6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "I2OSP"; using Fn = Fn_I2OSP; };
    static ::Il2CppArray<::System::Byte>* I2OSP(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS1_I2OSP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS1_I2OSP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_I2OSP_2 = ::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_I2OSP_2 { static constexpr ::std::uintptr_t rva = 0x1E03D830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "I2OSP"; using Fn = Fn_I2OSP_2; };
    static ::Il2CppArray<::System::Byte>* I2OSP_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS1_I2OSP_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS1_I2OSP_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OS2IP = ::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_OS2IP { static constexpr ::std::uintptr_t rva = 0x1E03D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OS2IP"; using Fn = Fn_OS2IP; };
    static ::Il2CppArray<::System::Byte>* OS2IP(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS1_OS2IP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS1_OS2IP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RSAEP = ::Il2CppArray<::System::Byte>* (*)(::System::Security::Cryptography::RSA*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_RSAEP { static constexpr ::std::uintptr_t rva = 0x1E03D920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RSAEP"; using Fn = Fn_RSAEP; };
    static ::Il2CppArray<::System::Byte>* RSAEP(::System::Security::Cryptography::RSA* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS1_RSAEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Security::Cryptography::RSA*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS1_RSAEP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RSADP = ::Il2CppArray<::System::Byte>* (*)(::System::Security::Cryptography::RSA*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_RSADP { static constexpr ::std::uintptr_t rva = 0x1E03D9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RSADP"; using Fn = Fn_RSADP; };
    static ::Il2CppArray<::System::Byte>* RSADP(::System::Security::Cryptography::RSA* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS1_RSADP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Security::Cryptography::RSA*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS1_RSADP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RSAVP1 = ::Il2CppArray<::System::Byte>* (*)(::System::Security::Cryptography::RSA*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_RSAVP1 { static constexpr ::std::uintptr_t rva = 0x1E03DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RSAVP1"; using Fn = Fn_RSAVP1; };
    static ::Il2CppArray<::System::Byte>* RSAVP1(::System::Security::Cryptography::RSA* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS1_RSAVP1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Security::Cryptography::RSA*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS1_RSAVP1_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Encrypt_OAEP = ::Il2CppArray<::System::Byte>* (*)(::System::Security::Cryptography::RSA*, ::System::Security::Cryptography::HashAlgorithm*, ::System::Security::Cryptography::RandomNumberGenerator*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Encrypt_OAEP { static constexpr ::std::uintptr_t rva = 0x1E03DAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encrypt_OAEP"; using Fn = Fn_Encrypt_OAEP; };
    static ::Il2CppArray<::System::Byte>* Encrypt_OAEP(::System::Security::Cryptography::RSA* a1, ::System::Security::Cryptography::HashAlgorithm* a2, ::System::Security::Cryptography::RandomNumberGenerator* a3, ::Il2CppArray<::System::Byte>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS1_ENCRYPT_OAEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Security::Cryptography::RSA*, ::System::Security::Cryptography::HashAlgorithm*, ::System::Security::Cryptography::RandomNumberGenerator*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS1_ENCRYPT_OAEP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Decrypt_OAEP = ::Il2CppArray<::System::Byte>* (*)(::System::Security::Cryptography::RSA*, ::System::Security::Cryptography::HashAlgorithm*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Decrypt_OAEP { static constexpr ::std::uintptr_t rva = 0x1E03E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Decrypt_OAEP"; using Fn = Fn_Decrypt_OAEP; };
    static ::Il2CppArray<::System::Byte>* Decrypt_OAEP(::System::Security::Cryptography::RSA* a1, ::System::Security::Cryptography::HashAlgorithm* a2, ::Il2CppArray<::System::Byte>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS1_DECRYPT_OAEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Security::Cryptography::RSA*, ::System::Security::Cryptography::HashAlgorithm*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS1_DECRYPT_OAEP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Verify_v15 = ::System::Boolean (*)(::System::Security::Cryptography::RSA*, ::System::Security::Cryptography::HashAlgorithm*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Verify_v15 { static constexpr ::std::uintptr_t rva = 0x1E03E610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Verify_v15"; using Fn = Fn_Verify_v15; };
    static ::System::Boolean Verify_v15(::System::Security::Cryptography::RSA* a1, ::System::Security::Cryptography::HashAlgorithm* a2, ::Il2CppArray<::System::Byte>* a3, ::Il2CppArray<::System::Byte>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS1_VERIFY_V15_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Security::Cryptography::RSA*, ::System::Security::Cryptography::HashAlgorithm*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS1_VERIFY_V15_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Verify_v15_2 = ::System::Boolean (*)(::System::Security::Cryptography::RSA*, ::System::Security::Cryptography::HashAlgorithm*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Verify_v15_2 { static constexpr ::std::uintptr_t rva = 0x1E03E690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Verify_v15"; using Fn = Fn_Verify_v15_2; };
    static ::System::Boolean Verify_v15_2(::System::Security::Cryptography::RSA* a1, ::System::Security::Cryptography::HashAlgorithm* a2, ::Il2CppArray<::System::Byte>* a3, ::Il2CppArray<::System::Byte>* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS1_VERIFY_V15_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Security::Cryptography::RSA*, ::System::Security::Cryptography::HashAlgorithm*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS1_VERIFY_V15_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Encode_v15 = ::Il2CppArray<::System::Byte>* (*)(::System::Security::Cryptography::HashAlgorithm*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Encode_v15 { static constexpr ::std::uintptr_t rva = 0x1E03E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encode_v15"; using Fn = Fn_Encode_v15; };
    static ::Il2CppArray<::System::Byte>* Encode_v15(::System::Security::Cryptography::HashAlgorithm* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS1_ENCODE_V15_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Security::Cryptography::HashAlgorithm*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS1_ENCODE_V15_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MGF1 = ::Il2CppArray<::System::Byte>* (*)(::System::Security::Cryptography::HashAlgorithm*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MGF1 { static constexpr ::std::uintptr_t rva = 0x1E03DEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGF1"; using Fn = Fn_MGF1; };
    static ::Il2CppArray<::System::Byte>* MGF1(::System::Security::Cryptography::HashAlgorithm* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS1_MGF1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Security::Cryptography::HashAlgorithm*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS1_MGF1_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateFromName = ::System::Security::Cryptography::HashAlgorithm* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CreateFromName { static constexpr ::std::uintptr_t rva = 0x1E03ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromName"; using Fn = Fn_CreateFromName; };
    static ::System::Security::Cryptography::HashAlgorithm* CreateFromName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS1_CREATEFROMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::HashAlgorithm* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS1_CREATEFROMNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKCS1) == 0x10, "PKCS1 size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Cryptography
