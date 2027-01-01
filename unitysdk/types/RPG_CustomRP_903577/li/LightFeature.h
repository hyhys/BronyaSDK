#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct LightFeature_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39290u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LightFeature : ::System::Int32 {
    None = 0,
    SpotAngleCull = 1,
    DisableCharLight = 2,
    LOD0 = 65536,
    Lod0ToFar = 262144,
    LODFar = 524288,
};
static_assert(sizeof(LightFeature) == 0x4, "LightFeature enum size mismatch");
} // namespace RPG::CustomRP
