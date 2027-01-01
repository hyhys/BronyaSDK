#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SummonerEnergyBarType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25777u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SummonerEnergyBarType : ::System::Int32 {
    Keep = 0,
    Dot = 1,
    Progress = 2,
    Number = 3,
    AglaeaGridFightS2 = 4,
};
static_assert(sizeof(SummonerEnergyBarType) == 0x4, "SummonerEnergyBarType enum size mismatch");
} // namespace RPG::GameCore
