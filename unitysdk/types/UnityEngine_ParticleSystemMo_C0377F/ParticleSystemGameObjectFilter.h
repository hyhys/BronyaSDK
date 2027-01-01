#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemGameObjectFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5302u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemGameObjectFilter : ::System::Int32 {
    LayerMask = 0,
    List = 1,
    LayerMaskAndList = 2,
};
static_assert(sizeof(ParticleSystemGameObjectFilter) == 0x4, "ParticleSystemGameObjectFilter enum size mismatch");
} // namespace UnityEngine
