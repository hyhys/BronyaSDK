#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::DiceCombatCore {
namespace offsets {
struct TacticsCardFlowReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38097u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TacticsCardFlowReason : ::System::Byte {
    ShopPurchase = 1u,
    Use = 2u,
    Destroy = 3u,
};
static_assert(sizeof(TacticsCardFlowReason) == 0x1, "TacticsCardFlowReason enum size mismatch");
} // namespace RPG::LittleGameShare::DiceCombatCore
