#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct IXmlNamespaceResolver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1926u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IXmlNamespaceResolver_TypeDefinitionIndex = 1926u;
#pragma pack(push, 1)
class IXmlNamespaceResolver : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IXmlNamespaceResolver) == 0x10, "IXmlNamespaceResolver size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
