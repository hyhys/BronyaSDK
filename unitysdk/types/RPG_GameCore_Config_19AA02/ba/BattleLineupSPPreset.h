#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BattleLineupSPPreset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18920u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleLineupSPPreset : ::System::Int32 {
    Empty = 0,
    Full = 1,
    Half = 2,
    Rand = 3,
    Count = 4,
};
static_assert(sizeof(BattleLineupSPPreset) == 0x4, "BattleLineupSPPreset enum size mismatch");
} // namespace RPG::GameCore
