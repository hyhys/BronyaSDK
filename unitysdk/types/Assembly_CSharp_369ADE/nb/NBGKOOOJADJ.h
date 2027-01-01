#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NBGKOOOJADJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59350u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FHHCNGAGFCJ = 0x0u;
    static constexpr ::std::size_t kField_NDAIGIEMABD = 0x4u;
    static constexpr ::std::size_t kField_GAJHJOBICAL = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBGKOOOJADJ_TypeDefinitionIndex = 59350u;
#pragma pack(push, 1)
struct NBGKOOOJADJ {
    ::System::Boolean FHHCNGAGFCJ; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::UInt32 NDAIGIEMABD; // 0x4
    ::System::UInt32 GAJHJOBICAL; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBGKOOOJADJ) == 0xC, "NBGKOOOJADJ size mismatch");
static_assert(offsetof(NBGKOOOJADJ, FHHCNGAGFCJ) == 0x0, "NBGKOOOJADJ.FHHCNGAGFCJ offset mismatch");
static_assert(offsetof(NBGKOOOJADJ, NDAIGIEMABD) == 0x4, "NBGKOOOJADJ.NDAIGIEMABD offset mismatch");
static_assert(offsetof(NBGKOOOJADJ, GAJHJOBICAL) == 0x8, "NBGKOOOJADJ.GAJHJOBICAL offset mismatch");
UNITYSDK_DIAG_POP
