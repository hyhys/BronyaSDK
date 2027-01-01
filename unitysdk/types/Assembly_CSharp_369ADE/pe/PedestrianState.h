#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PedestrianState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72374u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PedestrianState : ::System::Int32 {
    None = 0,
    Born = 1,
    Walk = 2,
    LineUp = 3,
    Disapper = 4,
    Destroy = 5,
};
static_assert(sizeof(PedestrianState) == 0x4, "PedestrianState enum size mismatch");
} // namespace RPG::Client
