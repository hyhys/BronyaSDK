#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MarbleBattleSpecialKillType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68949u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MarbleBattleSpecialKillType : ::System::Int32 {
    Normal = 0,
    FirstBlood = 1,
    DoubleKill = 2,
    TripleKill = 3,
};
static_assert(sizeof(MarbleBattleSpecialKillType) == 0x4, "MarbleBattleSpecialKillType enum size mismatch");
} // namespace RPG::Client
