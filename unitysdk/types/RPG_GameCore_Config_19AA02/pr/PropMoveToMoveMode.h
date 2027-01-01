#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PropMoveToMoveMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25694u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PropMoveToMoveMode : ::System::Int32 {
    ByDuration = 0,
    BySpeed = 1,
};
static_assert(sizeof(PropMoveToMoveMode) == 0x4, "PropMoveToMoveMode enum size mismatch");
} // namespace RPG::GameCore
