#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GIFDDGJAMFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63127u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FFEOKALIECE = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIFDDGJAMFE_TypeDefinitionIndex = 63127u;
#pragma pack(push, 1)
struct GIFDDGJAMFE {
    ::System::Boolean FFEOKALIECE; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIFDDGJAMFE) == 0x1, "GIFDDGJAMFE size mismatch");
static_assert(offsetof(GIFDDGJAMFE, FFEOKALIECE) == 0x0, "GIFDDGJAMFE.FFEOKALIECE offset mismatch");
UNITYSDK_DIAG_POP
