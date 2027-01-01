#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TimeOfDayType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14573u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeOfDayType : ::System::Int32 {
    Unknown = 0,
    Day = 1,
    Night = 2,
};
static_assert(sizeof(TimeOfDayType) == 0x4, "TimeOfDayType enum size mismatch");
} // namespace RPG::GameCore
