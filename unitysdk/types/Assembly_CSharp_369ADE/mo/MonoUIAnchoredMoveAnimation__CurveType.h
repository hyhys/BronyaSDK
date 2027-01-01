#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoUIAnchoredMoveAnimation__CurveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72128u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoUIAnchoredMoveAnimation__CurveType : ::System::Int32 {
    Linear = 0,
    SmoothStep = 1,
};
static_assert(sizeof(MonoUIAnchoredMoveAnimation__CurveType) == 0x4, "MonoUIAnchoredMoveAnimation__CurveType enum size mismatch");
} // namespace RPG::Client
