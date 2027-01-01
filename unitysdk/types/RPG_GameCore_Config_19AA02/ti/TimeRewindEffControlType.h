#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TimeRewindEffControlType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17384u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeRewindEffControlType : ::System::Int32 {
    TriggerNewEffect = 0,
    UseCurrentEff = 1,
    UseCurrentBackwardEff = 2,
};
static_assert(sizeof(TimeRewindEffControlType) == 0x4, "TimeRewindEffControlType enum size mismatch");
} // namespace RPG::GameCore
