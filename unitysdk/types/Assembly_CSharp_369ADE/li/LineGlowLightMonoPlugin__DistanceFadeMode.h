#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LineGlowLightMonoPlugin__DistanceFadeMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73986u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LineGlowLightMonoPlugin__DistanceFadeMode : ::System::Int32 {
    Far = 0,
    Near = 1,
};
static_assert(sizeof(LineGlowLightMonoPlugin__DistanceFadeMode) == 0x4, "LineGlowLightMonoPlugin__DistanceFadeMode enum size mismatch");
} // namespace RPG::Client
