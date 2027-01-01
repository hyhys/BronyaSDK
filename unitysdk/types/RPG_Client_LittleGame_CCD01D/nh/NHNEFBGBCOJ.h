#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NHNEFBGBCOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44967u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGDIEBODAAH = 0x0u;
    static constexpr ::std::size_t kField_PDMNOHLFFPF = 0x1u;
    static constexpr ::std::size_t kField_IMBIJILJPFH = 0x2u;
    static constexpr ::std::size_t kField_JBFDDHEAGJD = 0x4u;
    static constexpr ::std::size_t kField_LLKPKNOGFHL = 0x8u;
    static constexpr ::std::size_t kField_DNPOKOEBIGH = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHNEFBGBCOJ_TypeDefinitionIndex = 44967u;
#pragma pack(push, 1)
struct NHNEFBGBCOJ {
    ::System::Boolean IGDIEBODAAH; // 0x0
    ::System::Boolean PDMNOHLFFPF; // 0x1
    ::System::Boolean IMBIJILJPFH; // 0x2
    ::std::uint8_t _pad_0x3[0x1];
    ::System::UInt32 JBFDDHEAGJD; // 0x4
    ::System::UInt32 LLKPKNOGFHL; // 0x8
    ::System::Boolean DNPOKOEBIGH; // 0xC
    ::std::uint8_t _tail_pad_0xD[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHNEFBGBCOJ) == 0x10, "NHNEFBGBCOJ size mismatch");
static_assert(offsetof(NHNEFBGBCOJ, IGDIEBODAAH) == 0x0, "NHNEFBGBCOJ.IGDIEBODAAH offset mismatch");
static_assert(offsetof(NHNEFBGBCOJ, PDMNOHLFFPF) == 0x1, "NHNEFBGBCOJ.PDMNOHLFFPF offset mismatch");
static_assert(offsetof(NHNEFBGBCOJ, IMBIJILJPFH) == 0x2, "NHNEFBGBCOJ.IMBIJILJPFH offset mismatch");
static_assert(offsetof(NHNEFBGBCOJ, JBFDDHEAGJD) == 0x4, "NHNEFBGBCOJ.JBFDDHEAGJD offset mismatch");
static_assert(offsetof(NHNEFBGBCOJ, LLKPKNOGFHL) == 0x8, "NHNEFBGBCOJ.LLKPKNOGFHL offset mismatch");
static_assert(offsetof(NHNEFBGBCOJ, DNPOKOEBIGH) == 0xC, "NHNEFBGBCOJ.DNPOKOEBIGH offset mismatch");
UNITYSDK_DIAG_POP
