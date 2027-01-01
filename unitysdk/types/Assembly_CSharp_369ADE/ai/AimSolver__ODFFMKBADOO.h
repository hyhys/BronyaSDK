#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AimSolver__ODFFMKBADOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71583u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ODGEHCDHJJJ = 0x0u;
    static constexpr ::std::size_t kField_KNBAKCJHFJI = 0x2u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AimSolver__ODFFMKBADOO_TypeDefinitionIndex = 71583u;
#pragma pack(push, 1)
struct AimSolver__ODFFMKBADOO {
    ::System::UInt16 ODGEHCDHJJJ; // 0x0
    ::System::UInt16 KNBAKCJHFJI; // 0x2
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AimSolver__ODFFMKBADOO) == 0x4, "AimSolver__ODFFMKBADOO size mismatch");
static_assert(offsetof(AimSolver__ODFFMKBADOO, ODGEHCDHJJJ) == 0x0, "AimSolver__ODFFMKBADOO.ODGEHCDHJJJ offset mismatch");
static_assert(offsetof(AimSolver__ODFFMKBADOO, KNBAKCJHFJI) == 0x2, "AimSolver__ODFFMKBADOO.KNBAKCJHFJI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
