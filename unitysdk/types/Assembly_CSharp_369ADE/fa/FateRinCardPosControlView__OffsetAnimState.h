#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin::View::Card {
namespace offsets {
struct FateRinCardPosControlView__OffsetAnimState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85351u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateRinCardPosControlView__OffsetAnimState : ::System::Int32 {
    Idle = 0,
    FlyIn = 1,
    Reflow = 2,
};
static_assert(sizeof(FateRinCardPosControlView__OffsetAnimState) == 0x4, "FateRinCardPosControlView__OffsetAnimState enum size mismatch");
} // namespace RPG::Client::FateRin::View::Card
