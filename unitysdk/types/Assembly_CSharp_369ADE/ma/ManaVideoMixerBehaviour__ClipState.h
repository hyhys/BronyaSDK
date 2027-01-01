#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Timeline {
namespace offsets {
struct ManaVideoMixerBehaviour__ClipState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76702u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ManaVideoMixerBehaviour__ClipState : ::System::Int32 {
    Idle = 0,
    Prepare = 1,
    Play = 2,
    Seek = 3,
};
static_assert(sizeof(ManaVideoMixerBehaviour__ClipState) == 0x4, "ManaVideoMixerBehaviour__ClipState enum size mismatch");
} // namespace RPG::Client::Timeline
