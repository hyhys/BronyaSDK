#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json {
namespace offsets {
struct DateParseHandling_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9717u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DateParseHandling : ::System::Int32 {
    None = 0,
    DateTime = 1,
    DateTimeOffset = 2,
};
static_assert(sizeof(DateParseHandling) == 0x4, "DateParseHandling enum size mismatch");
} // namespace Newtonsoft::Json
