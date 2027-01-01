#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json::Linq::JsonPath {
namespace offsets {
struct JPath_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9940u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPath_TypeDefinitionIndex = 9940u;
#pragma pack(push, 1)
class JPath : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPath) == 0x10, "JPath size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Linq::JsonPath
