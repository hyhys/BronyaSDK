#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct JsonEnumCategory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10817u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JsonEnumCategory : ::System::Int32 {
    BattlePropEvent = 0,
    DamageBehaviorTemplate = 1,
    GridFightCustomType = 2,
    DamageTag = 3,
    ModifierCustomEventType = 4,
    AbilityTagType = 5,
    SPChangeTag = 6,
    CameraChangeTag = 7,
    SkillTag = 8,
    InsertAbilityCustomFlag = 9,
    RtSkillTag = 10,
    RtDamageTag = 11,
    RtBehaviorFlag = 12,
    RtSkillInsertPriority = 13,
    RtCustomEvent = 14,
    RtCharacterTag = 15,
    RtTriggerTag = 16,
    GameSubState = 17,
    CollisionLayer = 18,
    ModifierBehaviorFlag = 19,
    DialogueIconType = 20,
    ExpeditionBattleCustomType = 21,
    ActivityStatisticsType = 22,
    AdvModifierCustomEventType = 23,
    BattleBGMStateSource = 24,
};
static_assert(sizeof(JsonEnumCategory) == 0x4, "JsonEnumCategory enum size mismatch");
} // namespace RPG::GameCore
