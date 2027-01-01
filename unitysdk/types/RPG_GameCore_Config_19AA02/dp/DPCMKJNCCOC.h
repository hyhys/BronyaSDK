#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/da/DataPoolType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ha/HashTableKeyType.h"

namespace offsets {
struct DPCMKJNCCOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11044u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEBGACKEOOG = 0x0u;
    static constexpr ::std::size_t kField_ABNPHONMCEP = 0x4u;
    static constexpr ::std::size_t kField_POLBOLOGNIH = 0x8u;
    static constexpr ::std::size_t kField_KEDPNENGMOE = 0xCu;
    static constexpr ::std::size_t kField_IEHKHCJIIHJ = 0xDu;
    static constexpr ::std::size_t kField_AHOBMCPONHB = 0xEu;
    static constexpr ::std::size_t kField_HGKPOIALLLN = 0xFu;
    static constexpr ::std::size_t kField_CKECGGCAJJL = 0x10u;
    static constexpr ::std::size_t kField_HLEHHMCIJOD = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPCMKJNCCOC_TypeDefinitionIndex = 11044u;
#pragma pack(push, 1)
struct DPCMKJNCCOC {
    ::System::UInt32 MEBGACKEOOG; // 0x0
    ::System::UInt32 ABNPHONMCEP; // 0x4
    ::System::UInt32 POLBOLOGNIH; // 0x8
    ::RPG::GameCore::DataPoolType KEDPNENGMOE; // 0xC
    ::RPG::GameCore::HashTableKeyType IEHKHCJIIHJ; // 0xD
    ::System::Byte AHOBMCPONHB; // 0xE
    ::System::Byte HGKPOIALLLN; // 0xF
    ::System::UInt32 CKECGGCAJJL; // 0x10
    ::System::UInt32 HLEHHMCIJOD; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPCMKJNCCOC) == 0x18, "DPCMKJNCCOC size mismatch");
static_assert(offsetof(DPCMKJNCCOC, MEBGACKEOOG) == 0x0, "DPCMKJNCCOC.MEBGACKEOOG offset mismatch");
static_assert(offsetof(DPCMKJNCCOC, ABNPHONMCEP) == 0x4, "DPCMKJNCCOC.ABNPHONMCEP offset mismatch");
static_assert(offsetof(DPCMKJNCCOC, POLBOLOGNIH) == 0x8, "DPCMKJNCCOC.POLBOLOGNIH offset mismatch");
static_assert(offsetof(DPCMKJNCCOC, KEDPNENGMOE) == 0xC, "DPCMKJNCCOC.KEDPNENGMOE offset mismatch");
static_assert(offsetof(DPCMKJNCCOC, IEHKHCJIIHJ) == 0xD, "DPCMKJNCCOC.IEHKHCJIIHJ offset mismatch");
static_assert(offsetof(DPCMKJNCCOC, AHOBMCPONHB) == 0xE, "DPCMKJNCCOC.AHOBMCPONHB offset mismatch");
static_assert(offsetof(DPCMKJNCCOC, HGKPOIALLLN) == 0xF, "DPCMKJNCCOC.HGKPOIALLLN offset mismatch");
static_assert(offsetof(DPCMKJNCCOC, CKECGGCAJJL) == 0x10, "DPCMKJNCCOC.CKECGGCAJJL offset mismatch");
static_assert(offsetof(DPCMKJNCCOC, HLEHHMCIJOD) == 0x14, "DPCMKJNCCOC.HLEHHMCIJOD offset mismatch");
UNITYSDK_DIAG_POP
