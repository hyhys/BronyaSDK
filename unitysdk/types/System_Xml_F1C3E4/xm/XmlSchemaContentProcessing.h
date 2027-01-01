#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::Schema {
namespace offsets {
struct XmlSchemaContentProcessing_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2191u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XmlSchemaContentProcessing : ::System::Int32 {
    None = 0,
    Skip = 1,
    Lax = 2,
    Strict = 3,
};
static_assert(sizeof(XmlSchemaContentProcessing) == 0x4, "XmlSchemaContentProcessing enum size mismatch");
} // namespace System::Xml::Schema
