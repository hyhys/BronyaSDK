#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PatrolMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25573u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PatrolMode : ::System::Int32 {
    SameTask = 0,
    PerWaypointTask = 1,
};
static_assert(sizeof(PatrolMode) == 0x4, "PatrolMode enum size mismatch");
} // namespace RPG::GameCore
