#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Playables {
namespace offsets {
struct PlayableTraversalMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4934u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlayableTraversalMode : ::System::Int32 {
    Mix = 0,
    Passthrough = 1,
};
static_assert(sizeof(PlayableTraversalMode) == 0x4, "PlayableTraversalMode enum size mismatch");
} // namespace UnityEngine::Playables
