#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct StreamingInstanceLoadingState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77301u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StreamingInstanceLoadingState : ::System::Int16 {
    Empty = 0,
    Pending = 1,
    Loading = 2,
};
static_assert(sizeof(StreamingInstanceLoadingState) == 0x2, "StreamingInstanceLoadingState enum size mismatch");
} // namespace RPG::Client::OpenWorld
