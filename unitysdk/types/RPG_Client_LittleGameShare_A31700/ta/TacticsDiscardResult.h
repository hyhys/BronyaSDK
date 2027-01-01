#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::DiceCombatCore {
namespace offsets {
struct TacticsDiscardResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38107u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TacticsDiscardResult : ::System::Byte {
    Success = 0u,
    CardNotInHand = 1u,
    InvalidIndex = 2u,
    SystemDisabled = 3u,
};
static_assert(sizeof(TacticsDiscardResult) == 0x1, "TacticsDiscardResult enum size mismatch");
} // namespace RPG::LittleGameShare::DiceCombatCore
