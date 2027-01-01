#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TimeRewindEntityControlMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25645u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeRewindEntityControlMode : ::System::Int32 {
    LongPress = 0,
    Tap = 1,
};
static_assert(sizeof(TimeRewindEntityControlMode) == 0x4, "TimeRewindEntityControlMode enum size mismatch");
} // namespace RPG::GameCore
