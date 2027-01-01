#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace IniParserEx {
namespace offsets {
struct TokenConstType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3923u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TokenConstType : ::System::Int32 {
    None = 0,
    Byte = 1,
    Int = 2,
    Int64 = 3,
    Bool = 4,
    Float = 5,
    Double = 6,
    String = 7,
    Char = 8,
    Max = 8,
};
static_assert(sizeof(TokenConstType) == 0x4, "TokenConstType enum size mismatch");
} // namespace IniParserEx
