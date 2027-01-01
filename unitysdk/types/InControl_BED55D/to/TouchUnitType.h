#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl {
namespace offsets {
struct TouchUnitType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42528u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TouchUnitType : ::System::Int32 {
    Percent = 0,
    Pixels = 1,
};
static_assert(sizeof(TouchUnitType) == 0x4, "TouchUnitType enum size mismatch");
} // namespace InControl
