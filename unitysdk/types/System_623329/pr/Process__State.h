#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Diagnostics {
namespace offsets {
struct Process__State_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2548u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Process__State : ::System::Int32 {
    HaveId = 1,
    IsLocal = 2,
    IsNt = 4,
    HaveProcessInfo = 8,
    Exited = 16,
    Associated = 32,
    IsWin2k = 64,
    HaveNtProcessInfo = 12,
};
static_assert(sizeof(Process__State) == 0x4, "Process__State enum size mismatch");
} // namespace System::Diagnostics
