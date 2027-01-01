#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Entitas::CodeGeneration::Attributes {
namespace offsets {
struct EventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10221u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EventType : ::System::Int32 {
    Added = 0,
    Removed = 1,
};
static_assert(sizeof(EventType) == 0x4, "EventType enum size mismatch");
} // namespace Entitas::CodeGeneration::Attributes
