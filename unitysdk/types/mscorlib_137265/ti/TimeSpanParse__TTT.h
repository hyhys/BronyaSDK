#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Globalization {
namespace offsets {
struct TimeSpanParse__TTT_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 775u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeSpanParse__TTT : ::System::Int32 {
    None = 0,
    End = 1,
    Num = 2,
    Sep = 3,
    NumOverflow = 4,
};
static_assert(sizeof(TimeSpanParse__TTT) == 0x4, "TimeSpanParse__TTT enum size mismatch");
} // namespace System::Globalization
