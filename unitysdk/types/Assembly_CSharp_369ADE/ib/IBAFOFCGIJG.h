#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IBAFOFCGIJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86283u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DBDGDNHEAEE = 0x0u;
    static constexpr ::std::size_t kField_DPPDGKAONJP = 0x1u;
    static constexpr ::std::size_t kField_KBIDFJCCFDB = 0x2u;
    static constexpr ::std::size_t kField_PMEKOBLGCBL = 0x3u;
    static constexpr ::std::size_t kField_PMHFOPFLGNC = 0x4u;
    static constexpr ::std::size_t kField_HMGKEJFGNMG = 0x5u;
    static constexpr ::std::size_t kField_MNFKLMEEIHL = 0x6u;
    static constexpr ::std::size_t kField_FGGKEHOPJLN = 0x7u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBAFOFCGIJG_TypeDefinitionIndex = 86283u;
#pragma pack(push, 1)
struct IBAFOFCGIJG {
    ::System::Boolean DBDGDNHEAEE; // 0x0
    ::System::Boolean DPPDGKAONJP; // 0x1
    ::System::Boolean KBIDFJCCFDB; // 0x2
    ::System::Boolean PMEKOBLGCBL; // 0x3
    ::System::Boolean PMHFOPFLGNC; // 0x4
    ::System::Boolean HMGKEJFGNMG; // 0x5
    ::System::Boolean MNFKLMEEIHL; // 0x6
    ::System::Boolean FGGKEHOPJLN; // 0x7
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBAFOFCGIJG) == 0x8, "IBAFOFCGIJG size mismatch");
static_assert(offsetof(IBAFOFCGIJG, DBDGDNHEAEE) == 0x0, "IBAFOFCGIJG.DBDGDNHEAEE offset mismatch");
static_assert(offsetof(IBAFOFCGIJG, DPPDGKAONJP) == 0x1, "IBAFOFCGIJG.DPPDGKAONJP offset mismatch");
static_assert(offsetof(IBAFOFCGIJG, KBIDFJCCFDB) == 0x2, "IBAFOFCGIJG.KBIDFJCCFDB offset mismatch");
static_assert(offsetof(IBAFOFCGIJG, PMEKOBLGCBL) == 0x3, "IBAFOFCGIJG.PMEKOBLGCBL offset mismatch");
static_assert(offsetof(IBAFOFCGIJG, PMHFOPFLGNC) == 0x4, "IBAFOFCGIJG.PMHFOPFLGNC offset mismatch");
static_assert(offsetof(IBAFOFCGIJG, HMGKEJFGNMG) == 0x5, "IBAFOFCGIJG.HMGKEJFGNMG offset mismatch");
static_assert(offsetof(IBAFOFCGIJG, MNFKLMEEIHL) == 0x6, "IBAFOFCGIJG.MNFKLMEEIHL offset mismatch");
static_assert(offsetof(IBAFOFCGIJG, FGGKEHOPJLN) == 0x7, "IBAFOFCGIJG.FGGKEHOPJLN offset mismatch");
UNITYSDK_DIAG_POP
