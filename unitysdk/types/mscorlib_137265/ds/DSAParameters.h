#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security::Cryptography {
namespace offsets {
struct DSAParameters_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1019u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_P = 0x0u;
    static constexpr ::std::size_t kField_Q = 0x8u;
    static constexpr ::std::size_t kField_G = 0x10u;
    static constexpr ::std::size_t kField_Y = 0x18u;
    static constexpr ::std::size_t kField_J = 0x20u;
    static constexpr ::std::size_t kField_X = 0x28u;
    static constexpr ::std::size_t kField_Seed = 0x30u;
    static constexpr ::std::size_t kField_Counter = 0x38u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DSAParameters_TypeDefinitionIndex = 1019u;
#pragma pack(push, 1)
struct DSAParameters {
    ::Il2CppArray<::System::Byte>* P; // 0x0
    ::Il2CppArray<::System::Byte>* Q; // 0x8
    ::Il2CppArray<::System::Byte>* G; // 0x10
    ::Il2CppArray<::System::Byte>* Y; // 0x18
    ::Il2CppArray<::System::Byte>* J; // 0x20
    ::Il2CppArray<::System::Byte>* X; // 0x28
    ::Il2CppArray<::System::Byte>* Seed; // 0x30
    ::System::Int32 Counter; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DSAParameters) == 0x40, "DSAParameters size mismatch");
static_assert(offsetof(DSAParameters, P) == 0x0, "DSAParameters.P offset mismatch");
static_assert(offsetof(DSAParameters, Q) == 0x8, "DSAParameters.Q offset mismatch");
static_assert(offsetof(DSAParameters, G) == 0x10, "DSAParameters.G offset mismatch");
static_assert(offsetof(DSAParameters, Y) == 0x18, "DSAParameters.Y offset mismatch");
static_assert(offsetof(DSAParameters, J) == 0x20, "DSAParameters.J offset mismatch");
static_assert(offsetof(DSAParameters, X) == 0x28, "DSAParameters.X offset mismatch");
static_assert(offsetof(DSAParameters, Seed) == 0x30, "DSAParameters.Seed offset mismatch");
static_assert(offsetof(DSAParameters, Counter) == 0x38, "DSAParameters.Counter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
