#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace EnviromentSystem {
namespace offsets {
struct EnviroPropertyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51547u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EnviroPropertyType : ::System::Int32 {
    Float = 0,
    Enum = 1,
    Vector = 2,
    Texture = 3,
    Gradient = 4,
    Bool = 5,
    Prefab = 6,
    EffectLighting = 50,
    GpuParticle = 51,
    EmitterCloudParticle = 52,
    ReflectionProbe = 53,
    PointLight = 54,
    SkyLight = 55,
    Particle = 56,
    PostProcess = 57,
    LocalLightGroup = 58,
    SDFCloud = 59,
    WindZone = 60,
    Header = 101,
    Folder = 102,
    BlockTrans = 103,
    FallbackGroup = 104,
};
static_assert(sizeof(EnviroPropertyType) == 0x4, "EnviroPropertyType enum size mismatch");
} // namespace EnviromentSystem
