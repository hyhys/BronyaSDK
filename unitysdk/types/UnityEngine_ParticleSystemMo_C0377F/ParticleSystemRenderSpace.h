#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemRenderSpace_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5271u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemRenderSpace : ::System::Int32 {
    View = 0,
    World = 1,
    Local = 2,
    Facing = 3,
    Velocity = 4,
};
static_assert(sizeof(ParticleSystemRenderSpace) == 0x4, "ParticleSystemRenderSpace enum size mismatch");
} // namespace UnityEngine
