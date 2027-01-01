#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingReadyDriverPanelIconState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87499u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class B51RacingReadyDriverPanelIconState : ::System::Int32 {
    View = 0,
    Lock = 1,
    Switch = 2,
};
static_assert(sizeof(B51RacingReadyDriverPanelIconState) == 0x4, "B51RacingReadyDriverPanelIconState enum size mismatch");
} // namespace RPG::Client::B51Racing
