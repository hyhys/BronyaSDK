#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraBattleActionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16356u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraBattleActionType : ::System::Int32 {
    None = 0,
    AfterAttack = 1,
    AfterSpeAttack = 2,
    AfterStatusRaise = 3,
    AfterInjured = 4,
    BeforeChimeraDead = 5,
    AfterWorkFinish = 6,
    NotRequired = 7,
    BeforeAttack = 8,
    AfterValueRaiseAbility = 9,
    ChangeSelfAttribute = 10,
    OnGameStart = 11,
    OnCauseDamageGreater = 12,
    OnAfterActionAndCanTerminateWork = 13,
};
static_assert(sizeof(ChimeraBattleActionType) == 0x4, "ChimeraBattleActionType enum size mismatch");
} // namespace RPG::GameCore
