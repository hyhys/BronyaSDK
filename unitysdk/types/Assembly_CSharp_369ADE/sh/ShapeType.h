#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::LDWhiteBox {
namespace offsets {
struct ShapeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50842u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ShapeType : ::System::Int32 {
    CUBE = 0,
    CYLINDER = 1,
    POLYGON = 2,
};
static_assert(sizeof(ShapeType) == 0x4, "ShapeType enum size mismatch");
} // namespace RPGTools::LDWhiteBox
