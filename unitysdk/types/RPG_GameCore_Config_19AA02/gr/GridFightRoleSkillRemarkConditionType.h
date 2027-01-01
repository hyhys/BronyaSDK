#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightRoleSkillRemarkConditionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14034u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightRoleSkillRemarkConditionType : ::System::Int32 {
    None = 0,
    Always = 1,
    MoonGameSubtrait = 2,
};
static_assert(sizeof(GridFightRoleSkillRemarkConditionType) == 0x4, "GridFightRoleSkillRemarkConditionType enum size mismatch");
} // namespace RPG::GameCore
