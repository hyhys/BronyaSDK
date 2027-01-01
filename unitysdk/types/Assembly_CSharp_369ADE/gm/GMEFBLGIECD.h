#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GMEFBLGIECD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55743u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGOJHJDPDFL = 0x0u;
    static constexpr ::std::size_t kField_CJPKMFNOEAJ = 0x4u;
    static constexpr ::std::size_t kField_FDDDOKHOHDL = 0x5u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMEFBLGIECD_TypeDefinitionIndex = 55743u;
#pragma pack(push, 1)
struct GMEFBLGIECD {
    ::System::UInt32 GGOJHJDPDFL; // 0x0
    ::System::Boolean CJPKMFNOEAJ; // 0x4
    ::System::Boolean FDDDOKHOHDL; // 0x5
    ::std::uint8_t _tail_pad_0x6[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMEFBLGIECD) == 0x8, "GMEFBLGIECD size mismatch");
static_assert(offsetof(GMEFBLGIECD, GGOJHJDPDFL) == 0x0, "GMEFBLGIECD.GGOJHJDPDFL offset mismatch");
static_assert(offsetof(GMEFBLGIECD, CJPKMFNOEAJ) == 0x4, "GMEFBLGIECD.CJPKMFNOEAJ offset mismatch");
static_assert(offsetof(GMEFBLGIECD, FDDDOKHOHDL) == 0x5, "GMEFBLGIECD.FDDDOKHOHDL offset mismatch");
UNITYSDK_DIAG_POP
