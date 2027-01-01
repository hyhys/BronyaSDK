#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct LineAlignment_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4183u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LineAlignment : ::System::Int32 {
    View = 0,
    Local = 1,
    TransformZ = 1,
};
static_assert(sizeof(LineAlignment) == 0x4, "LineAlignment enum size mismatch");
} // namespace UnityEngine
