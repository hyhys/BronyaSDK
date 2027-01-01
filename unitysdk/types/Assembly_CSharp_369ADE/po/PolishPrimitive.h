#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::LDWhiteBox {
namespace offsets {
struct PolishPrimitive_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50844u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PolishPrimitive : ::System::Int32 {
    CUBE = 0,
    CYLINDER = 1,
    SPHERE = 2,
};
static_assert(sizeof(PolishPrimitive) == 0x4, "PolishPrimitive enum size mismatch");
} // namespace RPGTools::LDWhiteBox
