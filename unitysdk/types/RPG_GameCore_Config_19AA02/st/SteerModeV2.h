#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SteerModeV2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25724u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SteerModeV2 : ::System::Int32 {
    Angle = 0,
    Target = 1,
    Follow = 2,
    RecoverToOrigin = 3,
};
static_assert(sizeof(SteerModeV2) == 0x4, "SteerModeV2 enum size mismatch");
} // namespace RPG::GameCore
