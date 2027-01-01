#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoEffectHideReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73080u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoEffectHideReason : ::System::Int32 {
    Unknow = 0,
    Frozen = 1,
    TaskSetEntityVisible = 3,
    PhotoGraphMode = 4,
    ByChangeTargetModifierEffectTask = 5,
    AdventureBehaviorFeatureMutex = 6,
    BattleModifierAttach = 7,
    GlobalVisibilityControl = 8,
    BattleSkillUse = 9,
    LittleGameActionOrTask = 10,
    HideTask = 11,
    Municipal = 12,
    HideInTimeline = 13,
    EffectSyncSourceNotLoaded = 14,
    OpenWorldAlias = 15,
    BlockVisible = 16,
    LittleGameSandbox = 17,
    MonoEffectField = 27,
    MonoEffectCulled = 28,
    MonoEffectAutoHidePlugin = 29,
    MonoEffectDelayActive = 30,
    MonoEffectLogic = 31,
};
static_assert(sizeof(MonoEffectHideReason) == 0x4, "MonoEffectHideReason enum size mismatch");
} // namespace RPG::Client
