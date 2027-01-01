#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder {
namespace offsets {
struct AutoUnwrapSettings__Anchor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46236u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AutoUnwrapSettings__Anchor : ::System::Int32 {
    UpperLeft = 0,
    UpperCenter = 1,
    UpperRight = 2,
    MiddleLeft = 3,
    MiddleCenter = 4,
    MiddleRight = 5,
    LowerLeft = 6,
    LowerCenter = 7,
    LowerRight = 8,
    None = 9,
};
static_assert(sizeof(AutoUnwrapSettings__Anchor) == 0x4, "AutoUnwrapSettings__Anchor enum size mismatch");
} // namespace UnityEngine::ProBuilder
