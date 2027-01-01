#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct Rtcb_BreakActionOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56243u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Rtcb_BreakActionOption : ::System::Int32 {
    Immediately = 1,
    PlayHitAnim = 2,
    Default = 2,
};
static_assert(sizeof(Rtcb_BreakActionOption) == 0x4, "Rtcb_BreakActionOption enum size mismatch");
} // namespace RPG::GameCore
