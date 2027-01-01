#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct FilterMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4169u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FilterMode : ::System::Int32 {
    Point = 0,
    Bilinear = 1,
    Trilinear = 2,
};
static_assert(sizeof(FilterMode) == 0x4, "FilterMode enum size mismatch");
} // namespace UnityEngine
