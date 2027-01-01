#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleCanvasPass_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6042u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleCanvasPass : ::System::Byte {
    Main = 0u,
    Trail = 1u,
};
static_assert(sizeof(ParticleCanvasPass) == 0x1, "ParticleCanvasPass enum size mismatch");
} // namespace UnityEngine
