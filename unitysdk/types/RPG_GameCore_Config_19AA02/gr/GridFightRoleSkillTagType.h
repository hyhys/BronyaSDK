#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightRoleSkillTagType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13957u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightRoleSkillTagType : ::System::Int32 {
    Summon = 1,
};
static_assert(sizeof(GridFightRoleSkillTagType) == 0x4, "GridFightRoleSkillTagType enum size mismatch");
} // namespace RPG::GameCore
