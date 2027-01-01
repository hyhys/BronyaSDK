#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct PlayMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5755u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlayMode : ::System::Int32 {
    StopSameLayer = 0,
    StopAll = 4,
};
static_assert(sizeof(PlayMode) == 0x4, "PlayMode enum size mismatch");
} // namespace UnityEngine
