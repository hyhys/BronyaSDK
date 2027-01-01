#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct StageHarmonyPosSignalMonoPlugin__SignalType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74164u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StageHarmonyPosSignalMonoPlugin__SignalType : ::System::Int32 {
    Path = 0,
    Volume = 1,
};
static_assert(sizeof(StageHarmonyPosSignalMonoPlugin__SignalType) == 0x4, "StageHarmonyPosSignalMonoPlugin__SignalType enum size mismatch");
} // namespace RPG::Client
