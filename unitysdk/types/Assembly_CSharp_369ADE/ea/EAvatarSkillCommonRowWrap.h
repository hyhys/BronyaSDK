#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EAvatarSkillCommonRowWrap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58902u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EAvatarSkillCommonRowWrap : ::System::Byte {
    None = 0u,
    AvatarSkill = 1u,
    AetherDivideSpiritSkill = 2u,
    All = 255u,
};
static_assert(sizeof(EAvatarSkillCommonRowWrap) == 0x1, "EAvatarSkillCommonRowWrap enum size mismatch");
} // namespace RPG::GameCore
