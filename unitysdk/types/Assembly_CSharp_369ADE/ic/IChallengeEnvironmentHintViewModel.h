#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Challenge {
namespace offsets {
struct IChallengeEnvironmentHintViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86888u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IChallengeEnvironmentHintViewModel_TypeDefinitionIndex = 86888u;
#pragma pack(push, 1)
class IChallengeEnvironmentHintViewModel : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IChallengeEnvironmentHintViewModel) == 0x10, "IChallengeEnvironmentHintViewModel size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge
