#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KHNIAFDBHCD__KFFPBEGMJOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82155u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CDEEHGCEOKN = 0x0u;
    static constexpr ::std::size_t kField_IFEPJHGNCOI = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHNIAFDBHCD__KFFPBEGMJOM_TypeDefinitionIndex = 82155u;
#pragma pack(push, 1)
struct KHNIAFDBHCD__KFFPBEGMJOM {
    ::System::String* CDEEHGCEOKN; // 0x0
    ::System::Single IFEPJHGNCOI; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHNIAFDBHCD__KFFPBEGMJOM) == 0x10, "KHNIAFDBHCD__KFFPBEGMJOM size mismatch");
static_assert(offsetof(KHNIAFDBHCD__KFFPBEGMJOM, CDEEHGCEOKN) == 0x0, "KHNIAFDBHCD__KFFPBEGMJOM.CDEEHGCEOKN offset mismatch");
static_assert(offsetof(KHNIAFDBHCD__KFFPBEGMJOM, IFEPJHGNCOI) == 0x8, "KHNIAFDBHCD__KFFPBEGMJOM.IFEPJHGNCOI offset mismatch");
UNITYSDK_DIAG_POP
