#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LocalFogSphereInstance__FogBlendMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49346u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LocalFogSphereInstance__FogBlendMode : ::System::Int32 {
    Additive = 1,
    AlphaBlend = 10,
};
static_assert(sizeof(LocalFogSphereInstance__FogBlendMode) == 0x4, "LocalFogSphereInstance__FogBlendMode enum size mismatch");
