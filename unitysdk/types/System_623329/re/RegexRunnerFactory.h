#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Text::RegularExpressions {
namespace offsets {
struct RegexRunnerFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2528u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RegexRunnerFactory_TypeDefinitionIndex = 2528u;
#pragma pack(push, 1)
class RegexRunnerFactory : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RegexRunnerFactory) == 0x10, "RegexRunnerFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text::RegularExpressions
