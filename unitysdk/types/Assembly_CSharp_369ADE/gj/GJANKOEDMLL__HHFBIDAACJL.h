#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GJANKOEDMLL__HHFBIDAACJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76611u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIDLKIHJLFL = 0x0u;
    static constexpr ::std::size_t kField_CIDCEJCGOGB = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJANKOEDMLL__HHFBIDAACJL_TypeDefinitionIndex = 76611u;
#pragma pack(push, 1)
struct GJANKOEDMLL__HHFBIDAACJL {
    ::System::UInt32 JIDLKIHJLFL; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* CIDCEJCGOGB; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJANKOEDMLL__HHFBIDAACJL) == 0x10, "GJANKOEDMLL__HHFBIDAACJL size mismatch");
static_assert(offsetof(GJANKOEDMLL__HHFBIDAACJL, JIDLKIHJLFL) == 0x0, "GJANKOEDMLL__HHFBIDAACJL.JIDLKIHJLFL offset mismatch");
static_assert(offsetof(GJANKOEDMLL__HHFBIDAACJL, CIDCEJCGOGB) == 0x8, "GJANKOEDMLL__HHFBIDAACJL.CIDCEJCGOGB offset mismatch");
UNITYSDK_DIAG_POP
