#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct LogType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4018u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LogType : ::System::Int32 {
    Error = 0,
    Assert = 1,
    Warning = 2,
    Log = 3,
    Exception = 4,
};
static_assert(sizeof(LogType) == 0x4, "LogType enum size mismatch");
} // namespace UnityEngine
