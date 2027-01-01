#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EParkourEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12529u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EParkourEventType : ::System::Int32 {
    Unknown = 0,
    Passed = 1,
    BePassed = 2,
    GameStart = 3,
    UseSkill = 4,
    Fire = 5,
    Random = 6,
    NearPlayerTime = 7,
    BeAttackCount = 8,
    Broken = 9,
    BrokenFinish = 10,
    SkillRandomStart = 11,
    SkillRandomFinish = 12,
    Response = 13,
};
static_assert(sizeof(EParkourEventType) == 0x4, "EParkourEventType enum size mismatch");
} // namespace RPG::GameCore
