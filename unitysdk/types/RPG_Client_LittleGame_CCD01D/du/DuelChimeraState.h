#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct DuelChimeraState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43599u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DuelChimeraState : ::System::Int32 {
    Invalid = 0,
    Alive = 1,
    WillDie = 2,
    Dead = 3,
    WaitSummon = 4,
};
static_assert(sizeof(DuelChimeraState) == 0x4, "DuelChimeraState enum size mismatch");
} // namespace RPG::Client::LittleGame
