#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net {
namespace offsets {
struct ReadState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2881u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ReadState : ::System::Int32 {
    None = 0,
    Status = 1,
    Headers = 2,
    Content = 3,
    Aborted = 4,
};
static_assert(sizeof(ReadState) == 0x4, "ReadState enum size mismatch");
} // namespace System::Net
