#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Motions {
namespace offsets {
struct TextMotionState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76896u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TextMotionState : ::System::Int32 {
    Idle = 0,
    ExitingLast = 1,
    MotionDirty = 2,
    CreatingMotion = 3,
    Playing = 4,
    WaitFinish = 5,
};
static_assert(sizeof(TextMotionState) == 0x4, "TextMotionState enum size mismatch");
} // namespace RPG::Client::Motions
