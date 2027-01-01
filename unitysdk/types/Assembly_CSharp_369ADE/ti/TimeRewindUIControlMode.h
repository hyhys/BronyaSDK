#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TimeRewindUIControlMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63370u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeRewindUIControlMode : ::System::Int32 {
    Normal = 0,
    Performance = 1,
};
static_assert(sizeof(TimeRewindUIControlMode) == 0x4, "TimeRewindUIControlMode enum size mismatch");
} // namespace RPG::Client
