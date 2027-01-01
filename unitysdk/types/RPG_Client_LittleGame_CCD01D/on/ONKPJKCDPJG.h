#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/kl/KLNKLOMDIIC.h"

namespace offsets {
struct ONKPJKCDPJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45124u;
    static constexpr ::std::size_t kSize = 0xF8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EDCNKGHPHFC = 0x0u;
    static constexpr ::std::size_t kField_GOIMNEJLBAI = 0x4u;
    static constexpr ::std::size_t kField_ODGLMCDONNA = 0x8u;
    static constexpr ::std::size_t kField_EJNAMKALIPM = 0xCu;
    static constexpr ::std::size_t kField_MMCKMPGMLIK = 0x74u;
    static constexpr ::std::size_t kField_BDLKNNEIDFL = 0xDCu;
    static constexpr ::std::size_t kField_OEGEJBCNNFA = 0xE0u;
    static constexpr ::std::size_t kField_DJLEADKBBME = 0xE4u;
    static constexpr ::std::size_t kField_JCJMFHKGIBB = 0xE8u;
    static constexpr ::std::size_t kField_FIICIEMLKEA = 0xECu;
    static constexpr ::std::size_t kField_HLLOMJIPLKC = 0xF0u;
    static constexpr ::std::size_t kField_HCKELNILFPJ = 0xF4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONKPJKCDPJG_TypeDefinitionIndex = 45124u;
#pragma pack(push, 1)
struct ONKPJKCDPJG {
    ::System::Boolean EDCNKGHPHFC; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Int32 GOIMNEJLBAI; // 0x4
    ::System::Int32 ODGLMCDONNA; // 0x8
    ::KLNKLOMDIIC EJNAMKALIPM; // 0xC
    ::KLNKLOMDIIC MMCKMPGMLIK; // 0x74
    ::System::Single BDLKNNEIDFL; // 0xDC
    ::System::Single OEGEJBCNNFA; // 0xE0
    ::System::Single DJLEADKBBME; // 0xE4
    ::System::Single JCJMFHKGIBB; // 0xE8
    ::System::Single FIICIEMLKEA; // 0xEC
    ::System::Single HLLOMJIPLKC; // 0xF0
    ::System::Int32 HCKELNILFPJ; // 0xF4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONKPJKCDPJG) == 0xF8, "ONKPJKCDPJG size mismatch");
static_assert(offsetof(ONKPJKCDPJG, EDCNKGHPHFC) == 0x0, "ONKPJKCDPJG.EDCNKGHPHFC offset mismatch");
static_assert(offsetof(ONKPJKCDPJG, GOIMNEJLBAI) == 0x4, "ONKPJKCDPJG.GOIMNEJLBAI offset mismatch");
static_assert(offsetof(ONKPJKCDPJG, ODGLMCDONNA) == 0x8, "ONKPJKCDPJG.ODGLMCDONNA offset mismatch");
static_assert(offsetof(ONKPJKCDPJG, EJNAMKALIPM) == 0xC, "ONKPJKCDPJG.EJNAMKALIPM offset mismatch");
static_assert(offsetof(ONKPJKCDPJG, MMCKMPGMLIK) == 0x74, "ONKPJKCDPJG.MMCKMPGMLIK offset mismatch");
static_assert(offsetof(ONKPJKCDPJG, BDLKNNEIDFL) == 0xDC, "ONKPJKCDPJG.BDLKNNEIDFL offset mismatch");
static_assert(offsetof(ONKPJKCDPJG, OEGEJBCNNFA) == 0xE0, "ONKPJKCDPJG.OEGEJBCNNFA offset mismatch");
static_assert(offsetof(ONKPJKCDPJG, DJLEADKBBME) == 0xE4, "ONKPJKCDPJG.DJLEADKBBME offset mismatch");
static_assert(offsetof(ONKPJKCDPJG, JCJMFHKGIBB) == 0xE8, "ONKPJKCDPJG.JCJMFHKGIBB offset mismatch");
static_assert(offsetof(ONKPJKCDPJG, FIICIEMLKEA) == 0xEC, "ONKPJKCDPJG.FIICIEMLKEA offset mismatch");
static_assert(offsetof(ONKPJKCDPJG, HLLOMJIPLKC) == 0xF0, "ONKPJKCDPJG.HLLOMJIPLKC offset mismatch");
static_assert(offsetof(ONKPJKCDPJG, HCKELNILFPJ) == 0xF4, "ONKPJKCDPJG.HCKELNILFPJ offset mismatch");
UNITYSDK_DIAG_POP
