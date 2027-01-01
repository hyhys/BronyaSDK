#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CKHDHADBMCF__IdleLiveBattleState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78850u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CKHDHADBMCF__IdleLiveBattleState : ::System::Int32 {
    Main = 0,
    Dungeon = 1,
};
static_assert(sizeof(CKHDHADBMCF__IdleLiveBattleState) == 0x4, "CKHDHADBMCF__IdleLiveBattleState enum size mismatch");
