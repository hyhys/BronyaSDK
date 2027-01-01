#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct MaterialIDValueSeq_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39469u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MaterialIDValueSeq : ::System::Int32 {
    SpecularColor = 0,
    SpecularValPack = 1,
    OutlineColor = 2,
    RimColor = 3,
    RimLightValPack = 4,
    RimShadowColor = 5,
    RimShadowBloomPack = 6,
    BloomColor = 7,
};
static_assert(sizeof(MaterialIDValueSeq) == 0x4, "MaterialIDValueSeq enum size mismatch");
} // namespace RPG::CustomRP
