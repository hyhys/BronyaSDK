#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct NoteNotifyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17736u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NoteNotifyType : ::System::Int32 {
    Sound = 0,
    Animation = 1,
    Bubble = 2,
    AnimSpeed = 3,
    RobotEmotion = 4,
    ShowHint = 5,
    Effect = 6,
    PuManHint = 7,
    PuManMove = 8,
    SetTargetType = 9,
    SetTargetPos = 10,
    SetTV = 11,
    HanuHint = 12,
    HanuBar = 13,
};
static_assert(sizeof(NoteNotifyType) == 0x4, "NoteNotifyType enum size mismatch");
} // namespace RPG::GameCore
