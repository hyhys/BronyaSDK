#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder {
namespace offsets {
struct RectSelectMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46301u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RectSelectMode : ::System::Int32 {
    Partial = 0,
    Complete = 1,
};
static_assert(sizeof(RectSelectMode) == 0x4, "RectSelectMode enum size mismatch");
} // namespace UnityEngine::ProBuilder
