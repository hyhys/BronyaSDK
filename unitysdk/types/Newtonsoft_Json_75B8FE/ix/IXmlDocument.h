#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json::Converters {
namespace offsets {
struct IXmlDocument_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9967u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IXmlDocument_TypeDefinitionIndex = 9967u;
#pragma pack(push, 1)
class IXmlDocument : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IXmlDocument) == 0x10, "IXmlDocument size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Converters
