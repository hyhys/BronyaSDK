#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ElfProfileQuestGroupData__ElfProfileQuestGroupStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66338u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ElfProfileQuestGroupData__ElfProfileQuestGroupStatus : ::System::Int32 {
    Invalid = 0,
    Locked = 1,
    NoReward = 2,
    HasReward = 3,
    Closed = 4,
};
static_assert(sizeof(ElfProfileQuestGroupData__ElfProfileQuestGroupStatus) == 0x4, "ElfProfileQuestGroupData__ElfProfileQuestGroupStatus enum size mismatch");
} // namespace RPG::Client
