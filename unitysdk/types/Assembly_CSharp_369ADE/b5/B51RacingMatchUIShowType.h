#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingMatchUIShowType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87369u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class B51RacingMatchUIShowType : ::System::Int32 {
    None = 0,
    DriftButton = 1,
    AttackButton = 2,
    ChargeBar = 4,
    Crosshair = 8,
    UltimateButton = 16,
    SpeedPanel = 32,
    MiniMap = 64,
    RoundHint = 128,
    DriftWorldEnergyBar = 256,
    AttackWorldEnergyBar = 512,
    AttackGroup = 526,
    DriftGroup = 257,
    FullRaceHud = 1023,
};
static_assert(sizeof(B51RacingMatchUIShowType) == 0x4, "B51RacingMatchUIShowType enum size mismatch");
} // namespace RPG::Client::B51Racing
