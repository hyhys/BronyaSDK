#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Diagnostics {
namespace offsets {
struct DebuggerBrowsableState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1578u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DebuggerBrowsableState : ::System::Int32 {
    Never = 0,
    Collapsed = 2,
    RootHidden = 3,
};
static_assert(sizeof(DebuggerBrowsableState) == 0x4, "DebuggerBrowsableState enum size mismatch");
} // namespace System::Diagnostics
