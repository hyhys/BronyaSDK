#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct XmlWellFormedWriter__AttributeValueCache__ItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1881u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XmlWellFormedWriter__AttributeValueCache__ItemType : ::System::Int32 {
    EntityRef = 0,
    CharEntity = 1,
    SurrogateCharEntity = 2,
    Whitespace = 3,
    String = 4,
    StringChars = 5,
    Raw = 6,
    RawChars = 7,
    ValueString = 8,
};
static_assert(sizeof(XmlWellFormedWriter__AttributeValueCache__ItemType) == 0x4, "XmlWellFormedWriter__AttributeValueCache__ItemType enum size mismatch");
} // namespace System::Xml
