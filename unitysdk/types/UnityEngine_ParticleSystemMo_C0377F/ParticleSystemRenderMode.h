#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemRenderMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5267u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemRenderMode : ::System::Int32 {
    Billboard = 0,
    Stretch = 1,
    HorizontalBillboard = 2,
    VerticalBillboard = 3,
    Mesh = 4,
    None = 5,
};
static_assert(sizeof(ParticleSystemRenderMode) == 0x4, "ParticleSystemRenderMode enum size mismatch");
} // namespace UnityEngine
