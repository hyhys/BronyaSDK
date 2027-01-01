#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Challenge {
namespace offsets {
struct IChallengeBossEnvironmentHintViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86887u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IChallengeBossEnvironmentHintViewModel_TypeDefinitionIndex = 86887u;
#pragma pack(push, 1)
class IChallengeBossEnvironmentHintViewModel : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IChallengeBossEnvironmentHintViewModel) == 0x10, "IChallengeBossEnvironmentHintViewModel size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge
