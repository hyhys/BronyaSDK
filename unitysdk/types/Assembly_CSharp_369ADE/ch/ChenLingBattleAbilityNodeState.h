#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct ChenLingBattleAbilityNodeState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82181u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingBattleAbilityNodeState : ::System::Int32 {
    Ready = 0,
    Executing = 1,
    Finished = 2,
    InValid = 3,
};
static_assert(sizeof(ChenLingBattleAbilityNodeState) == 0x4, "ChenLingBattleAbilityNodeState enum size mismatch");
} // namespace RPG::Client::LittleGame::ChenLing
