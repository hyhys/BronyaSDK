#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonsterAvatarSkillSlotStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64820u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonsterAvatarSkillSlotStatus : ::System::Int32 {
    UnKnow = 0,
    Equipped = 1,
    NotEquipped = 2,
    Locked = 3,
};
static_assert(sizeof(MonsterAvatarSkillSlotStatus) == 0x4, "MonsterAvatarSkillSlotStatus enum size mismatch");
} // namespace RPG::Client
