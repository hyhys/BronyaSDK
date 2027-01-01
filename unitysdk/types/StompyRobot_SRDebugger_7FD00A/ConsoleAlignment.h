#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SRDebugger {
namespace offsets {
struct ConsoleAlignment_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39560u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ConsoleAlignment : ::System::Int32 {
    Top = 0,
    Bottom = 1,
};
static_assert(sizeof(ConsoleAlignment) == 0x4, "ConsoleAlignment enum size mismatch");
} // namespace SRDebugger
