#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ComplexSkillAIValueType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16114u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComplexSkillAIValueType : ::System::Int32 {
    TotalPower = 0,
    WeightedTotalPower = 1,
    SummonCount = 2,
};
static_assert(sizeof(ComplexSkillAIValueType) == 0x4, "ComplexSkillAIValueType enum size mismatch");
} // namespace RPG::GameCore
