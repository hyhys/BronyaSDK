#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdvNpcMoveAlongPathStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54672u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdvNpcMoveAlongPathStatus : ::System::Int32 {
    Moving = 0,
    OnWaypoint = 1,
    Idle = 2,
};
static_assert(sizeof(AdvNpcMoveAlongPathStatus) == 0x4, "AdvNpcMoveAlongPathStatus enum size mismatch");
} // namespace RPG::GameCore
