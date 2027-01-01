#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json {
namespace offsets {
struct ReadType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9744u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ReadType : ::System::Int32 {
    Read = 0,
    ReadAsInt32 = 1,
    ReadAsBytes = 2,
    ReadAsString = 3,
    ReadAsDecimal = 4,
    ReadAsDateTime = 5,
    ReadAsDateTimeOffset = 6,
    ReadAsDouble = 7,
    ReadAsBoolean = 8,
};
static_assert(sizeof(ReadType) == 0x4, "ReadType enum size mismatch");
} // namespace Newtonsoft::Json
