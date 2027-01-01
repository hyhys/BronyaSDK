#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct LocalLightLod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39295u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LocalLightLod : ::System::Int32 {
    Cull = -10,
    Lod0 = 0,
    Lod0ToFar = 1,
    LodFar = 2,
};
static_assert(sizeof(LocalLightLod) == 0x4, "LocalLightLod enum size mismatch");
} // namespace RPG::CustomRP
