#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json {
namespace offsets {
struct JsonWriter__State_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9764u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JsonWriter__State : ::System::Int32 {
    Start = 0,
    Property = 1,
    ObjectStart = 2,
    Object = 3,
    ArrayStart = 4,
    Array = 5,
    ConstructorStart = 6,
    Constructor = 7,
    Closed = 8,
    Error = 9,
};
static_assert(sizeof(JsonWriter__State) == 0x4, "JsonWriter__State enum size mismatch");
} // namespace Newtonsoft::Json
