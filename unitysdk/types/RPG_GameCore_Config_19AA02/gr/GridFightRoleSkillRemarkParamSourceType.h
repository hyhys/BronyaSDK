#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightRoleSkillRemarkParamSourceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14035u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightRoleSkillRemarkParamSourceType : ::System::Int32 {
    None = 0,
    Skill = 1,
    ParamList = 2,
};
static_assert(sizeof(GridFightRoleSkillRemarkParamSourceType) == 0x4, "GridFightRoleSkillRemarkParamSourceType enum size mismatch");
} // namespace RPG::GameCore
