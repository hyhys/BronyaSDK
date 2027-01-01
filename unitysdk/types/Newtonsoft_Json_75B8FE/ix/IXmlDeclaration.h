#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json::Converters {
namespace offsets {
struct IXmlDeclaration_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9968u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IXmlDeclaration_TypeDefinitionIndex = 9968u;
#pragma pack(push, 1)
class IXmlDeclaration : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IXmlDeclaration) == 0x10, "IXmlDeclaration size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Converters
