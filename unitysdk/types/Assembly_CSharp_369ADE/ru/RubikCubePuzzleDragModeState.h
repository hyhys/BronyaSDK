#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct RubikCubePuzzleDragModeState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83501u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RubikCubePuzzleDragModeState : ::System::Int32 {
    Ready = 0,
    LockControl = 1,
    Drag = 2,
    Rotate = 3,
    DragCamera = 4,
    RotateCamera = 5,
};
static_assert(sizeof(RubikCubePuzzleDragModeState) == 0x4, "RubikCubePuzzleDragModeState enum size mismatch");
} // namespace RPG::Client::Prop
