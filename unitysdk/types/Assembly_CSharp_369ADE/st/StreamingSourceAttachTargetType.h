#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct StreamingSourceAttachTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77310u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StreamingSourceAttachTargetType : ::System::Int32 {
    Entity = 0,
    Camera = 1,
    Transform = 2,
    Anchor = 3,
    Position = 4,
};
static_assert(sizeof(StreamingSourceAttachTargetType) == 0x4, "StreamingSourceAttachTargetType enum size mismatch");
} // namespace RPG::Client::OpenWorld
