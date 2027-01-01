#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JJEABHDCGLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74270u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBNLJEMMPNC = 0x0u;
    static constexpr ::std::size_t kField_JBCFPAEELBL = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJEABHDCGLE_TypeDefinitionIndex = 74270u;
#pragma pack(push, 1)
struct JJEABHDCGLE {
    ::System::Int32 MBNLJEMMPNC; // 0x0
    ::System::Int32 JBCFPAEELBL; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJEABHDCGLE) == 0x8, "JJEABHDCGLE size mismatch");
static_assert(offsetof(JJEABHDCGLE, MBNLJEMMPNC) == 0x0, "JJEABHDCGLE.MBNLJEMMPNC offset mismatch");
static_assert(offsetof(JJEABHDCGLE, JBCFPAEELBL) == 0x4, "JJEABHDCGLE.JBCFPAEELBL offset mismatch");
UNITYSDK_DIAG_POP
