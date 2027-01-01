#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KHCJDCLPAMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45077u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKBPAMPGLKI = 0x0u;
    static constexpr ::std::size_t kField_MLCBDNLDIPE = 0x1u;
    static constexpr ::std::size_t kField_GCELLOCKJGP = 0x4u;
    static constexpr ::std::size_t kField_BABDLDNHHID = 0x8u;
    static constexpr ::std::size_t kField_HKAOBNNNNOC = 0x9u;
    static constexpr ::std::size_t kField_OEAPJMEGFCG = 0xAu;
    static constexpr ::std::size_t kField_IGNEAJLLKJA = 0xBu;
    static constexpr ::std::size_t kField_BONHPINDADB = 0xCu;
    static constexpr ::std::size_t kField_OPNOJADGKMG = 0x10u;
    static constexpr ::std::size_t kField_CJNDNPLIIDJ = 0x14u;
    static constexpr ::std::size_t kField_OIIILBDJCOK = 0x15u;
    static constexpr ::std::size_t kField_AMPPLENMCLH = 0x16u;
    static constexpr ::std::size_t kField_BHLMBHAAPMF = 0x17u;
    static constexpr ::std::size_t kField_OLBOOLIHPDO = 0x18u;
    static constexpr ::std::size_t kField_GIPKCFAMOLP = 0x19u;
    static constexpr ::std::size_t kField_KNGOCBHIKEG = 0x1Cu;
    static constexpr ::std::size_t kField_NJGHANCIPAM = 0x20u;
    static constexpr ::std::size_t kField_LPDKBGNFOCJ = 0x24u;
    static constexpr ::std::size_t kField_HEFPJDNENIE = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHCJDCLPAMC_TypeDefinitionIndex = 45077u;
#pragma pack(push, 1)
struct KHCJDCLPAMC {
    ::System::Boolean MKBPAMPGLKI; // 0x0
    ::System::Boolean MLCBDNLDIPE; // 0x1
    ::std::uint8_t _pad_0x2[0x2];
    ::System::UInt32 GCELLOCKJGP; // 0x4
    ::System::Boolean BABDLDNHHID; // 0x8
    ::System::Boolean HKAOBNNNNOC; // 0x9
    ::System::Boolean OEAPJMEGFCG; // 0xA
    ::System::Boolean IGNEAJLLKJA; // 0xB
    ::System::Int32 BONHPINDADB; // 0xC
    ::System::Int32 OPNOJADGKMG; // 0x10
    ::System::Boolean CJNDNPLIIDJ; // 0x14
    ::System::Boolean OIIILBDJCOK; // 0x15
    ::System::Boolean AMPPLENMCLH; // 0x16
    ::System::Boolean BHLMBHAAPMF; // 0x17
    ::System::Boolean OLBOOLIHPDO; // 0x18
    ::System::Boolean GIPKCFAMOLP; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::Int32 KNGOCBHIKEG; // 0x1C
    ::System::Int32 NJGHANCIPAM; // 0x20
    ::System::Int32 LPDKBGNFOCJ; // 0x24
    ::Il2CppObject* HEFPJDNENIE; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHCJDCLPAMC) == 0x30, "KHCJDCLPAMC size mismatch");
static_assert(offsetof(KHCJDCLPAMC, MKBPAMPGLKI) == 0x0, "KHCJDCLPAMC.MKBPAMPGLKI offset mismatch");
static_assert(offsetof(KHCJDCLPAMC, MLCBDNLDIPE) == 0x1, "KHCJDCLPAMC.MLCBDNLDIPE offset mismatch");
static_assert(offsetof(KHCJDCLPAMC, GCELLOCKJGP) == 0x4, "KHCJDCLPAMC.GCELLOCKJGP offset mismatch");
static_assert(offsetof(KHCJDCLPAMC, BABDLDNHHID) == 0x8, "KHCJDCLPAMC.BABDLDNHHID offset mismatch");
static_assert(offsetof(KHCJDCLPAMC, HKAOBNNNNOC) == 0x9, "KHCJDCLPAMC.HKAOBNNNNOC offset mismatch");
static_assert(offsetof(KHCJDCLPAMC, OEAPJMEGFCG) == 0xA, "KHCJDCLPAMC.OEAPJMEGFCG offset mismatch");
static_assert(offsetof(KHCJDCLPAMC, IGNEAJLLKJA) == 0xB, "KHCJDCLPAMC.IGNEAJLLKJA offset mismatch");
static_assert(offsetof(KHCJDCLPAMC, BONHPINDADB) == 0xC, "KHCJDCLPAMC.BONHPINDADB offset mismatch");
static_assert(offsetof(KHCJDCLPAMC, OPNOJADGKMG) == 0x10, "KHCJDCLPAMC.OPNOJADGKMG offset mismatch");
static_assert(offsetof(KHCJDCLPAMC, CJNDNPLIIDJ) == 0x14, "KHCJDCLPAMC.CJNDNPLIIDJ offset mismatch");
static_assert(offsetof(KHCJDCLPAMC, OIIILBDJCOK) == 0x15, "KHCJDCLPAMC.OIIILBDJCOK offset mismatch");
static_assert(offsetof(KHCJDCLPAMC, AMPPLENMCLH) == 0x16, "KHCJDCLPAMC.AMPPLENMCLH offset mismatch");
static_assert(offsetof(KHCJDCLPAMC, BHLMBHAAPMF) == 0x17, "KHCJDCLPAMC.BHLMBHAAPMF offset mismatch");
static_assert(offsetof(KHCJDCLPAMC, OLBOOLIHPDO) == 0x18, "KHCJDCLPAMC.OLBOOLIHPDO offset mismatch");
static_assert(offsetof(KHCJDCLPAMC, GIPKCFAMOLP) == 0x19, "KHCJDCLPAMC.GIPKCFAMOLP offset mismatch");
static_assert(offsetof(KHCJDCLPAMC, KNGOCBHIKEG) == 0x1C, "KHCJDCLPAMC.KNGOCBHIKEG offset mismatch");
static_assert(offsetof(KHCJDCLPAMC, NJGHANCIPAM) == 0x20, "KHCJDCLPAMC.NJGHANCIPAM offset mismatch");
static_assert(offsetof(KHCJDCLPAMC, LPDKBGNFOCJ) == 0x24, "KHCJDCLPAMC.LPDKBGNFOCJ offset mismatch");
static_assert(offsetof(KHCJDCLPAMC, HEFPJDNENIE) == 0x28, "KHCJDCLPAMC.HEFPJDNENIE offset mismatch");
UNITYSDK_DIAG_POP
