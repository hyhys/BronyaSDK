#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtMoveStopReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56328u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtMoveStopReason : ::System::Int32 {
    None = 0,
    Finish = 1,
    Fail = 2,
    Forbid = 3,
    Abort = 4,
    Unreachable = 5,
    Replace = 6,
};
static_assert(sizeof(RtMoveStopReason) == 0x4, "RtMoveStopReason enum size mismatch");
} // namespace RPG::GameCore
