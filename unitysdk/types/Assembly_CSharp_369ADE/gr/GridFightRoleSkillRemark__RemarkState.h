#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightRoleSkillRemark__RemarkState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68033u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightRoleSkillRemark__RemarkState : ::System::Int32 {
    Disable = 0,
    Inactive = 1,
    Active = 2,
};
static_assert(sizeof(GridFightRoleSkillRemark__RemarkState) == 0x4, "GridFightRoleSkillRemark__RemarkState enum size mismatch");
} // namespace RPG::Client
