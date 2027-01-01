#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraBattleTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16360u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraBattleTargetType : ::System::Int32 {
    None = 0,
    Self = 1,
    OtherTeammate = 2,
    Work = 3,
    TriggerAbilityTarget = 4,
    CopyAbilityTarget = 5,
};
static_assert(sizeof(ChimeraBattleTargetType) == 0x4, "ChimeraBattleTargetType enum size mismatch");
} // namespace RPG::GameCore
