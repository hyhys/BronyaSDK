#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CostMpPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18296u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CostMpPhase : ::System::Int32 {
    OnUse = 0,
    OnHitEnemy = 1,
    OnFirstHitEnemy = 2,
};
static_assert(sizeof(CostMpPhase) == 0x4, "CostMpPhase enum size mismatch");
} // namespace RPG::GameCore
