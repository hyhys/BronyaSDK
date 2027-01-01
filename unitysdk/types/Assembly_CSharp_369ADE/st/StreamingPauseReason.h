#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct StreamingPauseReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77228u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StreamingPauseReason : ::System::Int32 {
    Common = 0,
    TimeScale = 1,
};
static_assert(sizeof(StreamingPauseReason) == 0x4, "StreamingPauseReason enum size mismatch");
} // namespace RPG::Client::OpenWorld
