#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::XPath {
namespace offsets {
struct XPathNodeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1978u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XPathNodeType : ::System::Int32 {
    Root = 0,
    Element = 1,
    Attribute = 2,
    Namespace = 3,
    Text = 4,
    SignificantWhitespace = 5,
    Whitespace = 6,
    ProcessingInstruction = 7,
    Comment = 8,
    All = 9,
};
static_assert(sizeof(XPathNodeType) == 0x4, "XPathNodeType enum size mismatch");
} // namespace System::Xml::XPath
