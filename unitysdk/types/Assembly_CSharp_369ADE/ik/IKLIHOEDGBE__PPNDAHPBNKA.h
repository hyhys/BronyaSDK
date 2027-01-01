#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IKLIHOEDGBE__PPNDAHPBNKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63247u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HAOCLKBECLH = 0x0u;
    static constexpr ::std::size_t kField_CNHMBFIHLPC = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKLIHOEDGBE__PPNDAHPBNKA_TypeDefinitionIndex = 63247u;
#pragma pack(push, 1)
struct IKLIHOEDGBE__PPNDAHPBNKA {
    ::System::Single HAOCLKBECLH; // 0x0
    ::System::Single CNHMBFIHLPC; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKLIHOEDGBE__PPNDAHPBNKA) == 0x8, "IKLIHOEDGBE__PPNDAHPBNKA size mismatch");
static_assert(offsetof(IKLIHOEDGBE__PPNDAHPBNKA, HAOCLKBECLH) == 0x0, "IKLIHOEDGBE__PPNDAHPBNKA.HAOCLKBECLH offset mismatch");
static_assert(offsetof(IKLIHOEDGBE__PPNDAHPBNKA, CNHMBFIHLPC) == 0x4, "IKLIHOEDGBE__PPNDAHPBNKA.CNHMBFIHLPC offset mismatch");
UNITYSDK_DIAG_POP
