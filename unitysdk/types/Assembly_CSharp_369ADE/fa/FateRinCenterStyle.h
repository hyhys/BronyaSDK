#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinCenterStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85564u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateRinCenterStyle : ::System::Int32 {
    Number = 1,
    Icon = 2,
    PercentNumber = 4,
    FractionNumber = 8,
    BattleNumber = 16,
    AnyNumber = 29,
};
static_assert(sizeof(FateRinCenterStyle) == 0x4, "FateRinCenterStyle enum size mismatch");
} // namespace RPG::Client::FateRin::Battle
