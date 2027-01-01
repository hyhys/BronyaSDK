#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HKLMOONAIDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56484u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JKIIFEACDJI = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKLMOONAIDI_TypeDefinitionIndex = 56484u;
#pragma pack(push, 1)
struct HKLMOONAIDI {
    ::PFGPEHMCHDK* JKIIFEACDJI; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKLMOONAIDI) == 0x8, "HKLMOONAIDI size mismatch");
static_assert(offsetof(HKLMOONAIDI, JKIIFEACDJI) == 0x0, "HKLMOONAIDI.JKIIFEACDJI offset mismatch");
UNITYSDK_DIAG_POP
