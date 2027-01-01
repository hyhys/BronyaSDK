#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security::Cryptography {
namespace offsets {
struct RSAParameters_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1048u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Exponent = 0x0u;
    static constexpr ::std::size_t kField_Modulus = 0x8u;
    static constexpr ::std::size_t kField_P = 0x10u;
    static constexpr ::std::size_t kField_Q = 0x18u;
    static constexpr ::std::size_t kField_DP = 0x20u;
    static constexpr ::std::size_t kField_DQ = 0x28u;
    static constexpr ::std::size_t kField_InverseQ = 0x30u;
    static constexpr ::std::size_t kField_D = 0x38u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RSAParameters_TypeDefinitionIndex = 1048u;
#pragma pack(push, 1)
struct RSAParameters {
    ::Il2CppArray<::System::Byte>* Exponent; // 0x0
    ::Il2CppArray<::System::Byte>* Modulus; // 0x8
    ::Il2CppArray<::System::Byte>* P; // 0x10
    ::Il2CppArray<::System::Byte>* Q; // 0x18
    ::Il2CppArray<::System::Byte>* DP; // 0x20
    ::Il2CppArray<::System::Byte>* DQ; // 0x28
    ::Il2CppArray<::System::Byte>* InverseQ; // 0x30
    ::Il2CppArray<::System::Byte>* D; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RSAParameters) == 0x40, "RSAParameters size mismatch");
static_assert(offsetof(RSAParameters, Exponent) == 0x0, "RSAParameters.Exponent offset mismatch");
static_assert(offsetof(RSAParameters, Modulus) == 0x8, "RSAParameters.Modulus offset mismatch");
static_assert(offsetof(RSAParameters, P) == 0x10, "RSAParameters.P offset mismatch");
static_assert(offsetof(RSAParameters, Q) == 0x18, "RSAParameters.Q offset mismatch");
static_assert(offsetof(RSAParameters, DP) == 0x20, "RSAParameters.DP offset mismatch");
static_assert(offsetof(RSAParameters, DQ) == 0x28, "RSAParameters.DQ offset mismatch");
static_assert(offsetof(RSAParameters, InverseQ) == 0x30, "RSAParameters.InverseQ offset mismatch");
static_assert(offsetof(RSAParameters, D) == 0x38, "RSAParameters.D offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
