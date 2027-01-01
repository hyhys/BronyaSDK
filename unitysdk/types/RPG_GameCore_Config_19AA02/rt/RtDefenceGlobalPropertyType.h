#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtDefenceGlobalPropertyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25943u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtDefenceGlobalPropertyType : ::System::Int32 {
    BaseMaxHp = 0,
    BaseHp = 1,
    Coin = 2,
    SummonCount = 3,
    UpgradeCount = 4,
    Count = 5,
};
static_assert(sizeof(RtDefenceGlobalPropertyType) == 0x4, "RtDefenceGlobalPropertyType enum size mismatch");
} // namespace RPG::GameCore
