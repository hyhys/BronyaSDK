#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LineupAvatarDynamicParamType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18905u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LineupAvatarDynamicParamType : ::System::Int32 {
    SkillParam = 0,
    SkillTreeParam = 1,
    SkillEquip = 2,
    SkillRank = 3,
};
static_assert(sizeof(LineupAvatarDynamicParamType) == 0x4, "LineupAvatarDynamicParamType enum size mismatch");
} // namespace RPG::GameCore
