#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdvNpcPatrolStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54652u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdvNpcPatrolStatus : ::System::Int32 {
    Walking = 0,
    OnWaypoint = 1,
    Idle = 2,
};
static_assert(sizeof(AdvNpcPatrolStatus) == 0x4, "AdvNpcPatrolStatus enum size mismatch");
} // namespace RPG::GameCore
