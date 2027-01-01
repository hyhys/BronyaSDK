#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Entitas::CodeGeneration::Attributes {
namespace offsets {
struct EventTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10220u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EventTarget : ::System::Int32 {
    Any = 0,
    Self = 1,
};
static_assert(sizeof(EventTarget) == 0x4, "EventTarget enum size mismatch");
} // namespace Entitas::CodeGeneration::Attributes
