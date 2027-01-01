#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PCPJDDKFJHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59328u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OHBADLACAJP = 0x0u;
    static constexpr ::std::size_t kField_GDCCJFKJGPD = 0x8u;
    static constexpr ::std::size_t kField_KBKOGLCAEKG = 0x10u;
    static constexpr ::std::size_t kField_CFKOIAGCFDA = 0x18u;
    static constexpr ::std::size_t kField_KOJFHFAKKFO = 0x1Cu;
    static constexpr ::std::size_t kField_FMIINGDFPKN = 0x20u;
    static constexpr ::std::size_t kField_HCDEOKNIGKG = 0x24u;
    static constexpr ::std::size_t kField_CHEJGMPMGEK = 0x28u;
    static constexpr ::std::size_t kField_AFIKELMCILJ = 0x2Cu;
    static constexpr ::std::size_t kField_KHOIMMEBGII = 0x30u;
    static constexpr ::std::size_t kField_FMCJJBALBEN = 0x38u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCPJDDKFJHJ_TypeDefinitionIndex = 59328u;
#pragma pack(push, 1)
struct PCPJDDKFJHJ {
    ::System::UInt32 OHBADLACAJP; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::GameCore::GameEntity* GDCCJFKJGPD; // 0x8
    ::System::String* KBKOGLCAEKG; // 0x10
    ::System::Int32 CFKOIAGCFDA; // 0x18
    ::System::Int32 KOJFHFAKKFO; // 0x1C
    ::System::Int32 FMIINGDFPKN; // 0x20
    ::System::Int32 HCDEOKNIGKG; // 0x24
    ::System::Int32 CHEJGMPMGEK; // 0x28
    ::System::Int32 AFIKELMCILJ; // 0x2C
    ::System::Int32 KHOIMMEBGII; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::ENEIHJJPNPI* FMCJJBALBEN; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCPJDDKFJHJ) == 0x40, "PCPJDDKFJHJ size mismatch");
static_assert(offsetof(PCPJDDKFJHJ, OHBADLACAJP) == 0x0, "PCPJDDKFJHJ.OHBADLACAJP offset mismatch");
static_assert(offsetof(PCPJDDKFJHJ, GDCCJFKJGPD) == 0x8, "PCPJDDKFJHJ.GDCCJFKJGPD offset mismatch");
static_assert(offsetof(PCPJDDKFJHJ, KBKOGLCAEKG) == 0x10, "PCPJDDKFJHJ.KBKOGLCAEKG offset mismatch");
static_assert(offsetof(PCPJDDKFJHJ, CFKOIAGCFDA) == 0x18, "PCPJDDKFJHJ.CFKOIAGCFDA offset mismatch");
static_assert(offsetof(PCPJDDKFJHJ, KOJFHFAKKFO) == 0x1C, "PCPJDDKFJHJ.KOJFHFAKKFO offset mismatch");
static_assert(offsetof(PCPJDDKFJHJ, FMIINGDFPKN) == 0x20, "PCPJDDKFJHJ.FMIINGDFPKN offset mismatch");
static_assert(offsetof(PCPJDDKFJHJ, HCDEOKNIGKG) == 0x24, "PCPJDDKFJHJ.HCDEOKNIGKG offset mismatch");
static_assert(offsetof(PCPJDDKFJHJ, CHEJGMPMGEK) == 0x28, "PCPJDDKFJHJ.CHEJGMPMGEK offset mismatch");
static_assert(offsetof(PCPJDDKFJHJ, AFIKELMCILJ) == 0x2C, "PCPJDDKFJHJ.AFIKELMCILJ offset mismatch");
static_assert(offsetof(PCPJDDKFJHJ, KHOIMMEBGII) == 0x30, "PCPJDDKFJHJ.KHOIMMEBGII offset mismatch");
static_assert(offsetof(PCPJDDKFJHJ, FMCJJBALBEN) == 0x38, "PCPJDDKFJHJ.FMCJJBALBEN offset mismatch");
UNITYSDK_DIAG_POP
