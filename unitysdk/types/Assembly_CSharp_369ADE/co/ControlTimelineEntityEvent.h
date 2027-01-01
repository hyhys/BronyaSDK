#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ControlTimelineEntityEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59838u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ControlTimelineEntityEvent : ::System::Int32 {
    StartControl = 0,
    EndControl = 1,
    StateChange = 2,
    StateExit = 3,
    StateEnter = 4,
    Pause = 5,
    ResumePause = 6,
    AddPause = 7,
    RemovePause = 8,
    BeSelected = 9,
    BeUnselected = 10,
};
static_assert(sizeof(ControlTimelineEntityEvent) == 0x4, "ControlTimelineEntityEvent enum size mismatch");
} // namespace RPG::GameCore
