#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FillInputActionPriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61441u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FillInputActionPriority : ::System::Int32 {
    CommandRobot = 1,
    Fear = 2,
    Puzzle = 3,
    TrackCamera = 4,
    ForceMoveDirection = 5,
};
static_assert(sizeof(FillInputActionPriority) == 0x4, "FillInputActionPriority enum size mismatch");
} // namespace RPG::GameCore
