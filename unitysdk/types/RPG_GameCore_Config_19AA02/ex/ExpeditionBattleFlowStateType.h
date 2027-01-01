#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ExpeditionBattleFlowStateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16812u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ExpeditionBattleFlowStateType : ::System::Int32 {
    None = 0,
    Start = 1,
    LevelStart = 2,
    Common = 3,
    Special = 4,
    Settlement = 5,
    End = 6,
    RouteParallel = 7,
};
static_assert(sizeof(ExpeditionBattleFlowStateType) == 0x4, "ExpeditionBattleFlowStateType enum size mismatch");
} // namespace RPG::GameCore
