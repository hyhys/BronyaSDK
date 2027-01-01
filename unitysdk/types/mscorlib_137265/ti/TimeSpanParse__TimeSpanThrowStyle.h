#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Globalization {
namespace offsets {
struct TimeSpanParse__TimeSpanThrowStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 772u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeSpanParse__TimeSpanThrowStyle : ::System::Int32 {
    None = 0,
    All = 1,
};
static_assert(sizeof(TimeSpanParse__TimeSpanThrowStyle) == 0x4, "TimeSpanParse__TimeSpanThrowStyle enum size mismatch");
} // namespace System::Globalization
