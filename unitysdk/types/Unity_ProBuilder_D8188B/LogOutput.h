#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder {
namespace offsets {
struct LogOutput_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46273u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LogOutput : ::System::Int32 {
    None = 0,
    Console = 1,
    File = 2,
};
static_assert(sizeof(LogOutput) == 0x4, "LogOutput enum size mismatch");
} // namespace UnityEngine::ProBuilder
