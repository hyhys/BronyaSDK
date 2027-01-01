#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ClockParkCheckPointType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11508u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ClockParkCheckPointType : ::System::Int32 {
    AttrGreaterEqual = 1,
    AttrSumGreaterEqual = 2,
    CheckTypeNone = 3,
    OwnBuff = 4,
};
static_assert(sizeof(ClockParkCheckPointType) == 0x4, "ClockParkCheckPointType enum size mismatch");
} // namespace RPG::GameCore
