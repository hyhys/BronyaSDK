#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HitboxEnableReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59581u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HitboxEnableReason : ::System::Int32 {
    Default = 0,
    Sneak = 1,
    Dying = 2,
    Performance = 3,
    OpticalIllusionPuzzle = 4,
    RogueDLC = 5,
    RemoteControl = 6,
    Task = 7,
    MapRotation = 8,
    MonsterResetPos = 9,
    PuzzleSwitchMascot = 10,
    EraFlipDeviceControl = 11,
    MonsterAvaliable = 12,
    FiveDim = 13,
    LittleGameSandbox = 14,
};
static_assert(sizeof(HitboxEnableReason) == 0x4, "HitboxEnableReason enum size mismatch");
} // namespace RPG::GameCore
