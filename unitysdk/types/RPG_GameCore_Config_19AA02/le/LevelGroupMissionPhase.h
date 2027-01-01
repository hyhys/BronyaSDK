#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelGroupMissionPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17963u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelGroupMissionPhase : ::System::Int32 {
    Accept = 0,
    Finish = 1,
    Cancel = 2,
};
static_assert(sizeof(LevelGroupMissionPhase) == 0x4, "LevelGroupMissionPhase enum size mismatch");
} // namespace RPG::GameCore
