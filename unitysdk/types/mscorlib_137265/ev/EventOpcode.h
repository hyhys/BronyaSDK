#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EventOpcode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1714u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EventOpcode : ::System::Int32 {
    Info = 0,
    Start = 1,
    Stop = 2,
    DataCollectionStart = 3,
    DataCollectionStop = 4,
    Extension = 5,
    Reply = 6,
    Resume = 7,
    Suspend = 8,
    Send = 9,
    Receive = 240,
};
static_assert(sizeof(EventOpcode) == 0x4, "EventOpcode enum size mismatch");
} // namespace System::Diagnostics::Tracing
