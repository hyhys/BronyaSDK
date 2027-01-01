#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json {
namespace offsets {
struct DateTimeZoneHandling_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9718u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DateTimeZoneHandling : ::System::Int32 {
    Local = 0,
    Utc = 1,
    Unspecified = 2,
    RoundtripKind = 3,
};
static_assert(sizeof(DateTimeZoneHandling) == 0x4, "DateTimeZoneHandling enum size mismatch");
} // namespace Newtonsoft::Json
