#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NFJDGIBAFNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59530u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOIIIOKMIIN = 0x0u;
    static constexpr ::std::size_t kField_GAFENHHEBPG = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFJDGIBAFNE_TypeDefinitionIndex = 59530u;
#pragma pack(push, 1)
struct NFJDGIBAFNE {
    ::System::Int32 NOIIIOKMIIN; // 0x0
    ::System::Single GAFENHHEBPG; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFJDGIBAFNE) == 0x8, "NFJDGIBAFNE size mismatch");
static_assert(offsetof(NFJDGIBAFNE, NOIIIOKMIIN) == 0x0, "NFJDGIBAFNE.NOIIIOKMIIN offset mismatch");
static_assert(offsetof(NFJDGIBAFNE, GAFENHHEBPG) == 0x4, "NFJDGIBAFNE.GAFENHHEBPG offset mismatch");
UNITYSDK_DIAG_POP
