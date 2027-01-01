#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EPedestrianV2InitialFillMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72491u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EPedestrianV2InitialFillMode : ::System::Int32 {
    Timepass = 0,
    Point = 1,
};
static_assert(sizeof(EPedestrianV2InitialFillMode) == 0x4, "EPedestrianV2InitialFillMode enum size mismatch");
} // namespace RPG::Client
