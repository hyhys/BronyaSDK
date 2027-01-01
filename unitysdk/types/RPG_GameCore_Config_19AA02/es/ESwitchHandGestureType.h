#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ESwitchHandGestureType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10830u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ESwitchHandGestureType : ::System::Int32 {
    Default = 0,
    Lift = 1,
    Rocket = 2,
    Catch = 3,
};
static_assert(sizeof(ESwitchHandGestureType) == 0x4, "ESwitchHandGestureType enum size mismatch");
} // namespace RPG::GameCore
