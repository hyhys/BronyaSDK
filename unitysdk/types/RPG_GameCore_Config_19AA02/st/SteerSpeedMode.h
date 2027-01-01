#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SteerSpeedMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25725u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SteerSpeedMode : ::System::Int32 {
    Duration = 0,
    Speed = 1,
};
static_assert(sizeof(SteerSpeedMode) == 0x4, "SteerSpeedMode enum size mismatch");
} // namespace RPG::GameCore
