#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleTeamType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66479u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ExpeditionBattleTeamType : ::System::Int32 {
    HistoryBest = 0,
    Current = 1,
    Display = 2,
};
static_assert(sizeof(ExpeditionBattleTeamType) == 0x4, "ExpeditionBattleTeamType enum size mismatch");
} // namespace RPG::Client
