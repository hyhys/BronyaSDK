#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LimaoNewsPlanPhaseType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14481u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LimaoNewsPlanPhaseType : ::System::Int32 {
    Start = 1,
    End = 2,
    GoalWork = 3,
    NormalWork = 4,
};
static_assert(sizeof(LimaoNewsPlanPhaseType) == 0x4, "LimaoNewsPlanPhaseType enum size mismatch");
} // namespace RPG::GameCore
