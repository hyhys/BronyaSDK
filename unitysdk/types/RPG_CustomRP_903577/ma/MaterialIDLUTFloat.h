#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct MaterialIDLUTFloat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39471u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MaterialIDLUTFloat : ::System::Int32 {
    SpecularShininess = 0,
    SpecularRoughness = 1,
    SpecularIntensity = 2,
    RimType = 3,
    RimEdgeSoftness = 4,
    RimDark = 5,
    RimShadowWidth = 6,
    RimShadowFeather = 7,
    BloomIntensity = 8,
};
static_assert(sizeof(MaterialIDLUTFloat) == 0x4, "MaterialIDLUTFloat enum size mismatch");
} // namespace RPG::CustomRP
