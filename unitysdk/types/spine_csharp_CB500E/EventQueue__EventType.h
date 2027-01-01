#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Spine {
namespace offsets {
struct EventQueue__EventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41222u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EventQueue__EventType : ::System::Int32 {
    Start = 0,
    Interrupt = 1,
    End = 2,
    Dispose = 3,
    Complete = 4,
    Event = 5,
};
static_assert(sizeof(EventQueue__EventType) == 0x4, "EventQueue__EventType enum size mismatch");
} // namespace Spine
