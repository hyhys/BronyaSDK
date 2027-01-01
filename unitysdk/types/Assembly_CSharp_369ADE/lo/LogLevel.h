#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::RedDot {
namespace offsets {
struct LogLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83856u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LogLevel : ::System::Int32 {
    Info = 0,
    Warning = 1,
    Error = 2,
};
static_assert(sizeof(LogLevel) == 0x4, "LogLevel enum size mismatch");
} // namespace RPG::Client::RedDot
