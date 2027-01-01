#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UISkillIndex_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75242u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UISkillIndex : ::System::Int32 {
    Invalid = -1,
    Attack = 0,
    Skill = 1,
    Ultra = 2,
    CancelSkill = 3,
    AssistSkill = 4,
    PlayerSubSkill01 = 5,
    PlayerSubSkill02 = 6,
    MenuSubSkill = 7,
    DefaultActiveSkill = 8,
};
static_assert(sizeof(UISkillIndex) == 0x4, "UISkillIndex enum size mismatch");
} // namespace RPG::Client
