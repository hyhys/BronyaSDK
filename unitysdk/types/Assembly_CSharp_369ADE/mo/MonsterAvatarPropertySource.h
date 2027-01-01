#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonsterAvatarPropertySource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64816u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonsterAvatarPropertySource : ::System::Int32 {
    Skill = 0,
    SkillItemCore = 1,
};
static_assert(sizeof(MonsterAvatarPropertySource) == 0x4, "MonsterAvatarPropertySource enum size mismatch");
} // namespace RPG::Client
