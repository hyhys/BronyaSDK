#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingGameplaySpeedPanelControl__SpeedBarGear_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87352u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class B51RacingGameplaySpeedPanelControl__SpeedBarGear : ::System::Int32 {
    Normal = 0,
    SpeedUp = 1,
    Ultimate = 2,
};
static_assert(sizeof(B51RacingGameplaySpeedPanelControl__SpeedBarGear) == 0x4, "B51RacingGameplaySpeedPanelControl__SpeedBarGear enum size mismatch");
} // namespace RPG::Client::B51Racing
