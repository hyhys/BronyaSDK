#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct SignalAnimationStateConnection__TransitionTiming_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74166u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SignalAnimationStateConnection__TransitionTiming : ::System::Int32 {
    Immediate = 0,
    AfterAnimation = 1,
    AfterAnimationWithCondition = 2,
};
static_assert(sizeof(SignalAnimationStateConnection__TransitionTiming) == 0x4, "SignalAnimationStateConnection__TransitionTiming enum size mismatch");
} // namespace RPG::Client
