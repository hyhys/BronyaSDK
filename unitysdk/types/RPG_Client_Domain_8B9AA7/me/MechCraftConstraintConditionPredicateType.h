#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MechCraft {
namespace offsets {
struct MechCraftConstraintConditionPredicateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43272u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MechCraftConstraintConditionPredicateType : ::System::Int32 {
    IsTrue = 0,
    EqualToTarget = 1,
    LessThanOrEqualToTarget = 2,
    GreaterThanOrEqualToTarget = 3,
};
static_assert(sizeof(MechCraftConstraintConditionPredicateType) == 0x4, "MechCraftConstraintConditionPredicateType enum size mismatch");
} // namespace RPG::Client::MechCraft
