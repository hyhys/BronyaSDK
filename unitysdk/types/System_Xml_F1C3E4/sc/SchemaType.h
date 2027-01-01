#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::Schema {
namespace offsets {
struct SchemaType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2177u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SchemaType : ::System::Int32 {
    None = 0,
    DTD = 1,
    XDR = 2,
    XSD = 3,
};
static_assert(sizeof(SchemaType) == 0x4, "SchemaType enum size mismatch");
} // namespace System::Xml::Schema
