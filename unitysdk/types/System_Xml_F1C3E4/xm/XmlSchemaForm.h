#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::Schema {
namespace offsets {
struct XmlSchemaForm_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2200u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XmlSchemaForm : ::System::Int32 {
    None = 0,
    Qualified = 1,
    Unqualified = 2,
};
static_assert(sizeof(XmlSchemaForm) == 0x4, "XmlSchemaForm enum size mismatch");
} // namespace System::Xml::Schema
