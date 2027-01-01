#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct DashInterruptOrbPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45080u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DashInterruptOrbPhase : ::System::Int32 {
    None = 0,
    HitDashOrb = 1,
    Interrupted = 2,
    Done = 3,
};
static_assert(sizeof(DashInterruptOrbPhase) == 0x4, "DashInterruptOrbPhase enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
