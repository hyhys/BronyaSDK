#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ScenenLightManager {
namespace offsets {
struct LightTypeID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51031u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LightTypeID : ::System::Int32 {
    EngineLight = 0,
    EngineProbe = 1,
    VolumetricLightBeam = 2,
    BillboradController = 3,
    LocalAmbientVolume = 4,
    CharactetLineLightGroup = 5,
    BillboradController3 = 6,
    EngineLightWithFog = 7,
    LocalFogSphereInstance = 8,
    LineGlow = 9,
    LightweightPrefab = 10,
    EasyFog = 11,
    IrradianceCache = 12,
    Count = 13,
};
static_assert(sizeof(LightTypeID) == 0x4, "LightTypeID enum size mismatch");
} // namespace ScenenLightManager
