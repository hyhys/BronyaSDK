#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct LogOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4019u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LogOption : ::System::Int32 {
    None = 0,
    NoStacktrace = 1,
};
static_assert(sizeof(LogOption) == 0x4, "LogOption enum size mismatch");
} // namespace UnityEngine
