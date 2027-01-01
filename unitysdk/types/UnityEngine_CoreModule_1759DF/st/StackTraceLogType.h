#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct StackTraceLogType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4031u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StackTraceLogType : ::System::Int32 {
    None = 0,
    ScriptOnly = 1,
    Full = 2,
};
static_assert(sizeof(StackTraceLogType) == 0x4, "StackTraceLogType enum size mismatch");
} // namespace UnityEngine
