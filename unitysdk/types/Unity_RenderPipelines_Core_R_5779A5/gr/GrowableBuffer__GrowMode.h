#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct GrowableBuffer__GrowMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37252u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GrowableBuffer__GrowMode : ::System::Int32 {
    Fixed = 0,
    DoubleOnGrow = 1,
};
static_assert(sizeof(GrowableBuffer__GrowMode) == 0x4, "GrowableBuffer__GrowMode enum size mismatch");
} // namespace UnityEngine::Rendering
