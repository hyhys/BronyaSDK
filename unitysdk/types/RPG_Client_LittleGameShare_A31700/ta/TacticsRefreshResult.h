#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::DiceCombatCore {
namespace offsets {
struct TacticsRefreshResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38106u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TacticsRefreshResult : ::System::Byte {
    Success = 0u,
    AlreadyRefreshedThisTurn = 1u,
    NotEnoughTacticsPoint = 2u,
    SystemDisabled = 3u,
};
static_assert(sizeof(TacticsRefreshResult) == 0x1, "TacticsRefreshResult enum size mismatch");
} // namespace RPG::LittleGameShare::DiceCombatCore
