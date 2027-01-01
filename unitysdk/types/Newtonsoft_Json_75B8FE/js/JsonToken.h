#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json {
namespace offsets {
struct JsonToken_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9762u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JsonToken : ::System::Int32 {
    None = 0,
    StartObject = 1,
    StartArray = 2,
    StartConstructor = 3,
    PropertyName = 4,
    Comment = 5,
    Raw = 6,
    Integer = 7,
    Float = 8,
    String = 9,
    Boolean = 10,
    Null = 11,
    Undefined = 12,
    EndObject = 13,
    EndArray = 14,
    EndConstructor = 15,
    Date = 16,
    Bytes = 17,
};
static_assert(sizeof(JsonToken) == 0x4, "JsonToken enum size mismatch");
} // namespace Newtonsoft::Json
