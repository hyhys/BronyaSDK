#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MusicVisualization_BeatEffectElementLightSimple__LightType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74007u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MusicVisualization_BeatEffectElementLightSimple__LightType : ::System::Int32 {
    VolumetricLightBeam = 0,
    PointLight = 1,
};
static_assert(sizeof(MusicVisualization_BeatEffectElementLightSimple__LightType) == 0x4, "MusicVisualization_BeatEffectElementLightSimple__LightType enum size mismatch");
} // namespace RPG::Client
