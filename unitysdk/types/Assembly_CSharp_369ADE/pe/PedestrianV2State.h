#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PedestrianV2State_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72411u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PedestrianV2State : ::System::Int32 {
    None = 0,
    Init = 1,
    Activate = 2,
    Deactivate = 3,
    Destroyed = 4,
};
static_assert(sizeof(PedestrianV2State) == 0x4, "PedestrianV2State enum size mismatch");
} // namespace RPG::Client
