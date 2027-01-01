#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HBFIBDGJLHE__EIntersectionConnectState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88416u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HBFIBDGJLHE__EIntersectionConnectState : ::System::Int32 {
    Close = 0,
    CloseByBlock = 1,
    Open = 2,
    OpenToClose = 3,
};
static_assert(sizeof(HBFIBDGJLHE__EIntersectionConnectState) == 0x4, "HBFIBDGJLHE__EIntersectionConnectState enum size mismatch");
