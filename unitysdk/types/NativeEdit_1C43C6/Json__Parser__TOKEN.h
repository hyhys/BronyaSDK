#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiniJSON_Min {
namespace offsets {
struct Json__Parser__TOKEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42976u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Json__Parser__TOKEN : ::System::Int32 {
    NONE_ = 0,
    CURLY_OPEN = 1,
    CURLY_CLOSE = 2,
    SQUARED_OPEN = 3,
    SQUARED_CLOSE = 4,
    COLON = 5,
    COMMA = 6,
    STRING = 7,
    NUMBER = 8,
    TRUE_ = 9,
    FALSE_ = 10,
    NULL_ = 11,
};
static_assert(sizeof(Json__Parser__TOKEN) == 0x4, "Json__Parser__TOKEN enum size mismatch");
} // namespace MiniJSON_Min
