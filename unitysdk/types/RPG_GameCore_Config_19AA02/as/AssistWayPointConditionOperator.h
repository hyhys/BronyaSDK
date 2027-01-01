#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AssistWayPointConditionOperator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19794u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AssistWayPointConditionOperator : ::System::Int32 {
    And = 0,
    Or = 1,
};
static_assert(sizeof(AssistWayPointConditionOperator) == 0x4, "AssistWayPointConditionOperator enum size mismatch");
} // namespace RPG::GameCore
