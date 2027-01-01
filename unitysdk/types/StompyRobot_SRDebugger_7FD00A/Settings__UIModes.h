#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SRDebugger {
namespace offsets {
struct Settings__UIModes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39565u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Settings__UIModes : ::System::Int32 {
    NewInputSystem = 0,
    LegacyInputSystem = 1,
};
static_assert(sizeof(Settings__UIModes) == 0x4, "Settings__UIModes enum size mismatch");
} // namespace SRDebugger
