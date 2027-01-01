#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct RefGPUParticleSystem__SimpleValueMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45805u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RefGPUParticleSystem__SimpleValueMode : ::System::Int32 {
    Value = 0,
    Curve = 1,
};
static_assert(sizeof(RefGPUParticleSystem__SimpleValueMode) == 0x4, "RefGPUParticleSystem__SimpleValueMode enum size mismatch");
