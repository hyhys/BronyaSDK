#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::DiceCombatCore {
namespace offsets {
struct TacticsBuyFinishResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38108u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TacticsBuyFinishResult : ::System::Byte {
    ContinueWaiting = 0u,
    EnterNextState = 1u,
    Invalid = 2u,
};
static_assert(sizeof(TacticsBuyFinishResult) == 0x1, "TacticsBuyFinishResult enum size mismatch");
} // namespace RPG::LittleGameShare::DiceCombatCore
