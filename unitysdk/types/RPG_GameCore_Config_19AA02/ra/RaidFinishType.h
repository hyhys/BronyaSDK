#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RaidFinishType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15106u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RaidFinishType : ::System::Int32 {
    None = 0,
    AllMonsterDie = 1,
    RaidMissionFinish = 2,
    BattleEnd = 3,
};
static_assert(sizeof(RaidFinishType) == 0x4, "RaidFinishType enum size mismatch");
} // namespace RPG::GameCore
