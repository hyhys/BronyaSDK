#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct StreamingBlockStatusChangeFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77277u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StreamingBlockStatusChangeFlag : ::System::Int32 {
    RootEnable = 0,
    Transform = 1,
};
static_assert(sizeof(StreamingBlockStatusChangeFlag) == 0x4, "StreamingBlockStatusChangeFlag enum size mismatch");
} // namespace RPG::Client::OpenWorld
