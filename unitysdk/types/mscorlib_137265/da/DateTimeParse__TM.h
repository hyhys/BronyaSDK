#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct DateTimeParse__TM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 255u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DateTimeParse__TM : ::System::Int32 {
    NotSet = -1,
    AM = 0,
    PM = 1,
};
static_assert(sizeof(DateTimeParse__TM) == 0x4, "DateTimeParse__TM enum size mismatch");
} // namespace System
