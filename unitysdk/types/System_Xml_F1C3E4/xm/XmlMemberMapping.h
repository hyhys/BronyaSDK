#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::Serialization {
namespace offsets {
struct XmlMemberMapping_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2015u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlMemberMapping_TypeDefinitionIndex = 2015u;
#pragma pack(push, 1)
class XmlMemberMapping : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlMemberMapping) == 0x10, "XmlMemberMapping size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
