#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Playables {
namespace offsets {
struct DirectorUpdateMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4936u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DirectorUpdateMode : ::System::Int32 {
    DSPClock = 0,
    GameTime = 1,
    UnscaledGameTime = 2,
    Manual = 3,
};
static_assert(sizeof(DirectorUpdateMode) == 0x4, "DirectorUpdateMode enum size mismatch");
} // namespace UnityEngine::Playables
