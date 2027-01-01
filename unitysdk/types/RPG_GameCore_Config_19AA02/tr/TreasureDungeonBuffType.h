#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TreasureDungeonBuffType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12950u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TreasureDungeonBuffType : ::System::Int32 {
    None = 0,
    BattleAddMazeBuff = 1,
    ShowKeyAtBegining = 2,
    ShowGridsAtBegining = 3,
};
static_assert(sizeof(TreasureDungeonBuffType) == 0x4, "TreasureDungeonBuffType enum size mismatch");
} // namespace RPG::GameCore
