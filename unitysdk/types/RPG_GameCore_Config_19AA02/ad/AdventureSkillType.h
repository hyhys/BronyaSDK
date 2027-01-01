#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdventureSkillType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18292u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventureSkillType : ::System::Int32 {
    NormalAtk = 0,
    MazeSkill = 1,
    CustomSkill = 2,
    Unknown = 3,
};
static_assert(sizeof(AdventureSkillType) == 0x4, "AdventureSkillType enum size mismatch");
} // namespace RPG::GameCore
