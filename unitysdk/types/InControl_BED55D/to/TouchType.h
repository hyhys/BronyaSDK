#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl {
namespace offsets {
struct TouchType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42527u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TouchType : ::System::Int32 {
    Direct = 0,
    Indirect = 1,
    Stylus = 2,
    Mouse = 3,
};
static_assert(sizeof(TouchType) == 0x4, "TouchType enum size mismatch");
} // namespace InControl
