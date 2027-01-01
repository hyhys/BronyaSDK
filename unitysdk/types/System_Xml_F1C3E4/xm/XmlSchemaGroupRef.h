#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSchemaParticle.h"

namespace System::Xml::Schema {
namespace offsets {
struct XmlSchemaGroupRef_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2202u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSchemaGroupRef_TypeDefinitionIndex = 2202u;
#pragma pack(push, 1)
class XmlSchemaGroupRef : public ::System::Xml::Schema::XmlSchemaParticle {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSchemaGroupRef) == 0x38, "XmlSchemaGroupRef size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
