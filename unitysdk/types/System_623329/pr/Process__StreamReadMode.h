#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Diagnostics {
namespace offsets {
struct Process__StreamReadMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2547u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Process__StreamReadMode : ::System::Int32 {
    undefined = 0,
    syncMode = 1,
    asyncMode = 2,
};
static_assert(sizeof(Process__StreamReadMode) == 0x4, "Process__StreamReadMode enum size mismatch");
} // namespace System::Diagnostics
