#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SimpleJSON {
namespace offsets {
struct JSONBinaryTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10086u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JSONBinaryTag : ::System::Int32 {
    Array = 1,
    Class = 2,
    Value = 3,
    IntValue = 4,
    DoubleValue = 5,
    BoolValue = 6,
    FloatValue = 7,
};
static_assert(sizeof(JSONBinaryTag) == 0x4, "JSONBinaryTag enum size mismatch");
} // namespace SimpleJSON
