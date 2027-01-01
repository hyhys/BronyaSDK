#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dn/DNHLGDABFJN__DitherProcessType.h"

namespace offsets {
struct DNHLGDABFJN__CFCHCNOAOIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72782u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKIOEBEGLJE = 0x0u;
    static constexpr ::std::size_t kField_LCLHJDHHLNP = 0x4u;
    static constexpr ::std::size_t kField_JBHJEGNHFMF = 0x8u;
    static constexpr ::std::size_t kField_MMEMEGHEAHM = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNHLGDABFJN__CFCHCNOAOIM_TypeDefinitionIndex = 72782u;
#pragma pack(push, 1)
struct DNHLGDABFJN__CFCHCNOAOIM {
    ::System::Single IKIOEBEGLJE; // 0x0
    ::System::Single LCLHJDHHLNP; // 0x4
    ::System::Boolean JBHJEGNHFMF; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::DNHLGDABFJN__DitherProcessType MMEMEGHEAHM; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNHLGDABFJN__CFCHCNOAOIM) == 0x10, "DNHLGDABFJN__CFCHCNOAOIM size mismatch");
static_assert(offsetof(DNHLGDABFJN__CFCHCNOAOIM, IKIOEBEGLJE) == 0x0, "DNHLGDABFJN__CFCHCNOAOIM.IKIOEBEGLJE offset mismatch");
static_assert(offsetof(DNHLGDABFJN__CFCHCNOAOIM, LCLHJDHHLNP) == 0x4, "DNHLGDABFJN__CFCHCNOAOIM.LCLHJDHHLNP offset mismatch");
static_assert(offsetof(DNHLGDABFJN__CFCHCNOAOIM, JBHJEGNHFMF) == 0x8, "DNHLGDABFJN__CFCHCNOAOIM.JBHJEGNHFMF offset mismatch");
static_assert(offsetof(DNHLGDABFJN__CFCHCNOAOIM, MMEMEGHEAHM) == 0xC, "DNHLGDABFJN__CFCHCNOAOIM.MMEMEGHEAHM offset mismatch");
UNITYSDK_DIAG_POP
