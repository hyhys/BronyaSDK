#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct DebugServer__State_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39509u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DebugServer__State : ::System::Int32 {
    None = 0,
    Waiting = 1,
    Connecting = 2,
    Connected = 3,
    Disconnected = 4,
    Max = 5,
};
static_assert(sizeof(DebugServer__State) == 0x4, "DebugServer__State enum size mismatch");
} // namespace RPG::CustomRP
