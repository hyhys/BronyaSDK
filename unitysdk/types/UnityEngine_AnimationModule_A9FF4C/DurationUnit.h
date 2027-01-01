#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct DurationUnit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5718u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DurationUnit : ::System::Int32 {
    Fixed = 0,
    Normalized = 1,
};
static_assert(sizeof(DurationUnit) == 0x4, "DurationUnit enum size mismatch");
} // namespace UnityEngine
