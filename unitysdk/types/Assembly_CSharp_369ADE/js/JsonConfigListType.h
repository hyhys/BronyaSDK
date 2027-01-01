#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct JsonConfigListType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58859u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JsonConfigListType : ::System::Int32 {
    AdventureAbilityConfig = 0,
    TurnBasedAbilityConfig = 1,
    RtAbilityConfig = 2,
    BattleLineupConfig = 3,
    BattleLineupAvatarConfig = 4,
    BattleLineupMazeBuffConfig = 5,
    BattleLineupSkillTreePresetConfig = 6,
    BattleLineupCEPresetConfig = 7,
    BattleLineupDevPresetConfig = 8,
    GlobalModifierConfig = 9,
    AdventureModifierConfig = 10,
    GlobalRtModifierConfig = 11,
    ComplexSkillAIGlobalGroupConfig = 12,
    GlobalTaskTemplate = 13,
    CommonSkillPoolConfig = 14,
    GlobalFormationAsset = 15,
    Count = 16,
};
static_assert(sizeof(JsonConfigListType) == 0x4, "JsonConfigListType enum size mismatch");
} // namespace RPG::GameCore
