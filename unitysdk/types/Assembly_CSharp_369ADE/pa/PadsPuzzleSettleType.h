#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct PadsPuzzleSettleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83391u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PadsPuzzleSettleType : ::System::Int32 {
    None = 0,
    End = 1,
    Repeat = 2,
    LeaveRegion = 3,
    LeaveRegionWithoutEnter = 4,
    FirstInvalid = 5,
    SwitchChainFail = 6,
};
static_assert(sizeof(PadsPuzzleSettleType) == 0x4, "PadsPuzzleSettleType enum size mismatch");
} // namespace RPG::Client::Prop
