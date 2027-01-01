#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersBossDissolveApplier__AFFKLIHBDHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83812u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLFCABFPJHD = 0x0u;
    static constexpr ::std::size_t kField_NDJKPABPJHO = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersBossDissolveApplier__AFFKLIHBDHA_TypeDefinitionIndex = 83812u;
#pragma pack(push, 1)
struct TeamTowersBossDissolveApplier__AFFKLIHBDHA {
    ::FiveDimRenderingItem* NLFCABFPJHD; // 0x0
    ::FDRIDissolveOperation* NDJKPABPJHO; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersBossDissolveApplier__AFFKLIHBDHA) == 0x10, "TeamTowersBossDissolveApplier__AFFKLIHBDHA size mismatch");
static_assert(offsetof(TeamTowersBossDissolveApplier__AFFKLIHBDHA, NLFCABFPJHD) == 0x0, "TeamTowersBossDissolveApplier__AFFKLIHBDHA.NLFCABFPJHD offset mismatch");
static_assert(offsetof(TeamTowersBossDissolveApplier__AFFKLIHBDHA, NDJKPABPJHO) == 0x8, "TeamTowersBossDissolveApplier__AFFKLIHBDHA.NDJKPABPJHO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
