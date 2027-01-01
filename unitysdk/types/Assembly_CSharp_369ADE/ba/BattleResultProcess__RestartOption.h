#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BattleResultProcess__RestartOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63533u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleResultProcess__RestartOption : ::System::Int32 {
    Disable = 0,
    EnableWithSameTeam = 1,
    EnableWithEditTeam = 2,
};
static_assert(sizeof(BattleResultProcess__RestartOption) == 0x4, "BattleResultProcess__RestartOption enum size mismatch");
} // namespace RPG::Client
