#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct LightShadowCasterMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4144u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LightShadowCasterMode : ::System::Int32 {
    Default = 0,
    NonLightmappedOnly = 1,
    Everything = 2,
};
static_assert(sizeof(LightShadowCasterMode) == 0x4, "LightShadowCasterMode enum size mismatch");
} // namespace UnityEngine
