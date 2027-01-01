#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder {
namespace offsets {
struct BezierTangentDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46239u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BezierTangentDirection : ::System::Int32 {
    In = 0,
    Out = 1,
};
static_assert(sizeof(BezierTangentDirection) == 0x4, "BezierTangentDirection enum size mismatch");
} // namespace UnityEngine::ProBuilder
