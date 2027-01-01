#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::Serialization {
namespace offsets {
struct IXmlSerializable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1989u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IXmlSerializable_TypeDefinitionIndex = 1989u;
#pragma pack(push, 1)
class IXmlSerializable : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IXmlSerializable) == 0x10, "IXmlSerializable size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
