#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HHCLFOHEKNM__CharaProp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73139u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HHCLFOHEKNM__CharaProp : ::System::Int32 {
    Maps = 2,
    Outline = 4,
    DiffuseLighting = 8,
    SpecularLighting = 16,
    RimLight = 32,
    RimShadow = 64,
    Bloom = 128,
    Emission = 256,
    Dissolve = 512,
    Stock = 1024,
    StarrySky = 2048,
    FlameCrystalEffect = 4096,
    PartsSelection = 8192,
    CustomLightDir = 16384,
    Stencil = 32768,
    OverrideLight = 65536,
    DirectionDissolve = 131072,
};
static_assert(sizeof(HHCLFOHEKNM__CharaProp) == 0x4, "HHCLFOHEKNM__CharaProp enum size mismatch");
