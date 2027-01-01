#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSchemaSimpleTypeContent.h"

namespace System::Xml::Schema {
namespace offsets {
struct XmlSchemaSimpleTypeUnion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2215u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSchemaSimpleTypeUnion_TypeDefinitionIndex = 2215u;
#pragma pack(push, 1)
class XmlSchemaSimpleTypeUnion : public ::System::Xml::Schema::XmlSchemaSimpleTypeContent {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSchemaSimpleTypeUnion) == 0x10, "XmlSchemaSimpleTypeUnion size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
