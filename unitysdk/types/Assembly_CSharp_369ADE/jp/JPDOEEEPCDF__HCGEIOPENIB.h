#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JPDOEEEPCDF__HCGEIOPENIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80159u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLDLOJJBIJD = 0x0u;
    static constexpr ::std::size_t kField_FCGFFAJIBKA = 0x4u;
    static constexpr ::std::size_t kField_HOAHONFPAIA = 0x8u;
    static constexpr ::std::size_t kField_DAMMCEDOILF = 0x10u;
    static constexpr ::std::size_t kField_LPEHHMHPCMG = 0x18u;
    static constexpr ::std::size_t kField_FFEPLIHOFLA = 0x1Cu;
    static constexpr ::std::size_t kField_CCEHLJMDKJP = 0x20u;
    static constexpr ::std::size_t kField_LALKFADHJJL = 0x24u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPDOEEEPCDF__HCGEIOPENIB_TypeDefinitionIndex = 80159u;
#pragma pack(push, 1)
struct JPDOEEEPCDF__HCGEIOPENIB {
    ::System::UInt32 MLDLOJJBIJD; // 0x0
    ::System::UInt32 FCGFFAJIBKA; // 0x4
    ::System::UInt32 HOAHONFPAIA; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::Il2CppList<::System::UInt32>* DAMMCEDOILF; // 0x10
    ::System::UInt32 LPEHHMHPCMG; // 0x18
    ::System::UInt32 FFEPLIHOFLA; // 0x1C
    ::System::UInt32 CCEHLJMDKJP; // 0x20
    ::System::Single LALKFADHJJL; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPDOEEEPCDF__HCGEIOPENIB) == 0x28, "JPDOEEEPCDF__HCGEIOPENIB size mismatch");
static_assert(offsetof(JPDOEEEPCDF__HCGEIOPENIB, MLDLOJJBIJD) == 0x0, "JPDOEEEPCDF__HCGEIOPENIB.MLDLOJJBIJD offset mismatch");
static_assert(offsetof(JPDOEEEPCDF__HCGEIOPENIB, FCGFFAJIBKA) == 0x4, "JPDOEEEPCDF__HCGEIOPENIB.FCGFFAJIBKA offset mismatch");
static_assert(offsetof(JPDOEEEPCDF__HCGEIOPENIB, HOAHONFPAIA) == 0x8, "JPDOEEEPCDF__HCGEIOPENIB.HOAHONFPAIA offset mismatch");
static_assert(offsetof(JPDOEEEPCDF__HCGEIOPENIB, DAMMCEDOILF) == 0x10, "JPDOEEEPCDF__HCGEIOPENIB.DAMMCEDOILF offset mismatch");
static_assert(offsetof(JPDOEEEPCDF__HCGEIOPENIB, LPEHHMHPCMG) == 0x18, "JPDOEEEPCDF__HCGEIOPENIB.LPEHHMHPCMG offset mismatch");
static_assert(offsetof(JPDOEEEPCDF__HCGEIOPENIB, FFEPLIHOFLA) == 0x1C, "JPDOEEEPCDF__HCGEIOPENIB.FFEPLIHOFLA offset mismatch");
static_assert(offsetof(JPDOEEEPCDF__HCGEIOPENIB, CCEHLJMDKJP) == 0x20, "JPDOEEEPCDF__HCGEIOPENIB.CCEHLJMDKJP offset mismatch");
static_assert(offsetof(JPDOEEEPCDF__HCGEIOPENIB, LALKFADHJJL) == 0x24, "JPDOEEEPCDF__HCGEIOPENIB.LALKFADHJJL offset mismatch");
UNITYSDK_DIAG_POP
