#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MMFJDJMOHLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45060u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKBPAMPGLKI = 0x0u;
    static constexpr ::std::size_t kField_MLCBDNLDIPE = 0x1u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMFJDJMOHLB_TypeDefinitionIndex = 45060u;
#pragma pack(push, 1)
struct MMFJDJMOHLB {
    ::System::Boolean MKBPAMPGLKI; // 0x0
    ::System::Boolean MLCBDNLDIPE; // 0x1
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMFJDJMOHLB) == 0x2, "MMFJDJMOHLB size mismatch");
static_assert(offsetof(MMFJDJMOHLB, MKBPAMPGLKI) == 0x0, "MMFJDJMOHLB.MKBPAMPGLKI offset mismatch");
static_assert(offsetof(MMFJDJMOHLB, MLCBDNLDIPE) == 0x1, "MMFJDJMOHLB.MLCBDNLDIPE offset mismatch");
UNITYSDK_DIAG_POP
