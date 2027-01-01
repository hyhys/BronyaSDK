#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GuardingState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54644u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GuardingState : ::System::Int32 {
    Search = 0,
    GuardAtTarget = 1,
};
static_assert(sizeof(GuardingState) == 0x4, "GuardingState enum size mismatch");
} // namespace RPG::GameCore
