#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PunkLordHonorType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69886u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PunkLordHonorType : ::System::Int32 {
    None = 0,
    HighestTotalDamage = 1,
    HighestSingleAttackDamage = 2,
    FinalKill = 3,
    TotalDamagePercent20 = 4,
    TotalDamagePercent30 = 4,
    HighestAssistTotalDamage = 6,
};
static_assert(sizeof(PunkLordHonorType) == 0x4, "PunkLordHonorType enum size mismatch");
} // namespace RPG::Client
