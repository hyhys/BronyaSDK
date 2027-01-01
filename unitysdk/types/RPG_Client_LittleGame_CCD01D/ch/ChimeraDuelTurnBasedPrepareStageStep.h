#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct ChimeraDuelTurnBasedPrepareStageStep_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43587u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelTurnBasedPrepareStageStep : ::System::Int32 {
    None = 0,
    SyncPos = 1,
    TrashTalk = 2,
    Count = 3,
};
static_assert(sizeof(ChimeraDuelTurnBasedPrepareStageStep) == 0x4, "ChimeraDuelTurnBasedPrepareStageStep enum size mismatch");
} // namespace RPG::Client::LittleGame
