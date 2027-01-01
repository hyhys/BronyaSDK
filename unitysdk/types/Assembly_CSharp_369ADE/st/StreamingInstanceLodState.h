#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct StreamingInstanceLodState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77302u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StreamingInstanceLodState : ::System::Int16 {
    Empty = 0,
    Loaded = 1,
    Fading = 2,
    Show = 3,
};
static_assert(sizeof(StreamingInstanceLodState) == 0x2, "StreamingInstanceLodState enum size mismatch");
} // namespace RPG::Client::OpenWorld
