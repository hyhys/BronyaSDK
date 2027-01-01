#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct ReadState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1825u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ReadState : ::System::Int32 {
    Initial = 0,
    Interactive = 1,
    Error = 2,
    EndOfFile = 3,
    Closed = 4,
};
static_assert(sizeof(ReadState) == 0x4, "ReadState enum size mismatch");
} // namespace System::Xml
