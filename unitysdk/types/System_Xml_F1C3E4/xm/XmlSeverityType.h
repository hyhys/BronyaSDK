#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::Schema {
namespace offsets {
struct XmlSeverityType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2219u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XmlSeverityType : ::System::Int32 {
    Error = 0,
    Warning = 1,
};
static_assert(sizeof(XmlSeverityType) == 0x4, "XmlSeverityType enum size mismatch");
} // namespace System::Xml::Schema
