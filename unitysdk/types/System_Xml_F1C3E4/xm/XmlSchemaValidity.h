#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::Schema {
namespace offsets {
struct XmlSchemaValidity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2218u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XmlSchemaValidity : ::System::Int32 {
    NotKnown = 0,
    Valid = 1,
    Invalid = 2,
};
static_assert(sizeof(XmlSchemaValidity) == 0x4, "XmlSchemaValidity enum size mismatch");
} // namespace System::Xml::Schema
