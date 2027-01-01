#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DebugLogLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25918u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DebugLogLevel : ::System::Int32 {
    Info = 0,
    Warn = 1,
    Error = 2,
};
static_assert(sizeof(DebugLogLevel) == 0x4, "DebugLogLevel enum size mismatch");
} // namespace RPG::GameCore
