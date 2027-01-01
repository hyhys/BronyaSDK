#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct EventModifiers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5179u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EventModifiers : ::System::Int32 {
    None = 0,
    Shift = 1,
    Control = 2,
    Alt = 4,
    Command = 8,
    Numeric = 16,
    CapsLock = 32,
    FunctionKey = 64,
};
static_assert(sizeof(EventModifiers) == 0x4, "EventModifiers enum size mismatch");
} // namespace UnityEngine
