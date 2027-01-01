#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct PipelineQueryType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39121u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PipelineQueryType : ::System::Int32 {
    kQueryProbe = 0,
    kQueryStencilLight = 1,
    kQueryMainLight = 2,
    kQueryMainLightProbe = 3,
    kQueryVolumetricLight = 4,
    kQueryCharacterShadow = 5,
    kQueryFogEmissionBakeVolume = 6,
    kQueryHybridTransparent = 7,
    kQueryVoxelIrradianceCache = 8,
    kQueryGPUParticles = 9,
    kQueryLocalAmbientVolume = 10,
};
static_assert(sizeof(PipelineQueryType) == 0x4, "PipelineQueryType enum size mismatch");
} // namespace RPG::CustomRP
