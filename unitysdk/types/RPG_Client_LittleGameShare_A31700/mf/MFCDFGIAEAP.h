#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MFCDFGIAEAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38450u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJKCKGJPFDD = 0x0u;
    static constexpr ::std::size_t kField_DIEDPKCLDBF = 0x8u;
    static constexpr ::std::size_t kField_BJGPDOBBEDN = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFCDFGIAEAP_TypeDefinitionIndex = 38450u;
#pragma pack(push, 1)
struct MFCDFGIAEAP {
    ::MCKLINCMDKK* OJKCKGJPFDD; // 0x0
    ::AJJMGKHEBFH* DIEDPKCLDBF; // 0x8
    ::System::Int32 BJGPDOBBEDN; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFCDFGIAEAP) == 0x18, "MFCDFGIAEAP size mismatch");
static_assert(offsetof(MFCDFGIAEAP, OJKCKGJPFDD) == 0x0, "MFCDFGIAEAP.OJKCKGJPFDD offset mismatch");
static_assert(offsetof(MFCDFGIAEAP, DIEDPKCLDBF) == 0x8, "MFCDFGIAEAP.DIEDPKCLDBF offset mismatch");
static_assert(offsetof(MFCDFGIAEAP, BJGPDOBBEDN) == 0x10, "MFCDFGIAEAP.BJGPDOBBEDN offset mismatch");
UNITYSDK_DIAG_POP
