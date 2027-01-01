#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtBattlePendingInsertSkillPriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56530u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtBattlePendingInsertSkillPriority : ::System::Int32 {
    Default = 0,
    Task = 1,
    ExclusivePerform = 2,
    ManualCast = 3,
};
static_assert(sizeof(RtBattlePendingInsertSkillPriority) == 0x4, "RtBattlePendingInsertSkillPriority enum size mismatch");
} // namespace RPG::GameCore
