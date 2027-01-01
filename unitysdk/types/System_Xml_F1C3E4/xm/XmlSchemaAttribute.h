#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSchemaAnnotated.h"

namespace System::Xml::Schema {
namespace offsets {
struct XmlSchemaAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2187u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSchemaAttribute_TypeDefinitionIndex = 2187u;
#pragma pack(push, 1)
class XmlSchemaAttribute : public ::System::Xml::Schema::XmlSchemaAnnotated {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSchemaAttribute) == 0x10, "XmlSchemaAttribute size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
