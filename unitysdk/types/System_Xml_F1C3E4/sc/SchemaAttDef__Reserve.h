#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::Schema {
namespace offsets {
struct SchemaAttDef__Reserve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2170u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SchemaAttDef__Reserve : ::System::Int32 {
    None = 0,
    XmlSpace = 1,
    XmlLang = 2,
};
static_assert(sizeof(SchemaAttDef__Reserve) == 0x4, "SchemaAttDef__Reserve enum size mismatch");
} // namespace System::Xml::Schema
