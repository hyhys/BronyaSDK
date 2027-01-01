#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityBangboo::ViewModel {
namespace offsets {
struct BangbooBattleGamepadPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88072u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooBattleGamepadPhase : ::System::Int32 {
    Focus = 0,
    Cursor = 1,
    Drag = 2,
};
static_assert(sizeof(BangbooBattleGamepadPhase) == 0x4, "BangbooBattleGamepadPhase enum size mismatch");
} // namespace RPG::Client::ActivityBangboo::ViewModel
