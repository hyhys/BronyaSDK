#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct EUpdateSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5723u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EUpdateSource : ::System::Int32 {
    NotUpdate = 0,
    UpdateWithDelta = 1,
    BatchUpdate = 2,
    UpdateWhenBecomeVisible = 4,
};
static_assert(sizeof(EUpdateSource) == 0x4, "EUpdateSource enum size mismatch");
} // namespace UnityEngine
