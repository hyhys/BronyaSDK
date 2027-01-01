#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Serialization {
namespace offsets {
struct StreamingContextStates_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1135u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StreamingContextStates : ::System::Int32 {
    CrossProcess = 1,
    CrossMachine = 2,
    File = 4,
    Persistence = 8,
    Remoting = 16,
    Other = 32,
    Clone = 64,
    CrossAppDomain = 128,
    All = 255,
};
static_assert(sizeof(StreamingContextStates) == 0x4, "StreamingContextStates enum size mismatch");
} // namespace System::Runtime::Serialization
