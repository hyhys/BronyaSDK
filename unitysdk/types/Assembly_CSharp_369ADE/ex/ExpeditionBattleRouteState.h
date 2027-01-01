#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleRouteState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66519u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ExpeditionBattleRouteState : ::System::Int32 {
    Alive = 0,
    Failed = 1,
    Inactive = 2,
};
static_assert(sizeof(ExpeditionBattleRouteState) == 0x4, "ExpeditionBattleRouteState enum size mismatch");
} // namespace RPG::Client
