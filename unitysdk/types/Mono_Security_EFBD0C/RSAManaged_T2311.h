#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/rs/RSA.h"
#include "unitysdk/types/mscorlib_137265/rs/RSAParameters.h"

#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_T2311_GENERATEKEYPAIR_OFFSET UNITYSDK_OFFSET(0x1DFF7350)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_T2311_GET_PUBLICONLY_OFFSET UNITYSDK_OFFSET(0x1DFF7AE0)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_T2311_EXPORTPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1DFF7B70)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_T2311_IMPORTPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1DFF7F60)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_T2311_GETPADDEDVALUE_OFFSET UNITYSDK_OFFSET(0x1DFF7EE0)

namespace Mono::Security::Cryptography {
namespace offsets {
struct RSAManaged_T2311_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2311u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_p = 0x20u;
    static constexpr ::std::size_t kField_n = 0x28u;
    static constexpr ::std::size_t kField_KeyGenerated = 0x30u;
    static constexpr ::std::size_t kField_q = 0x38u;
    static constexpr ::std::size_t kField_dp = 0x40u;
    static constexpr ::std::size_t kField_d = 0x48u;
    static constexpr ::std::size_t kField_dq = 0x50u;
    static constexpr ::std::size_t kField_e = 0x58u;
    static constexpr ::std::size_t kField_qInv = 0x60u;
    static constexpr ::std::size_t kField_keypairGenerated = 0x68u;
    static constexpr ::std::size_t kField_isCRTpossible = 0x69u;
    static constexpr ::std::size_t kField_m_disposed = 0x6Au;
    static constexpr ::std::uintptr_t kRva_GenerateKeyPair = 0x1DFF7350u;
    static constexpr ::std::uintptr_t kRva_get_PublicOnly = 0x1DFF7AE0u;
    static constexpr ::std::uintptr_t kRva_ExportParameters = 0x1DFF7B70u;
    static constexpr int kSlot_ExportParameters = 14;
    static constexpr ::std::uintptr_t kRva_ImportParameters = 0x1DFF7F60u;
    static constexpr int kSlot_ImportParameters = 15;
    static constexpr ::std::uintptr_t kRva_GetPaddedValue = 0x1DFF7EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RSAManaged_T2311_TypeDefinitionIndex = 2311u;
#pragma pack(push, 1)
class RSAManaged_T2311 : public ::System::Security::Cryptography::RSA {
public:
    using KeyGeneratedEventHandler = ::Mono::Security::Cryptography::RSAManaged__KeyGeneratedEventHandler_T2312;
    ::Mono::Math::BigInteger_T2314* p; // 0x20
    ::Mono::Math::BigInteger_T2314* n; // 0x28
    ::Mono::Security::Cryptography::RSAManaged__KeyGeneratedEventHandler_T2312* KeyGenerated; // 0x30
    ::Mono::Math::BigInteger_T2314* q; // 0x38
    ::Mono::Math::BigInteger_T2314* dp; // 0x40
    ::Mono::Math::BigInteger_T2314* d; // 0x48
    ::Mono::Math::BigInteger_T2314* dq; // 0x50
    ::Mono::Math::BigInteger_T2314* e; // 0x58
    ::Mono::Math::BigInteger_T2314* qInv; // 0x60
    ::System::Boolean keypairGenerated; // 0x68
    ::System::Boolean isCRTpossible; // 0x69
    ::System::Boolean m_disposed; // 0x6A
    ::std::uint8_t _tail_pad_0x6B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GenerateKeyPair = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GenerateKeyPair { static constexpr ::std::uintptr_t rva = 0x1DFF7350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateKeyPair"; using Fn = Fn_GenerateKeyPair; };
    ::System::Void GenerateKeyPair(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_T2311_GENERATEKEYPAIR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_T2311_GENERATEKEYPAIR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PublicOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PublicOnly { static constexpr ::std::uintptr_t rva = 0x1DFF7AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PublicOnly"; using Fn = Fn_get_PublicOnly; };
    ::System::Boolean get_PublicOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_T2311_GET_PUBLICONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_T2311_GET_PUBLICONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ExportParameters = ::System::Security::Cryptography::RSAParameters (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ExportParameters { static constexpr ::std::uintptr_t rva = 0x1DFF7B70u; static constexpr int slot = 14; static constexpr ::std::string_view name = "ExportParameters"; using Fn = Fn_ExportParameters; };
    ::System::Security::Cryptography::RSAParameters ExportParameters(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_T2311_EXPORTPARAMETERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::RSAParameters (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_T2311_EXPORTPARAMETERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Security::Cryptography::RSAParameters CallVirtual_ExportParameters(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Security::Cryptography::RSAParameters>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_ImportParameters = ::System::Void (*)(void*, ::System::Security::Cryptography::RSAParameters, const ::MethodInfo*);
    struct Hook_ImportParameters { static constexpr ::std::uintptr_t rva = 0x1DFF7F60u; static constexpr int slot = 15; static constexpr ::std::string_view name = "ImportParameters"; using Fn = Fn_ImportParameters; };
    ::System::Void ImportParameters(::System::Security::Cryptography::RSAParameters a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_T2311_IMPORTPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::RSAParameters, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_T2311_IMPORTPARAMETERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ImportParameters(::System::Security::Cryptography::RSAParameters a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_GetPaddedValue = ::Il2CppArray<::System::Byte>* (*)(void*, ::Mono::Math::BigInteger_T2314*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPaddedValue { static constexpr ::std::uintptr_t rva = 0x1DFF7EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPaddedValue"; using Fn = Fn_GetPaddedValue; };
    ::Il2CppArray<::System::Byte>* GetPaddedValue(::Mono::Math::BigInteger_T2314* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_T2311_GETPADDEDVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Mono::Math::BigInteger_T2314*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_T2311_GETPADDEDVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RSAManaged_T2311) == 0x70, "RSAManaged_T2311 size mismatch");
static_assert(offsetof(RSAManaged_T2311, p) == 0x20, "RSAManaged_T2311.p offset mismatch");
static_assert(offsetof(RSAManaged_T2311, n) == 0x28, "RSAManaged_T2311.n offset mismatch");
static_assert(offsetof(RSAManaged_T2311, KeyGenerated) == 0x30, "RSAManaged_T2311.KeyGenerated offset mismatch");
static_assert(offsetof(RSAManaged_T2311, q) == 0x38, "RSAManaged_T2311.q offset mismatch");
static_assert(offsetof(RSAManaged_T2311, dp) == 0x40, "RSAManaged_T2311.dp offset mismatch");
static_assert(offsetof(RSAManaged_T2311, d) == 0x48, "RSAManaged_T2311.d offset mismatch");
static_assert(offsetof(RSAManaged_T2311, dq) == 0x50, "RSAManaged_T2311.dq offset mismatch");
static_assert(offsetof(RSAManaged_T2311, e) == 0x58, "RSAManaged_T2311.e offset mismatch");
static_assert(offsetof(RSAManaged_T2311, qInv) == 0x60, "RSAManaged_T2311.qInv offset mismatch");
static_assert(offsetof(RSAManaged_T2311, keypairGenerated) == 0x68, "RSAManaged_T2311.keypairGenerated offset mismatch");
static_assert(offsetof(RSAManaged_T2311, isCRTpossible) == 0x69, "RSAManaged_T2311.isCRTpossible offset mismatch");
static_assert(offsetof(RSAManaged_T2311, m_disposed) == 0x6A, "RSAManaged_T2311.m_disposed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Cryptography
