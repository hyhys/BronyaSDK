#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CharaStoryMoveState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55903u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharaStoryMoveState : ::System::Int32 {
    Moving = 0,
    WaitStop = 1,
    Stopping = 2,
    Arrived = 3,
    AlwaysMoving = 4,
};
static_assert(sizeof(CharaStoryMoveState) == 0x4, "CharaStoryMoveState enum size mismatch");
} // namespace RPG::GameCore
