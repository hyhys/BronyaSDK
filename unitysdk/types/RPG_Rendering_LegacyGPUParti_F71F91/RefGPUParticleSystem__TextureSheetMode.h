#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct RefGPUParticleSystem__TextureSheetMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45806u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RefGPUParticleSystem__TextureSheetMode : ::System::Int32 {
    Off = 0,
    TextureSheet = 1,
    TextureSheetBlended = 2,
    TextureSheetMotionVectors = 3,
};
static_assert(sizeof(RefGPUParticleSystem__TextureSheetMode) == 0x4, "RefGPUParticleSystem__TextureSheetMode enum size mismatch");
