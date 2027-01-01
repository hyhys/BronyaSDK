#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdvNavigationState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59476u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdvNavigationState : ::System::Int32 {
    Ready = 0,
    Calculating = 1,
    PreSteer = 2,
    Pathing = 3,
    WaitForRootMotion = 4,
    PostSteer = 5,
    WaitForStop = 6,
};
static_assert(sizeof(AdvNavigationState) == 0x4, "AdvNavigationState enum size mismatch");
} // namespace RPG::GameCore
