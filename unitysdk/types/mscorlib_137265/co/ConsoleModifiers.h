#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct ConsoleModifiers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 217u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ConsoleModifiers : ::System::Int32 {
    Alt = 1,
    Shift = 2,
    Control = 4,
};
static_assert(sizeof(ConsoleModifiers) == 0x4, "ConsoleModifiers enum size mismatch");
} // namespace System
