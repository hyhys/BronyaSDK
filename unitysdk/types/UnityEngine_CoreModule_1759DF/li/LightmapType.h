#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngineInternal {
namespace offsets {
struct LightmapType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3917u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LightmapType : ::System::Int32 {
    NoLightmap = -1,
    StaticLightmap = 0,
    DynamicLightmap = 1,
};
static_assert(sizeof(LightmapType) == 0x4, "LightmapType enum size mismatch");
} // namespace UnityEngineInternal
