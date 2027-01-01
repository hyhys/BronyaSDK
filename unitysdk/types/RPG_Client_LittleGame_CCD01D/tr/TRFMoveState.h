#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct TRFMoveState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44050u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TRFMoveState : ::System::Int32 {
    Idle = 0,
    Moving = 1,
};
static_assert(sizeof(TRFMoveState) == 0x4, "TRFMoveState enum size mismatch");
} // namespace RPG::Client::LittleGame
