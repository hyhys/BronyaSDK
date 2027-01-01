#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct ChimeraDuelTurnBasedStageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43586u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelTurnBasedStageType : ::System::Int32 {
    None = 0,
    Prepare = 1,
    Battle = 2,
    Settle = 3,
    Count = 4,
};
static_assert(sizeof(ChimeraDuelTurnBasedStageType) == 0x4, "ChimeraDuelTurnBasedStageType enum size mismatch");
} // namespace RPG::Client::LittleGame
