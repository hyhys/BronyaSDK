#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersDepartmentProgressType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83750u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeamTowersDepartmentProgressType : ::System::Int32 {
    None = 0,
    Empty = 1,
    FirstDepartment = 2,
    SecondDepartment = 3,
    BossDepartment = 4,
    FullComplete = 5,
};
static_assert(sizeof(TeamTowersDepartmentProgressType) == 0x4, "TeamTowersDepartmentProgressType enum size mismatch");
} // namespace RPG::Client::TeamTowers
