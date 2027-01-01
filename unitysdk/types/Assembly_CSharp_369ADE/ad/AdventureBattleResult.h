#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AdventureBattleResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62568u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventureBattleResult : ::System::Int32 {
    None = 0,
    Win = 1,
    Lose = 2,
    ManualExit = 3,
};
static_assert(sizeof(AdventureBattleResult) == 0x4, "AdventureBattleResult enum size mismatch");
} // namespace RPG::Client
