#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GameplayWaveRenderer__WaveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49186u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GameplayWaveRenderer__WaveType : ::System::Int32 {
    Sine = 0,
    Square = 1,
    Triangle = 2,
};
static_assert(sizeof(GameplayWaveRenderer__WaveType) == 0x4, "GameplayWaveRenderer__WaveType enum size mismatch");
