#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct StageHarmonyPlayerPosSignalMonoPlugin__PlayerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74159u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StageHarmonyPlayerPosSignalMonoPlugin__PlayerType : ::System::Int32 {
    Player = 0,
    Camera = 1,
    CustomPosition = 2,
};
static_assert(sizeof(StageHarmonyPlayerPosSignalMonoPlugin__PlayerType) == 0x4, "StageHarmonyPlayerPosSignalMonoPlugin__PlayerType enum size mismatch");
} // namespace RPG::Client
