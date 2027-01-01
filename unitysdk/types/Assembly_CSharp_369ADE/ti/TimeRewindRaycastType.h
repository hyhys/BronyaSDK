#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TimeRewindRaycastType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63383u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeRewindRaycastType : ::System::Int32 {
    Sphere = 0,
    Box = 1,
    Capsule = 2,
};
static_assert(sizeof(TimeRewindRaycastType) == 0x4, "TimeRewindRaycastType enum size mismatch");
} // namespace RPG::Client
