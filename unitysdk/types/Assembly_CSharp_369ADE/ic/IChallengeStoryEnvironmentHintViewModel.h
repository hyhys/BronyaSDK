#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Challenge {
namespace offsets {
struct IChallengeStoryEnvironmentHintViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86890u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IChallengeStoryEnvironmentHintViewModel_TypeDefinitionIndex = 86890u;
#pragma pack(push, 1)
class IChallengeStoryEnvironmentHintViewModel : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IChallengeStoryEnvironmentHintViewModel) == 0x10, "IChallengeStoryEnvironmentHintViewModel size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge
