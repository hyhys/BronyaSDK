#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct StandByStance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25587u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StandByStance : ::System::Int32 {
    Relax = 0,
    Alert = 1,
    Detect = 2,
};
static_assert(sizeof(StandByStance) == 0x4, "StandByStance enum size mismatch");
} // namespace RPG::GameCore
