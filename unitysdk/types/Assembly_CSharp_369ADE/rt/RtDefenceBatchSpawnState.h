#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtDefenceBatchSpawnState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56607u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtDefenceBatchSpawnState : ::System::Int32 {
    Waiting = 0,
    Spawning = 1,
    SpawnFinish = 2,
    AllDie = 3,
};
static_assert(sizeof(RtDefenceBatchSpawnState) == 0x4, "RtDefenceBatchSpawnState enum size mismatch");
} // namespace RPG::GameCore
