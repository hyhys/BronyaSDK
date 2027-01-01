#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::DiceCombatCore {
namespace offsets {
struct TacticsBuyResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38105u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TacticsBuyResult : ::System::Byte {
    Success = 0u,
    CardNotInShop = 1u,
    NotEnoughTacticsPoint = 2u,
    HandIsFull = 3u,
    SystemDisabled = 4u,
};
static_assert(sizeof(TacticsBuyResult) == 0x1, "TacticsBuyResult enum size mismatch");
} // namespace RPG::LittleGameShare::DiceCombatCore
