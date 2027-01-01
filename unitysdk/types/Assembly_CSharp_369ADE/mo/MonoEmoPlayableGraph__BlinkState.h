#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoEmoPlayableGraph__BlinkState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74349u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoEmoPlayableGraph__BlinkState : ::System::Int32 {
    Idle = 0,
    Blinking = 1,
};
static_assert(sizeof(MonoEmoPlayableGraph__BlinkState) == 0x4, "MonoEmoPlayableGraph__BlinkState enum size mismatch");
} // namespace RPG::Client
