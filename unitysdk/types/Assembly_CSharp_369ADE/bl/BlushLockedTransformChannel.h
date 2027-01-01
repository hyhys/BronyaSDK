#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BlushLockedTransformChannel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73440u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BlushLockedTransformChannel : ::System::Int32 {
    None = 0,
    Position = 1,
    Rotation = 2,
    Scale = 4,
};
static_assert(sizeof(BlushLockedTransformChannel) == 0x4, "BlushLockedTransformChannel enum size mismatch");
} // namespace RPG::Client
