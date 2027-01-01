#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightRoleSkillComeFrom_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13999u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightRoleSkillComeFrom : ::System::Int32 {
    FrontAvatar = 0,
    FrontServant = 1,
    Back = 2,
};
static_assert(sizeof(GridFightRoleSkillComeFrom) == 0x4, "GridFightRoleSkillComeFrom enum size mismatch");
} // namespace RPG::GameCore
