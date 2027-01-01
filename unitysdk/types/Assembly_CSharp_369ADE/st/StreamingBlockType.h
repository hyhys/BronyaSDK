#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct StreamingBlockType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77289u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StreamingBlockType : ::System::Int32 {
    Static = 0,
    Dynamic = 1,
};
static_assert(sizeof(StreamingBlockType) == 0x4, "StreamingBlockType enum size mismatch");
} // namespace RPG::Client::OpenWorld
