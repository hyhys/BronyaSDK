#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FMIHMGNLBPN__State_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69637u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FMIHMGNLBPN__State : ::System::Int32 {
    Idle = 0,
    WaitDelay = 1,
    WaitGlobalCoolDown = 2,
    ReadyToSend = 3,
    WaitCoolDown = 4,
};
static_assert(sizeof(FMIHMGNLBPN__State) == 0x4, "FMIHMGNLBPN__State enum size mismatch");
