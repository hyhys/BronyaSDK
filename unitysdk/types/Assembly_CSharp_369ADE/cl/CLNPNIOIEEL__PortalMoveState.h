#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CLNPNIOIEEL__PortalMoveState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80573u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CLNPNIOIEEL__PortalMoveState : ::System::Int32 {
    BeforeDelay = 0,
    Move = 1,
    AfterDelay = 2,
    Finish = 3,
};
static_assert(sizeof(CLNPNIOIEEL__PortalMoveState) == 0x4, "CLNPNIOIEEL__PortalMoveState enum size mismatch");
