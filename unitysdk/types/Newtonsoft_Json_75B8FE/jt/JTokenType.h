#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json::Linq {
namespace offsets {
struct JTokenType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9927u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JTokenType : ::System::Int32 {
    None = 0,
    Object = 1,
    Array = 2,
    Constructor = 3,
    Property = 4,
    Comment = 5,
    Integer = 6,
    Float = 7,
    String = 8,
    Boolean = 9,
    Null = 10,
    Undefined = 11,
    Date = 12,
    Raw = 13,
    Bytes = 14,
    Guid = 15,
    Uri = 16,
    TimeSpan = 17,
};
static_assert(sizeof(JTokenType) == 0x4, "JTokenType enum size mismatch");
} // namespace Newtonsoft::Json::Linq
