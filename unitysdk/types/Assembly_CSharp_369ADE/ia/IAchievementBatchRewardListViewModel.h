#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Achievement {
namespace offsets {
struct IAchievementBatchRewardListViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88350u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAchievementBatchRewardListViewModel_TypeDefinitionIndex = 88350u;
#pragma pack(push, 1)
class IAchievementBatchRewardListViewModel : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAchievementBatchRewardListViewModel) == 0x10, "IAchievementBatchRewardListViewModel size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Achievement
