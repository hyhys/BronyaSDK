#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SwordTrainingResultType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12883u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SwordTrainingResultType : ::System::Int32 {
    None = 0,
    RemainRound = 1,
    HighestDamage = 2,
    TotalReduceDamage = 4,
    HighestHitNum = 5,
    TotalDebuffAddNum = 6,
    HighestCombo = 7,
    TotalTokenDamage = 8,
};
static_assert(sizeof(SwordTrainingResultType) == 0x4, "SwordTrainingResultType enum size mismatch");
} // namespace RPG::GameCore
