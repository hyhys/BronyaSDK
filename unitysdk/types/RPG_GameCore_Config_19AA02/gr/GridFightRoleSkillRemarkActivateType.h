#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightRoleSkillRemarkActivateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13956u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightRoleSkillRemarkActivateType : ::System::Int32 {
    Always = 0,
    TraitActivate = 1,
};
static_assert(sizeof(GridFightRoleSkillRemarkActivateType) == 0x4, "GridFightRoleSkillRemarkActivateType enum size mismatch");
} // namespace RPG::GameCore
