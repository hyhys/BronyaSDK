#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct BAThrowEvent__ThrowState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39465u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BAThrowEvent__ThrowState : ::System::Int32 {
    eStop = 0,
    eStart = 1,
    eAttached = 2,
    eA2B = 3,
    eB2A = 4,
};
static_assert(sizeof(BAThrowEvent__ThrowState) == 0x4, "BAThrowEvent__ThrowState enum size mismatch");
} // namespace RPG::CustomRP
