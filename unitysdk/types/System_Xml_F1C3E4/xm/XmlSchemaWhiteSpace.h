#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::Schema {
namespace offsets {
struct XmlSchemaWhiteSpace_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2087u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XmlSchemaWhiteSpace : ::System::Int32 {
    Preserve = 0,
    Replace = 1,
    Collapse = 2,
};
static_assert(sizeof(XmlSchemaWhiteSpace) == 0x4, "XmlSchemaWhiteSpace enum size mismatch");
} // namespace System::Xml::Schema
