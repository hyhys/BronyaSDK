#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SelfSkillPerformState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60050u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SelfSkillPerformState : ::System::Int32 {
    Unknow = 0,
    Ready = 1,
    AbilityWorking = 2,
    SelfPerformFinish = 3,
    WaitForReset = 4,
};
static_assert(sizeof(SelfSkillPerformState) == 0x4, "SelfSkillPerformState enum size mismatch");
} // namespace RPG::GameCore
