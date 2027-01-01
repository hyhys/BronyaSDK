#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct QuickPinch__ActionPinchDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41901u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class QuickPinch__ActionPinchDirection : ::System::Int32 {
    All = 0,
    PinchIn = 1,
    PinchOut = 2,
};
static_assert(sizeof(QuickPinch__ActionPinchDirection) == 0x4, "QuickPinch__ActionPinchDirection enum size mismatch");
} // namespace HedgehogTeam::EasyTouch
