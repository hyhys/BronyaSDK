#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueRoomState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10912u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueRoomState : ::System::Int32 {
    None = 0,
    Inited = 1,
    Processing = 2,
    Finish = 3,
};
static_assert(sizeof(RogueRoomState) == 0x4, "RogueRoomState enum size mismatch");
} // namespace RPG::GameCore
