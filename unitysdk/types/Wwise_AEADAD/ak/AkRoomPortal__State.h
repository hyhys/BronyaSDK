#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkRoomPortal__State_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46851u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AkRoomPortal__State : ::System::Int32 {
    Closed = 0,
    Open = 1,
};
static_assert(sizeof(AkRoomPortal__State) == 0x4, "AkRoomPortal__State enum size mismatch");
