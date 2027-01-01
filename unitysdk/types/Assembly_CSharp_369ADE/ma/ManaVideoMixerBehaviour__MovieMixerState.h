#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Timeline {
namespace offsets {
struct ManaVideoMixerBehaviour__MovieMixerState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76701u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ManaVideoMixerBehaviour__MovieMixerState : ::System::Int32 {
    Preloading = 0,
    Ready = 1,
    Playing = 2,
    Stopping = 3,
    Stopped = 4,
};
static_assert(sizeof(ManaVideoMixerBehaviour__MovieMixerState) == 0x4, "ManaVideoMixerBehaviour__MovieMixerState enum size mismatch");
} // namespace RPG::Client::Timeline
