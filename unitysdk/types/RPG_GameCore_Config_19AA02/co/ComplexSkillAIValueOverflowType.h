#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ComplexSkillAIValueOverflowType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16113u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComplexSkillAIValueOverflowType : ::System::Int32 {
    Damage = 0,
    Heal = 1,
};
static_assert(sizeof(ComplexSkillAIValueOverflowType) == 0x4, "ComplexSkillAIValueOverflowType enum size mismatch");
} // namespace RPG::GameCore
