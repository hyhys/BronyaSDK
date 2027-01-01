#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json {
namespace offsets {
struct DateFormatHandling_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9716u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DateFormatHandling : ::System::Int32 {
    IsoDateFormat = 0,
    MicrosoftDateFormat = 1,
};
static_assert(sizeof(DateFormatHandling) == 0x4, "DateFormatHandling enum size mismatch");
} // namespace Newtonsoft::Json
