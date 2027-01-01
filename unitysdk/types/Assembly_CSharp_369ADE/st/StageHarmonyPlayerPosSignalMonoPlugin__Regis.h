#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct StageHarmonyPlayerPosSignalMonoPlugin__RegisterMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74161u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StageHarmonyPlayerPosSignalMonoPlugin__RegisterMode : ::System::Int32 {
    OnReset = 0,
    OnEnable = 1,
};
static_assert(sizeof(StageHarmonyPlayerPosSignalMonoPlugin__RegisterMode) == 0x4, "StageHarmonyPlayerPosSignalMonoPlugin__RegisterMode enum size mismatch");
} // namespace RPG::Client
