#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Diagnostics {
namespace offsets {
struct DebuggableAttribute__DebuggingModes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1577u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DebuggableAttribute__DebuggingModes : ::System::Int32 {
    None = 0,
    Default = 1,
    DisableOptimizations = 256,
    IgnoreSymbolStoreSequencePoints = 2,
    EnableEditAndContinue = 4,
};
static_assert(sizeof(DebuggableAttribute__DebuggingModes) == 0x4, "DebuggableAttribute__DebuggingModes enum size mismatch");
} // namespace System::Diagnostics
