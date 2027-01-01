#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct ConsoleSpecialKey_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 218u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ConsoleSpecialKey : ::System::Int32 {
    ControlC = 0,
    ControlBreak = 1,
};
static_assert(sizeof(ConsoleSpecialKey) == 0x4, "ConsoleSpecialKey enum size mismatch");
} // namespace System
