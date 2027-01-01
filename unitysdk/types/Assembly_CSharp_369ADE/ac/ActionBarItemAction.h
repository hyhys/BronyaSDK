#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ActionBarItemAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74392u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActionBarItemAction : ::System::Int32 {
    None = 0,
    InitAdd = 1,
    Add = 2,
    Remove = 3,
    InsertUltraSkillToAction = 4,
    InsertUltraSkillToWait = 5,
    DelayByInsertUltraSkill = 6,
    UltraSKillEndRemove = 7,
    UltraSkillCancelRemove = 8,
    UltraSkillEndForward = 9,
    UltraSkillEndForwardToAction = 10,
    ClearUltraSkillQueueRemove = 11,
    MoveToAction = 12,
    BackToAppend = 13,
    ActionEndRemove = 14,
    SkillEffectMove = 15,
    PreviewAdd = 16,
    PreviewRemove = 17,
    TargetPreviewAdd = 18,
    TargetPreviewRemove = 19,
    PreviewAddWithIndexChange = 20,
    AddByPreview = 21,
    RemoveByPreview = 22,
    InsertAbilityToAction = 23,
    InsertAbilityToWait = 24,
    InsertAbilityForwardToAction = 25,
};
static_assert(sizeof(ActionBarItemAction) == 0x4, "ActionBarItemAction enum size mismatch");
} // namespace RPG::Client
