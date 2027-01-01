#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdventureSkillCharacterComponent__SkillAllowUseCheckResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59220u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventureSkillCharacterComponent__SkillAllowUseCheckResult : ::System::Int32 {
    Allow = 0,
    MPNotEnough = 1,
    UseTimeNotEnough = 2,
    TargetInvalid = 3,
    InCD = 4,
    WaitServerRsp = 5,
    UnknownError = 6,
    ConfigError = 7,
    AnimZoneForbid = 8,
    SkillNotFinish = 9,
    TriggeringBattle = 10,
    PlotCharacterForbid = 11,
    MapRotation = 12,
    LockModuleForbid = 13,
    WaitSkillInput = 14,
    CustomForbid = 99,
};
static_assert(sizeof(AdventureSkillCharacterComponent__SkillAllowUseCheckResult) == 0x4, "AdventureSkillCharacterComponent__SkillAllowUseCheckResult enum size mismatch");
} // namespace RPG::GameCore
