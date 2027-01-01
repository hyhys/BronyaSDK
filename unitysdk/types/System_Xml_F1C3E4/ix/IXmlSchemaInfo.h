#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::Schema {
namespace offsets {
struct IXmlSchemaInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2166u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IXmlSchemaInfo_TypeDefinitionIndex = 2166u;
#pragma pack(push, 1)
class IXmlSchemaInfo : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IXmlSchemaInfo) == 0x10, "IXmlSchemaInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
