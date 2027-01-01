#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct HorizontalWrapMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5066u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HorizontalWrapMode : ::System::Int32 {
    Wrap = 0,
    Overflow = 1,
    Ellipsis = 2,
};
static_assert(sizeof(HorizontalWrapMode) == 0x4, "HorizontalWrapMode enum size mismatch");
} // namespace UnityEngine
