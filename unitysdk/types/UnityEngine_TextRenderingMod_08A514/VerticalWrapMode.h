#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct VerticalWrapMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5067u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VerticalWrapMode : ::System::Int32 {
    Truncate = 0,
    Overflow = 1,
};
static_assert(sizeof(VerticalWrapMode) == 0x4, "VerticalWrapMode enum size mismatch");
} // namespace UnityEngine
