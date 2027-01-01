#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::DiceCombatCore {
namespace offsets {
struct TacticsCardUseCheckResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38073u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TacticsCardUseCheckResult : ::System::Byte {
    Success = 0u,
    TurnMismatch = 1u,
    InvalidGameState = 2u,
    NotChallenger = 3u,
    InvalidIndex = 4u,
    CardConfigNotFound = 5u,
    TypeMismatch = 6u,
    EmptyRequest = 7u,
    DuplicateIndex = 8u,
    SystemDisabled = 9u,
};
static_assert(sizeof(TacticsCardUseCheckResult) == 0x1, "TacticsCardUseCheckResult enum size mismatch");
} // namespace RPG::LittleGameShare::DiceCombatCore
