#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::Marble {
namespace offsets {
struct AISimulatePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44695u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AISimulatePhase : ::System::Int32 {
    Think = 0,
    Simulate = 1,
    Operate = 2,
};
static_assert(sizeof(AISimulatePhase) == 0x4, "AISimulatePhase enum size mismatch");
} // namespace RPG::Client::LittleGame::Marble
