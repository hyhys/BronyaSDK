#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PetMarbleBattleSpecialKillType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68950u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PetMarbleBattleSpecialKillType : ::System::Int32 {
    FirstBlood = 0,
    SingleKill = 1,
    DoubleKill = 2,
    TripleKill = 3,
    QuadraKill = 4,
};
static_assert(sizeof(PetMarbleBattleSpecialKillType) == 0x4, "PetMarbleBattleSpecialKillType enum size mismatch");
} // namespace RPG::Client
