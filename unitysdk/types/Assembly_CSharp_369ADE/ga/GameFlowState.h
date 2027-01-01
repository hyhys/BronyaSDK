#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GameFlowState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66962u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GameFlowState : ::System::Int32 {
    None = 0,
    Ready = 1,
    Running = 2,
    Destroyed = 3,
};
static_assert(sizeof(GameFlowState) == 0x4, "GameFlowState enum size mismatch");
} // namespace RPG::Client
