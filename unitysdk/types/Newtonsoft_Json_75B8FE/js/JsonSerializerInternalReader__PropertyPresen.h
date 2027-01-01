#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct JsonSerializerInternalReader__PropertyPresence_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9873u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JsonSerializerInternalReader__PropertyPresence : ::System::Int32 {
    None = 0,
    Null = 1,
    Value = 2,
};
static_assert(sizeof(JsonSerializerInternalReader__PropertyPresence) == 0x4, "JsonSerializerInternalReader__PropertyPresence enum size mismatch");
} // namespace Newtonsoft::Json::Serialization
