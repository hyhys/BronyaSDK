#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct AcquireFiveDimPlayerBeatBackReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45074u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AcquireFiveDimPlayerBeatBackReason : ::System::Int32 {
    None = 0,
    Action = 1,
    FloatingSpirit = 2,
    Gecko = 3,
    GarbageBin = 4,
    Missile = 5,
    SimpleProjectile = 6,
    EvilSmile = 7,
    Grenadier = 8,
    SimpleHitBox = 9,
};
static_assert(sizeof(AcquireFiveDimPlayerBeatBackReason) == 0x4, "AcquireFiveDimPlayerBeatBackReason enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
