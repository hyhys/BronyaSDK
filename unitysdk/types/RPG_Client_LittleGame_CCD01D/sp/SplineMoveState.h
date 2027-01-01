#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct SplineMoveState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45188u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SplineMoveState : ::System::Int32 {
    Stop = 0,
    Move = 1,
    Wait = 2,
};
static_assert(sizeof(SplineMoveState) == 0x4, "SplineMoveState enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
