#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightSkillType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14014u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightSkillType : ::System::Int32 {
    FrontSkill = 0,
    ServantSkill = 1,
    BESkill = 2,
};
static_assert(sizeof(GridFightSkillType) == 0x4, "GridFightSkillType enum size mismatch");
} // namespace RPG::GameCore
