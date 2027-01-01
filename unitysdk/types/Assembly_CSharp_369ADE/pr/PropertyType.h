#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace EnviromentSystemV2Space {
namespace offsets {
struct PropertyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51445u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PropertyType : ::System::Int32 {
    Float = 0,
    Int = 1,
    Vector = 2,
    Texture = 3,
    Gradient = 4,
    Bool = 5,
    FloatCurve = 6,
    Text = 7,
    Common = 8,
    Object = 9,
    Asset = 10,
    Count = 11,
};
static_assert(sizeof(PropertyType) == 0x4, "PropertyType enum size mismatch");
} // namespace EnviromentSystemV2Space
