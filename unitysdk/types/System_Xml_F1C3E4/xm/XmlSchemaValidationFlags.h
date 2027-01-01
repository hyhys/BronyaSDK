#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::Schema {
namespace offsets {
struct XmlSchemaValidationFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2217u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XmlSchemaValidationFlags : ::System::Int32 {
    None = 0,
    ProcessInlineSchema = 1,
    ProcessSchemaLocation = 2,
    ReportValidationWarnings = 4,
    ProcessIdentityConstraints = 8,
    AllowXmlAttributes = 16,
};
static_assert(sizeof(XmlSchemaValidationFlags) == 0x4, "XmlSchemaValidationFlags enum size mismatch");
} // namespace System::Xml::Schema
