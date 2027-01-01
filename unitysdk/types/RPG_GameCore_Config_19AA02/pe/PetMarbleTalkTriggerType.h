#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PetMarbleTalkTriggerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14963u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PetMarbleTalkTriggerType : ::System::Int32 {
    OnGameStart = 0,
    OnRoundStart = 1,
    OnAimAction = 2,
    OnShootAction = 3,
    OnKillAction = 4,
    OnSkillAction = 5,
    OnEnemyKilledAction = 6,
    OnPlayerTurnStart = 7,
    OnAimTooLong = 8,
};
static_assert(sizeof(PetMarbleTalkTriggerType) == 0x4, "PetMarbleTalkTriggerType enum size mismatch");
} // namespace RPG::GameCore
