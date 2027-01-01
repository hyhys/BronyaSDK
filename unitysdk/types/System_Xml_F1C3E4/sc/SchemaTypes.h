#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::Serialization {
namespace offsets {
struct SchemaTypes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1991u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SchemaTypes : ::System::Int32 {
    NotSet = 0,
    Primitive = 1,
    Enum = 2,
    Array = 3,
    Class = 4,
    XmlSerializable = 5,
    XmlNode = 6,
    Void = 7,
};
static_assert(sizeof(SchemaTypes) == 0x4, "SchemaTypes enum size mismatch");
} // namespace System::Xml::Serialization
