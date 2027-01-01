#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json {
namespace offsets {
struct JsonReader__State_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9754u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JsonReader__State : ::System::Int32 {
    Start = 0,
    Complete = 1,
    Property = 2,
    ObjectStart = 3,
    Object = 4,
    ArrayStart = 5,
    Array = 6,
    Closed = 7,
    PostValue = 8,
    ConstructorStart = 9,
    Constructor = 10,
    Error = 11,
    Finished = 12,
};
static_assert(sizeof(JsonReader__State) == 0x4, "JsonReader__State enum size mismatch");
} // namespace Newtonsoft::Json
