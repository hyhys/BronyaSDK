#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct CommandRobotPuzzleState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83151u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CommandRobotPuzzleState : ::System::Int32 {
    WaitOrder = 0,
    ExecutingOrder = 1,
};
static_assert(sizeof(CommandRobotPuzzleState) == 0x4, "CommandRobotPuzzleState enum size mismatch");
} // namespace RPG::Client::Prop
