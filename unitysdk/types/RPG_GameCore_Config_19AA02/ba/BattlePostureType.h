#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BattlePostureType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18404u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattlePostureType : ::System::Int32 {
    Good = 0,
    Bad = 1,
    Excellent = 2,
    Block = 3,
};
static_assert(sizeof(BattlePostureType) == 0x4, "BattlePostureType enum size mismatch");
} // namespace RPG::GameCore
