#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct MaterialIDLUTColor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39470u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MaterialIDLUTColor : ::System::Int32 {
    SpecularColor = 0,
    OutlineColor = 1,
    RimColor = 2,
    RimShadowColor = 3,
    BloomColor = 4,
};
static_assert(sizeof(MaterialIDLUTColor) == 0x4, "MaterialIDLUTColor enum size mismatch");
} // namespace RPG::CustomRP
