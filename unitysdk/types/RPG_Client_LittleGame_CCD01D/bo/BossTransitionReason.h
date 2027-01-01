#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct BossTransitionReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43995u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BossTransitionReason : ::System::Int32 {
    None = 0,
    ChangePhase = 1,
    BossDieToFadeout = 2,
    FinishGame = 3,
};
static_assert(sizeof(BossTransitionReason) == 0x4, "BossTransitionReason enum size mismatch");
} // namespace RPG::Client::LittleGame
