#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ActivityDiceCombatV2ScoreType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11675u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActivityDiceCombatV2ScoreType : ::System::Int32 {
    None = 0,
    HPDamageRatio = 1,
    Success = 2,
    Turn = 3,
    RemainRevive = 4,
};
static_assert(sizeof(ActivityDiceCombatV2ScoreType) == 0x4, "ActivityDiceCombatV2ScoreType enum size mismatch");
} // namespace RPG::GameCore
