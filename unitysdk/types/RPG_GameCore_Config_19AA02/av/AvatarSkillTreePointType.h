#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AvatarSkillTreePointType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13152u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AvatarSkillTreePointType : ::System::Int32 {
    Attribute = 1,
    Skill = 2,
    Extra = 3,
    Servant = 4,
    Special = 5,
    AeonPower = 6,
};
static_assert(sizeof(AvatarSkillTreePointType) == 0x4, "AvatarSkillTreePointType enum size mismatch");
} // namespace RPG::GameCore
