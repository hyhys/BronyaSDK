#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraEvaluationConditionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16352u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraEvaluationConditionType : ::System::Int32 {
    None = 0,
    MaxDamage = 1,
    MinDamage = 2,
    DamageGreater = 3,
    DamageSmaller = 4,
    TeammateBuffNumGreater = 5,
    IsNewJoinChimera = 6,
    GetEvaluationGreater = 7,
    ReviveTimesGreater = 8,
    MaxKill = 9,
    KillGreater = 10,
    SendEmoGreater = 11,
    CauseDamageIncreaseNum = 12,
    DamageEqual = 13,
    MaxDamageInNewChimera = 14,
};
static_assert(sizeof(ChimeraEvaluationConditionType) == 0x4, "ChimeraEvaluationConditionType enum size mismatch");
} // namespace RPG::GameCore
