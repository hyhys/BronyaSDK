#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Threading {
namespace offsets {
struct EventResetMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 826u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EventResetMode : ::System::Int32 {
    AutoReset = 0,
    ManualReset = 1,
};
static_assert(sizeof(EventResetMode) == 0x4, "EventResetMode enum size mismatch");
} // namespace System::Threading
