#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct XmlWellFormedWriter__Token_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1873u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XmlWellFormedWriter__Token : ::System::Int32 {
    StartDocument = 0,
    EndDocument = 1,
    PI_ = 2,
    Comment = 3,
    Dtd = 4,
    StartElement = 5,
    EndElement = 6,
    StartAttribute = 7,
    EndAttribute = 8,
    Text = 9,
    CData = 10,
    AtomicValue = 11,
    Base64 = 12,
    RawData = 13,
    Whitespace = 14,
};
static_assert(sizeof(XmlWellFormedWriter__Token) == 0x4, "XmlWellFormedWriter__Token enum size mismatch");
} // namespace System::Xml
