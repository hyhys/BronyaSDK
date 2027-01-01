#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TrashSummonPeriodState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25849u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TrashSummonPeriodState : ::System::Int32 {
    Keep = 0,
    Iron = 1,
    Brown = 2,
    Gold = 3,
};
static_assert(sizeof(TrashSummonPeriodState) == 0x4, "TrashSummonPeriodState enum size mismatch");
} // namespace RPG::GameCore
