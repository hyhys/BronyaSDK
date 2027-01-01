#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct XmlTextWriter__State_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1867u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XmlTextWriter__State : ::System::Int32 {
    Start = 0,
    Prolog = 1,
    PostDTD = 2,
    Element = 3,
    Attribute = 4,
    Content = 5,
    AttrOnly = 6,
    Epilog = 7,
    Error = 8,
    Closed = 9,
};
static_assert(sizeof(XmlTextWriter__State) == 0x4, "XmlTextWriter__State enum size mismatch");
} // namespace System::Xml
