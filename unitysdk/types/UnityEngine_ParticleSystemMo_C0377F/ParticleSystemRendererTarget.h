#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemRendererTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5268u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemRendererTarget : ::System::Int32 {
    World = 0,
    Canvas = 1,
};
static_assert(sizeof(ParticleSystemRendererTarget) == 0x4, "ParticleSystemRendererTarget enum size mismatch");
} // namespace UnityEngine
