#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FireCoinWaveState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80514u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FireCoinWaveState : ::System::Int32 {
    AfterFireWait = 0,
    BeforeFireWait = 1,
    Fire = 2,
};
static_assert(sizeof(FireCoinWaveState) == 0x4, "FireCoinWaveState enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
