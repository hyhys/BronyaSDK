#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::Schema {
namespace offsets {
struct XmlSchemaContentType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2192u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XmlSchemaContentType : ::System::Int32 {
    TextOnly = 0,
    Empty = 1,
    ElementOnly = 2,
    Mixed = 3,
};
static_assert(sizeof(XmlSchemaContentType) == 0x4, "XmlSchemaContentType enum size mismatch");
} // namespace System::Xml::Schema
