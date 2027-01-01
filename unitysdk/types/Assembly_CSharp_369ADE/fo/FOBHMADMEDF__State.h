#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FOBHMADMEDF__State_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63272u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FOBHMADMEDF__State : ::System::Int32 {
    Idle = 0,
    Covering = 1,
    WaitUI3DLoad = 2,
    WaitCoverExit = 3,
    Tail = 4,
};
static_assert(sizeof(FOBHMADMEDF__State) == 0x4, "FOBHMADMEDF__State enum size mismatch");
