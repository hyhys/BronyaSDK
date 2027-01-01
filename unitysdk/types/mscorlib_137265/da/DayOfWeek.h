#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct DayOfWeek_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 226u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DayOfWeek : ::System::Int32 {
    Sunday = 0,
    Monday = 1,
    Tuesday = 2,
    Wednesday = 3,
    Thursday = 4,
    Friday = 5,
    Saturday = 6,
};
static_assert(sizeof(DayOfWeek) == 0x4, "DayOfWeek enum size mismatch");
} // namespace System
