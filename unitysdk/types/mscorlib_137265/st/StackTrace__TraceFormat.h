#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Diagnostics {
namespace offsets {
struct StackTrace__TraceFormat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1585u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StackTrace__TraceFormat : ::System::Int32 {
    Normal = 0,
    TrailingNewLine = 1,
    NoResourceLookup = 2,
};
static_assert(sizeof(StackTrace__TraceFormat) == 0x4, "StackTrace__TraceFormat enum size mismatch");
} // namespace System::Diagnostics
