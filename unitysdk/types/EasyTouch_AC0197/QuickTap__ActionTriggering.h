#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct QuickTap__ActionTriggering_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41908u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class QuickTap__ActionTriggering : ::System::Int32 {
    Simple_Tap = 0,
    Double_Tap = 1,
};
static_assert(sizeof(QuickTap__ActionTriggering) == 0x4, "QuickTap__ActionTriggering enum size mismatch");
} // namespace HedgehogTeam::EasyTouch
