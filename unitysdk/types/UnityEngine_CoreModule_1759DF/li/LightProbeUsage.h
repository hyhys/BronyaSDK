#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct LightProbeUsage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4726u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LightProbeUsage : ::System::Int32 {
    Off = 0,
    BlendProbes = 1,
    UseProxyVolume = 2,
    CustomProvided = 4,
};
static_assert(sizeof(LightProbeUsage) == 0x4, "LightProbeUsage enum size mismatch");
} // namespace UnityEngine::Rendering
