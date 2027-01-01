#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct StageHarmonyVelocitySignalMonoPlugin__VelocitySignalType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74196u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StageHarmonyVelocitySignalMonoPlugin__VelocitySignalType : ::System::Int32 {
    Velocity_X = 0,
    Velocity_Y = 1,
    Velocity_Z = 2,
};
static_assert(sizeof(StageHarmonyVelocitySignalMonoPlugin__VelocitySignalType) == 0x4, "StageHarmonyVelocitySignalMonoPlugin__VelocitySignalType enum size mismatch");
} // namespace RPG::Client
