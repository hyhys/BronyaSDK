#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TimeRewindSelectPointBlendMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18369u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeRewindSelectPointBlendMode : ::System::Int32 {
    Blend = 0,
    Cut = 1,
};
static_assert(sizeof(TimeRewindSelectPointBlendMode) == 0x4, "TimeRewindSelectPointBlendMode enum size mismatch");
} // namespace RPG::GameCore
