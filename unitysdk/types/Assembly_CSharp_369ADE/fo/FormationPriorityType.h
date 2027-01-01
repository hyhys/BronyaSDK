#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Debugging {
namespace offsets {
struct FormationPriorityType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88356u;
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
    TeamSummonUnit = 6,
};
static_assert(sizeof(FormationPriorityType) == 0x4, "FormationPriorityType enum size mismatch");
} // namespace RPG::Client::Debugging
