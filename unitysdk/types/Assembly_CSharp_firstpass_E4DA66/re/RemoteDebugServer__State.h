#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Hdg {
namespace offsets {
struct RemoteDebugServer__State_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48815u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RemoteDebugServer__State : ::System::Int32 {
    None = 0,
    Waiting = 1,
    Connecting = 2,
    Connected = 3,
    Disconnected = 4,
    Max = 5,
};
static_assert(sizeof(RemoteDebugServer__State) == 0x4, "RemoteDebugServer__State enum size mismatch");
} // namespace Hdg
