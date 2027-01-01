#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct XmlTokenizedType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1937u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XmlTokenizedType : ::System::Int32 {
    CDATA = 0,
    ID = 1,
    IDREF = 2,
    IDREFS = 3,
    ENTITY = 4,
    ENTITIES = 5,
    NMTOKEN = 6,
    NMTOKENS = 7,
    NOTATION = 8,
    ENUMERATION = 9,
    QName = 10,
    NCName = 11,
    None = 12,
};
static_assert(sizeof(XmlTokenizedType) == 0x4, "XmlTokenizedType enum size mismatch");
} // namespace System::Xml
