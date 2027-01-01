#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OBPDPGDFKGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58360u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACCJKGEKHKP = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBPDPGDFKGA_TypeDefinitionIndex = 58360u;
#pragma pack(push, 1)
struct OBPDPGDFKGA {
    ::System::UInt32 ACCJKGEKHKP; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBPDPGDFKGA) == 0x4, "OBPDPGDFKGA size mismatch");
static_assert(offsetof(OBPDPGDFKGA, ACCJKGEKHKP) == 0x0, "OBPDPGDFKGA.ACCJKGEKHKP offset mismatch");
UNITYSDK_DIAG_POP
