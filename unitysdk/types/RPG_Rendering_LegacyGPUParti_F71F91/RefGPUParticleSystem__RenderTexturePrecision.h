#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct RefGPUParticleSystem__RenderTexturePrecision_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45807u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RefGPUParticleSystem__RenderTexturePrecision : ::System::Int32 {
    Half = 0,
    Float = 1,
};
static_assert(sizeof(RefGPUParticleSystem__RenderTexturePrecision) == 0x4, "RefGPUParticleSystem__RenderTexturePrecision enum size mismatch");
