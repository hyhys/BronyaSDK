#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ClockParkEffectSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64057u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ClockParkEffectSource : ::System::Int32 {
    None = 0,
    Action = 1,
    Buff = 2,
};
static_assert(sizeof(ClockParkEffectSource) == 0x4, "ClockParkEffectSource enum size mismatch");
} // namespace RPG::Client
