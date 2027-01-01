#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct SkillReadyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75241u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkillReadyType : ::System::Int32 {
    None = 0,
    Start = 1,
    Skill1ToSkill2 = 2,
    Skill2ToSkill1 = 3,
};
static_assert(sizeof(SkillReadyType) == 0x4, "SkillReadyType enum size mismatch");
} // namespace RPG::Client
