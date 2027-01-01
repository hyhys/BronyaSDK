#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MissionFinishType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10731u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MissionFinishType : ::System::Int32 {
    Unknown = 0,
    Talk = 1,
    StageWin = 2,
    KillMonster = 3,
    EnterRegion = 4,
    LeaveRegion = 5,
    PropState = 6,
    ItemNum = 7,
};
static_assert(sizeof(MissionFinishType) == 0x4, "MissionFinishType enum size mismatch");
} // namespace RPG::GameCore
