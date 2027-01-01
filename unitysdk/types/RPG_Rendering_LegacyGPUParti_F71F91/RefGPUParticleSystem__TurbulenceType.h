#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct RefGPUParticleSystem__TurbulenceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45801u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RefGPUParticleSystem__TurbulenceType : ::System::Int32 {
    Off = 0,
    Texture = 1,
    VectorField = 2,
};
static_assert(sizeof(RefGPUParticleSystem__TurbulenceType) == 0x4, "RefGPUParticleSystem__TurbulenceType enum size mismatch");
