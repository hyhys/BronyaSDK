#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct FMChannelClientTransformMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73465u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FMChannelClientTransformMode : ::System::Int32 {
    Scale = 0,
    Rotation = 1,
};
static_assert(sizeof(FMChannelClientTransformMode) == 0x4, "FMChannelClientTransformMode enum size mismatch");
} // namespace RPG::Client
