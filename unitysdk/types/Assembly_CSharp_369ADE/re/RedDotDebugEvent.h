#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::RedDot {
namespace offsets {
struct RedDotDebugEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83855u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RedDotDebugEvent : ::System::Int32 {
    Subscribe = 0,
    Unsubscribe = 1,
    DirtyStateChanged = 2,
    LogicStateRefreshed = 3,
    VMContextsReset = 4,
};
static_assert(sizeof(RedDotDebugEvent) == 0x4, "RedDotDebugEvent enum size mismatch");
} // namespace RPG::Client::RedDot
