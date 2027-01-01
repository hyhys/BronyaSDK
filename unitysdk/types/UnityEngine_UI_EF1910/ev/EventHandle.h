#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::EventSystems {
namespace offsets {
struct EventHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6933u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EventHandle : ::System::Int32 {
    Unused = 0,
    Used = 1,
};
static_assert(sizeof(EventHandle) == 0x4, "EventHandle enum size mismatch");
} // namespace UnityEngine::EventSystems
