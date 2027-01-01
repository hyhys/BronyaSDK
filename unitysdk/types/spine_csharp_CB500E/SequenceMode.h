#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Spine {
namespace offsets {
struct SequenceMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41249u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SequenceMode : ::System::Int32 {
    Hold = 0,
    Once = 1,
    Loop = 2,
    Pingpong = 3,
    OnceReverse = 4,
    LoopReverse = 5,
    PingpongReverse = 6,
};
static_assert(sizeof(SequenceMode) == 0x4, "SequenceMode enum size mismatch");
} // namespace Spine
