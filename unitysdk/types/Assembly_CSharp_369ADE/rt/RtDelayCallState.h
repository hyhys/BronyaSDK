#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtDelayCallState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56422u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtDelayCallState : ::System::Int32 {
    Waiting = 0,
    Finish = 1,
    Cancel = 2,
};
static_assert(sizeof(RtDelayCallState) == 0x4, "RtDelayCallState enum size mismatch");
} // namespace RPG::GameCore
