#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BattlePhaseFinishType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61712u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattlePhaseFinishType : ::System::Int32 {
    ModifierPhase1PerformFinish = 0,
    SkillExecutingFinish = 1,
    SingleInsertAbilityFinish = 2,
    BattleEnterFinish = 3,
    Task = 4,
};
static_assert(sizeof(BattlePhaseFinishType) == 0x4, "BattlePhaseFinishType enum size mismatch");
} // namespace RPG::Client
