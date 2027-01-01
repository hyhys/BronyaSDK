#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ComplexSkillAIWeaknessCompare_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16111u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComplexSkillAIWeaknessCompare : ::System::Int32 {
    ActorCounterTarget = 0,
    TargetCounterActor = 1,
};
static_assert(sizeof(ComplexSkillAIWeaknessCompare) == 0x4, "ComplexSkillAIWeaknessCompare enum size mismatch");
} // namespace RPG::GameCore
