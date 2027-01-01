#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct LogMaskType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4021u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LogMaskType : ::System::Int32 {
    None = 0,
    Error = 1,
    Assert = 2,
    Warning = 4,
    Log = 8,
    Exception = 16,
};
static_assert(sizeof(LogMaskType) == 0x4, "LogMaskType enum size mismatch");
} // namespace UnityEngine
