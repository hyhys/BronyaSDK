#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

namespace System::Xml::Serialization {
namespace offsets {
struct XmlAnyAttributeAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1996u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlAnyAttributeAttribute_TypeDefinitionIndex = 1996u;
#pragma pack(push, 1)
class XmlAnyAttributeAttribute : public ::System::Attribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlAnyAttributeAttribute) == 0x10, "XmlAnyAttributeAttribute size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
