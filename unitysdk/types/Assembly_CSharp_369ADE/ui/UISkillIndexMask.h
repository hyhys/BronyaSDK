#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UISkillIndexMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75243u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UISkillIndexMask : ::System::Int32 {
    Attack = 1,
    Skill = 2,
    Ultra = 4,
    CancelSkill = 8,
    AssistSkill = 16,
    PlayerSubSkill01 = 32,
    PlayerSubSkill02 = 64,
    MenuSubSkill = 128,
    DefaultActiveSkill = 256,
    AllSkill = 268435455,
};
static_assert(sizeof(UISkillIndexMask) == 0x4, "UISkillIndexMask enum size mismatch");
} // namespace RPG::Client
