#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct ChenLingBattleProgressNodeState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79973u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingBattleProgressNodeState : ::System::Int32 {
    Invalid = 0,
    Done = 1,
    Doing = 2,
    ToDo = 3,
};
static_assert(sizeof(ChenLingBattleProgressNodeState) == 0x4, "ChenLingBattleProgressNodeState enum size mismatch");
} // namespace RPG::Client::ChenLingBattle
