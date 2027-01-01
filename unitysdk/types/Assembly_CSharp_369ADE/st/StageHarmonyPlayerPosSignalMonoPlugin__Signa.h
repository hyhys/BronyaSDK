#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct StageHarmonyPlayerPosSignalMonoPlugin__SignalType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74160u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StageHarmonyPlayerPosSignalMonoPlugin__SignalType : ::System::Int32 {
    Path = 0,
    Volume = 1,
};
static_assert(sizeof(StageHarmonyPlayerPosSignalMonoPlugin__SignalType) == 0x4, "StageHarmonyPlayerPosSignalMonoPlugin__SignalType enum size mismatch");
} // namespace RPG::Client
