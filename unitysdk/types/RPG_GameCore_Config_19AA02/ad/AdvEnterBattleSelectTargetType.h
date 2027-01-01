#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdvEnterBattleSelectTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25599u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdvEnterBattleSelectTargetType : ::System::Int32 {
    Normal = 0,
    AllHitTarget = 1,
    FirstHitTarget = 2,
};
static_assert(sizeof(AdvEnterBattleSelectTargetType) == 0x4, "AdvEnterBattleSelectTargetType enum size mismatch");
} // namespace RPG::GameCore
