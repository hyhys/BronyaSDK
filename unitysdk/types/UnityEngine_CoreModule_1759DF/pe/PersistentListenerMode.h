#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Events {
namespace offsets {
struct PersistentListenerMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4477u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PersistentListenerMode : ::System::Int32 {
    EventDefined = 0,
    Void = 1,
    Object = 2,
    Int = 3,
    Float = 4,
    String = 5,
    Bool = 6,
};
static_assert(sizeof(PersistentListenerMode) == 0x4, "PersistentListenerMode enum size mismatch");
} // namespace UnityEngine::Events
