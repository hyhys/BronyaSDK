#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct XmlTextWriter__Token_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1868u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XmlTextWriter__Token : ::System::Int32 {
    PI_ = 0,
    Doctype = 1,
    Comment = 2,
    CData = 3,
    StartElement = 4,
    EndElement = 5,
    LongEndElement = 6,
    StartAttribute = 7,
    EndAttribute = 8,
    Content = 9,
    Base64 = 10,
    RawData = 11,
    Whitespace = 12,
    Empty = 13,
};
static_assert(sizeof(XmlTextWriter__Token) == 0x4, "XmlTextWriter__Token enum size mismatch");
} // namespace System::Xml
