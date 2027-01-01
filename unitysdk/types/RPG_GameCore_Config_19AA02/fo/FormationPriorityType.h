#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FormationPriorityType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17915u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FormationPriorityType : ::System::Int32 {
    Default = 0,
    CurrentActionEntity = 1,
    SomatoLarger = 2,
    SomatoSmaller = 3,
    StanceBreakList = 4,
    AbilityTargetEntity = 5,
    AbilityTargetLeft = 6,
    AbilityTargetRight = 7,
};
static_assert(sizeof(FormationPriorityType) == 0x4, "FormationPriorityType enum size mismatch");
} // namespace RPG::GameCore
