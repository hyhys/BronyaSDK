#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct LightmapBakeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4159u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LightmapBakeType : ::System::Int32 {
    Realtime = 4,
    Baked = 2,
    Mixed = 1,
};
static_assert(sizeof(LightmapBakeType) == 0x4, "LightmapBakeType enum size mismatch");
} // namespace UnityEngine
