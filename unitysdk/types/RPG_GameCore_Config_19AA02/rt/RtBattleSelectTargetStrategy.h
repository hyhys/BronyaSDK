#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtBattleSelectTargetStrategy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25937u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtBattleSelectTargetStrategy : ::System::Int32 {
    Nearest = 0,
};
static_assert(sizeof(RtBattleSelectTargetStrategy) == 0x4, "RtBattleSelectTargetStrategy enum size mismatch");
} // namespace RPG::GameCore
