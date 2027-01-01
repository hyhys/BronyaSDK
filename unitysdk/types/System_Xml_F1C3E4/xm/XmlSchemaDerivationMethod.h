#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::Schema {
namespace offsets {
struct XmlSchemaDerivationMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2194u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XmlSchemaDerivationMethod : ::System::Int32 {
    Empty = 0,
    Substitution = 1,
    Extension = 2,
    Restriction = 4,
    List = 8,
    Union = 16,
    All = 255,
    None = 256,
};
static_assert(sizeof(XmlSchemaDerivationMethod) == 0x4, "XmlSchemaDerivationMethod enum size mismatch");
} // namespace System::Xml::Schema
