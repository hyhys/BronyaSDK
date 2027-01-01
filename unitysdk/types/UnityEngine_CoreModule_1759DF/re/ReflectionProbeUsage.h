#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct ReflectionProbeUsage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4718u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ReflectionProbeUsage : ::System::Int32 {
    Off = 0,
    BlendProbes = 1,
    BlendProbesAndSkybox = 2,
    Simple = 3,
};
static_assert(sizeof(ReflectionProbeUsage) == 0x4, "ReflectionProbeUsage enum size mismatch");
} // namespace UnityEngine::Rendering
