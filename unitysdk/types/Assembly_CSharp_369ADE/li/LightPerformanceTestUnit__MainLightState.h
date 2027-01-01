#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LightPerformanceTestUnit__MainLightState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49194u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LightPerformanceTestUnit__MainLightState : ::System::Int32 {
    MainLight_Off = 0,
    MainLight_Indoor = 1,
    MainLight_Indoor_ReflectionProbe = 2,
    MainLight_Outdoor = 3,
    MainLight_Outdoor_ReflectionProbe = 4,
    MainLight_Outdoor_GGXSpecular = 5,
    MainLight_Indoor_SSGI = 6,
};
static_assert(sizeof(LightPerformanceTestUnit__MainLightState) == 0x4, "LightPerformanceTestUnit__MainLightState enum size mismatch");
