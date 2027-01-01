#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder {
namespace offsets {
struct BezierTangentMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46238u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BezierTangentMode : ::System::Int32 {
    Free = 0,
    Aligned = 1,
    Mirrored = 2,
};
static_assert(sizeof(BezierTangentMode) == 0x4, "BezierTangentMode enum size mismatch");
} // namespace UnityEngine::ProBuilder
