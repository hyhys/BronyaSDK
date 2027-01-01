#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct CardInteractionPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85589u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CardInteractionPhase : ::System::Int32 {
    None = 0,
    Selecting = 1,
    FindingTarget = 2,
    Cancelled = 3,
};
static_assert(sizeof(CardInteractionPhase) == 0x4, "CardInteractionPhase enum size mismatch");
} // namespace RPG::Client::FateRin::Battle
