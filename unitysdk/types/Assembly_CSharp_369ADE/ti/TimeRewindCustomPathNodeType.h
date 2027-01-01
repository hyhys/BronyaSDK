#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TimeRewindCustomPathNodeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66389u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeRewindCustomPathNodeType : ::System::Int32 {
    Stable = 0,
    Transition = 1,
};
static_assert(sizeof(TimeRewindCustomPathNodeType) == 0x4, "TimeRewindCustomPathNodeType enum size mismatch");
} // namespace RPG::Client
