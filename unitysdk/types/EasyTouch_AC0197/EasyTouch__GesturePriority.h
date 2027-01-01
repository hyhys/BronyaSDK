#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct EasyTouch__GesturePriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41961u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EasyTouch__GesturePriority : ::System::Int32 {
    Tap = 0,
    Slips = 1,
};
static_assert(sizeof(EasyTouch__GesturePriority) == 0x4, "EasyTouch__GesturePriority enum size mismatch");
} // namespace HedgehogTeam::EasyTouch
