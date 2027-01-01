#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ReflectionProbe__ReflectionProbeEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4053u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ReflectionProbe__ReflectionProbeEvent : ::System::Int32 {
    ReflectionProbeAdded = 0,
    ReflectionProbeRemoved = 1,
};
static_assert(sizeof(ReflectionProbe__ReflectionProbeEvent) == 0x4, "ReflectionProbe__ReflectionProbeEvent enum size mismatch");
} // namespace UnityEngine
