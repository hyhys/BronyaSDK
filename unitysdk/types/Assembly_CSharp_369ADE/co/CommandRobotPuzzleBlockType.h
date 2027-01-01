#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct CommandRobotPuzzleBlockType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83155u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CommandRobotPuzzleBlockType : ::System::Int32 {
    None = 0,
    BeginningPoint = 1,
    Destination = 2,
    Block = 3,
    Pressure = 4,
    LockedPressure = 5,
};
static_assert(sizeof(CommandRobotPuzzleBlockType) == 0x4, "CommandRobotPuzzleBlockType enum size mismatch");
} // namespace RPG::Client::Prop
