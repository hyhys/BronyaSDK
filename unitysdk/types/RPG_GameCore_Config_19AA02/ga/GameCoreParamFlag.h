#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GameCoreParamFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10807u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GameCoreParamFlag : ::System::UInt32 {
    IsFakeAvatarAttack = 1u,
    IsHPChangeByDamage = 2u,
    IsRedStanceBreak = 4u,
    IsReviveFromDied = 8u,
    IsExtraStance = 16u,
    CallBack_SettleSkillOrInsertAbility = 32u,
    CallBackBefore_OnListenCharacterCreate = 64u,
    CallBackBefore_MazeSkillEnterBattle = 128u,
    CallBackAfter_MazeSkillEnterBattle = 256u,
    CallBackBefore_OnListenBeforeSkillUse = 512u,
    CallBackBefore_OnListenInsertAbilityStart = 1024u,
    IsModifierAdding = 2048u,
    MuteDispelVisualEffect = 4096u,
    EnableEnergyPointModify = 8192u,
};
static_assert(sizeof(GameCoreParamFlag) == 0x4, "GameCoreParamFlag enum size mismatch");
} // namespace RPG::GameCore
