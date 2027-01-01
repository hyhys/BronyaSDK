#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder {
namespace offsets {
struct LogLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46272u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LogLevel : ::System::Int32 {
    None = 0,
    Error = 1,
    Warning = 2,
    Info = 4,
    Default = 3,
    All = 255,
};
static_assert(sizeof(LogLevel) == 0x4, "LogLevel enum size mismatch");
} // namespace UnityEngine::ProBuilder
