#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightRoleSkillTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10865u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightRoleSkillTag : ::System::Int32 {
    Unknow = 0,
    DPS = 1,
    Healer = 2,
    Shield = 3,
    Assist = 4,
};
static_assert(sizeof(GridFightRoleSkillTag) == 0x4, "GridFightRoleSkillTag enum size mismatch");
} // namespace RPG::GameCore
