#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GrowthMaterialScope_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68711u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GrowthMaterialScope : ::System::UInt32 {
    None = 0u,
    AvatarProgression = 1u,
    AvatarTraceTree = 2u,
    LightConeProgression = 3u,
};
static_assert(sizeof(GrowthMaterialScope) == 0x4, "GrowthMaterialScope enum size mismatch");
} // namespace RPG::Client
