#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

namespace RPG::GameCore {
namespace offsets {
struct TeamFormationComponent__DataViewRestoreData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60073u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TeamCenter = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamFormationComponent__DataViewRestoreData_TypeDefinitionIndex = 60073u;
#pragma pack(push, 1)
struct TeamFormationComponent__DataViewRestoreData {
    ::RPG::MVector3 TeamCenter; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamFormationComponent__DataViewRestoreData) == 0xC, "TeamFormationComponent__DataViewRestoreData size mismatch");
static_assert(offsetof(TeamFormationComponent__DataViewRestoreData, TeamCenter) == 0x0, "TeamFormationComponent__DataViewRestoreData.TeamCenter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
