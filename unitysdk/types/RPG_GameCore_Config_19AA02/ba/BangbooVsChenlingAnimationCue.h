#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingAnimationCue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17275u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingAnimationCue : ::System::Int32 {
    None = 0,
    Attack = 1,
    Hit = 2,
    Move = 3,
    Stop = 4,
    HatBroken = 5,
    Dash = 6,
    Photograph = 7,
    EnergyCharge = 8,
    Immunity = 9,
    Submerge = 10,
    Emerge = 11,
    Summon = 12,
    EvadeUp = 13,
    EvadeDown = 14,
    LaunchPart = 15,
    RetractPart = 16,
    SweepUp = 17,
    SweepDown = 18,
    SharkWipeAttack = 19,
    Spawn = 20,
    SweepEnd = 21,
    ForceSummon = 22,
};
static_assert(sizeof(BangbooVsChenlingAnimationCue) == 0x4, "BangbooVsChenlingAnimationCue enum size mismatch");
} // namespace RPG::GameCore
