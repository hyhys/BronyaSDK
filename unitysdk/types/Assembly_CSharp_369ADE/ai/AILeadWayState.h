#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AILeadWayState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54706u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AILeadWayState : ::System::Int32 {
    Move = 0,
    Wait = 1,
    Repath = 2,
    Dither = 3,
};
static_assert(sizeof(AILeadWayState) == 0x4, "AILeadWayState enum size mismatch");
} // namespace RPG::GameCore
