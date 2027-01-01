#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Diagnostics {
namespace offsets {
struct ProcessWindowStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2557u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ProcessWindowStyle : ::System::Int32 {
    Hidden = 1,
    Maximized = 3,
    Minimized = 2,
    Normal = 0,
};
static_assert(sizeof(ProcessWindowStyle) == 0x4, "ProcessWindowStyle enum size mismatch");
} // namespace System::Diagnostics
