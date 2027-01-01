#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct StencilOp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4704u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StencilOp : ::System::Int32 {
    Keep = 0,
    Zero = 1,
    Replace = 2,
    IncrementSaturate = 3,
    DecrementSaturate = 4,
    Invert = 5,
    IncrementWrap = 6,
    DecrementWrap = 7,
};
static_assert(sizeof(StencilOp) == 0x4, "StencilOp enum size mismatch");
} // namespace UnityEngine::Rendering
