#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateRinCaseBoardEffectTargetSlot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25569u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateRinCaseBoardEffectTargetSlot : ::System::Int32 {
    None = 0,
    Avatar = 1,
    Master = 2,
    Servant = 3,
    Master2 = 4,
};
static_assert(sizeof(FateRinCaseBoardEffectTargetSlot) == 0x4, "FateRinCaseBoardEffectTargetSlot enum size mismatch");
} // namespace RPG::GameCore
