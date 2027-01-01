#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct UIInput_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8173u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIInput : ::System::Int32 {
    Console = 1,
    Keyboard = 2,
};
static_assert(sizeof(UIInput) == 0x4, "UIInput enum size mismatch");
} // namespace MiHoYo::SDK
