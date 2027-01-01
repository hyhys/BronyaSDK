#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GlobalDataType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16602u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GlobalDataType : ::System::Int32 {
    SwapAreaDicePointSum = 0,
    SwapAreaDiceDifferentPointCount = 1,
    ChallengersSamePointPairCount = 2,
    LastAttackDamage = 3,
};
static_assert(sizeof(GlobalDataType) == 0x4, "GlobalDataType enum size mismatch");
} // namespace RPG::GameCore
