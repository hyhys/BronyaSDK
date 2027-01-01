#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace OceanSystem {
namespace offsets {
struct OceanRenderer__DebugMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50910u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OceanRenderer__DebugMode : ::System::Int32 {
    None = 0,
    BaseColor = 1,
    Foam = 2,
    SubsurfaceScattering = 3,
    Refraction = 4,
    SSR = 5,
    EnvironmentReflection = 6,
};
static_assert(sizeof(OceanRenderer__DebugMode) == 0x4, "OceanRenderer__DebugMode enum size mismatch");
} // namespace OceanSystem
