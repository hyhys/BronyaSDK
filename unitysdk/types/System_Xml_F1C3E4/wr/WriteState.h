#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct WriteState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1884u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WriteState : ::System::Int32 {
    Start = 0,
    Prolog = 1,
    Element = 2,
    Attribute = 3,
    Content = 4,
    Closed = 5,
    Error = 6,
};
static_assert(sizeof(WriteState) == 0x4, "WriteState enum size mismatch");
} // namespace System::Xml
