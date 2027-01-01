#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MessageStateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14976u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MessageStateType : ::System::Int32 {
    Unknown = 0,
    Normal = 1,
    WaitingReply = 2,
    Finished = 3,
    HasMission = 4,
};
static_assert(sizeof(MessageStateType) == 0x4, "MessageStateType enum size mismatch");
} // namespace RPG::GameCore
