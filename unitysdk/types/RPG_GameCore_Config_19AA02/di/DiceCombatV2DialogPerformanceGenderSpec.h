#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatV2DialogPerformanceGenderSpec_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16714u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatV2DialogPerformanceGenderSpec : ::System::Int32 {
    DontCare = 0,
    MaleOnly = 1,
    FemaleOnly = 2,
};
static_assert(sizeof(DiceCombatV2DialogPerformanceGenderSpec) == 0x4, "DiceCombatV2DialogPerformanceGenderSpec enum size mismatch");
} // namespace RPG::GameCore
