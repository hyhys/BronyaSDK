#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NEJGBHDJFIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44986u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LDBGKICFLGK = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEJGBHDJFIG_TypeDefinitionIndex = 44986u;
#pragma pack(push, 1)
struct NEJGBHDJFIG {
    ::System::Boolean LDBGKICFLGK; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEJGBHDJFIG) == 0x1, "NEJGBHDJFIG size mismatch");
static_assert(offsetof(NEJGBHDJFIG, LDBGKICFLGK) == 0x0, "NEJGBHDJFIG.LDBGKICFLGK offset mismatch");
UNITYSDK_DIAG_POP
