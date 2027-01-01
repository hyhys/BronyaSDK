#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TeamLocationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18993u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeamLocationType : ::System::Int32 {
    Unknow = 0,
    Last = 1,
    First = 2,
    BeforeCaster = 3,
    AfterCaster = 4,
    AroundCaster = 5,
    AroundCasterOnEdge = 6,
    Middle = 7,
    LastDie = 8,
    FormationRecord = 9,
    KeepOnLast = 10,
    KeepOnFirst = 11,
    KeepOnEdge = 13,
};
static_assert(sizeof(TeamLocationType) == 0x4, "TeamLocationType enum size mismatch");
} // namespace RPG::GameCore
