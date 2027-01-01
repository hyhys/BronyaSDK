#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Diagnostics {
namespace offsets {
struct TraceLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2541u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TraceLevel : ::System::Int32 {
    Off = 0,
    Error = 1,
    Warning = 2,
    Info = 3,
    Verbose = 4,
};
static_assert(sizeof(TraceLevel) == 0x4, "TraceLevel enum size mismatch");
} // namespace System::Diagnostics
