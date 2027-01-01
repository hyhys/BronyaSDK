#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtBattleAnimMoveOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25939u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtBattleAnimMoveOption : ::System::UInt32 {
    None = 0u,
    IgnoreRadius = 1u,
    IsBehindTarget = 2u,
    TraceTargetPos = 4u,
    CollisionStop = 8u,
};
static_assert(sizeof(RtBattleAnimMoveOption) == 0x4, "RtBattleAnimMoveOption enum size mismatch");
} // namespace RPG::GameCore
