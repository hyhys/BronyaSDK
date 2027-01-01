#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json {
namespace offsets {
struct JsonContainerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9727u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JsonContainerType : ::System::Int32 {
    None = 0,
    Object = 1,
    Array = 2,
    Constructor = 3,
};
static_assert(sizeof(JsonContainerType) == 0x4, "JsonContainerType enum size mismatch");
} // namespace Newtonsoft::Json
