#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct UseSkillErrorCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25890u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UseSkillErrorCode : ::System::Int32 {
    NoError = 0,
    Undefined = 1,
    ComponentNotFound = 2,
    SkillIndexInvalid = 3,
    SkillNotFound = 4,
    PassiveSkillCannotUse = 5,
    PreviousSkillHasNotFinishd = 6,
    CharacterStateError = 7,
    ForbidUseSkill = 8,
    Cooling = 9,
    LackOfSP = 10,
    LackOfBP = 11,
    NoCastTimes = 12,
    SkillTypeDisable = 13,
    SkillNotInControlMap = 14,
    NoTarget = 15,
    CasterTypeError = 16,
    ModifierDisableAction = 17,
    CannotUseUltraSkillFlag = 18,
    NotCurrentActor = 19,
    NotInWaitOrderState = 20,
    UltraInNormalAction = 21,
    ForbidTurnState = 22,
    SkillForDisplay = 23,
    ConditionNotMeet = 24,
    OnlyDamagingInCrazyAI = 25,
    OnlyDamagingInCharm = 26,
    OtherLinkSkillUsing = 27,
    NoMatchAutoCast = 28,
    AssistSkillNotEnoughEnergy = 29,
};
static_assert(sizeof(UseSkillErrorCode) == 0x4, "UseSkillErrorCode enum size mismatch");
} // namespace RPG::GameCore
