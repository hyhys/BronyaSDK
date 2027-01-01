#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HitTimeSlowIntensity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18999u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HitTimeSlowIntensity : ::System::Int32 {
    Light = 0,
    Middle = 1,
    Heavy = 2,
};
static_assert(sizeof(HitTimeSlowIntensity) == 0x4, "HitTimeSlowIntensity enum size mismatch");
} // namespace RPG::GameCore
