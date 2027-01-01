#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimGameplayMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19290u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimGameplayMode : ::System::UInt32 {
    Default = 0u,
    ChenLingGameBoy = 1u,
    WaterReflection = 2u,
    MiniGameCollectCoin = 4u,
    FlappyMove = 8u,
    MusicStage = 16u,
    WindowStage = 32u,
    Train = 64u,
    SimpleUI = 256u,
    HundredFloor = 512u,
};
static_assert(sizeof(FiveDimGameplayMode) == 0x4, "FiveDimGameplayMode enum size mismatch");
} // namespace RPG::GameCore
