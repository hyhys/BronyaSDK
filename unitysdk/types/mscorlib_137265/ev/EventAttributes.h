#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Reflection {
namespace offsets {
struct EventAttributes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 560u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EventAttributes : ::System::Int32 {
    None = 0,
    SpecialName = 512,
    ReservedMask = 1024,
    RTSpecialName = 1024,
};
static_assert(sizeof(EventAttributes) == 0x4, "EventAttributes enum size mismatch");
} // namespace System::Reflection
