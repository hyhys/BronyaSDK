#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ComplexSkillAIValueCompareType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16110u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComplexSkillAIValueCompareType : ::System::Int32 {
    Greater = 0,
    GreaterEqual = 1,
    Equal = 2,
    LessEqual = 3,
    Less = 4,
};
static_assert(sizeof(ComplexSkillAIValueCompareType) == 0x4, "ComplexSkillAIValueCompareType enum size mismatch");
} // namespace RPG::GameCore
