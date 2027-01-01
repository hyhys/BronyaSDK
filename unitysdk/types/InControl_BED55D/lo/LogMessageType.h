#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl {
namespace offsets {
struct LogMessageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42465u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LogMessageType : ::System::Int32 {
    Info = 0,
    Warning = 1,
    Error = 2,
};
static_assert(sizeof(LogMessageType) == 0x4, "LogMessageType enum size mismatch");
} // namespace InControl
