#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JPDOEEEPCDF__NHPPLIJMHFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80157u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLDLOJJBIJD = 0x0u;
    static constexpr ::std::size_t kField_FCGFFAJIBKA = 0x4u;
    static constexpr ::std::size_t kField_HOAHONFPAIA = 0x8u;
    static constexpr ::std::size_t kField_DAMMCEDOILF = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPDOEEEPCDF__NHPPLIJMHFM_TypeDefinitionIndex = 80157u;
#pragma pack(push, 1)
struct JPDOEEEPCDF__NHPPLIJMHFM {
    ::System::UInt32 MLDLOJJBIJD; // 0x0
    ::System::UInt32 FCGFFAJIBKA; // 0x4
    ::System::UInt32 HOAHONFPAIA; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::Il2CppList<::System::UInt32>* DAMMCEDOILF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPDOEEEPCDF__NHPPLIJMHFM) == 0x18, "JPDOEEEPCDF__NHPPLIJMHFM size mismatch");
static_assert(offsetof(JPDOEEEPCDF__NHPPLIJMHFM, MLDLOJJBIJD) == 0x0, "JPDOEEEPCDF__NHPPLIJMHFM.MLDLOJJBIJD offset mismatch");
static_assert(offsetof(JPDOEEEPCDF__NHPPLIJMHFM, FCGFFAJIBKA) == 0x4, "JPDOEEEPCDF__NHPPLIJMHFM.FCGFFAJIBKA offset mismatch");
static_assert(offsetof(JPDOEEEPCDF__NHPPLIJMHFM, HOAHONFPAIA) == 0x8, "JPDOEEEPCDF__NHPPLIJMHFM.HOAHONFPAIA offset mismatch");
static_assert(offsetof(JPDOEEEPCDF__NHPPLIJMHFM, DAMMCEDOILF) == 0x10, "JPDOEEEPCDF__NHPPLIJMHFM.DAMMCEDOILF offset mismatch");
UNITYSDK_DIAG_POP
