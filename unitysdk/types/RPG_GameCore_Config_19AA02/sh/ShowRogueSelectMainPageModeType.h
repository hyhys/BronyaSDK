#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ShowRogueSelectMainPageModeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25951u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ShowRogueSelectMainPageModeType : ::System::Int32 {
    SimulatedRogue = 1,
    RogueDLC = 2,
};
static_assert(sizeof(ShowRogueSelectMainPageModeType) == 0x4, "ShowRogueSelectMainPageModeType enum size mismatch");
} // namespace RPG::GameCore
