#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Playables {
namespace offsets {
struct PlayState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4938u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlayState : ::System::Int32 {
    Paused = 0,
    Playing = 1,
    Delayed = 2,
};
static_assert(sizeof(PlayState) == 0x4, "PlayState enum size mismatch");
} // namespace UnityEngine::Playables
