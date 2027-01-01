#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace IniParserEx {
namespace offsets {
struct TokenType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3922u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TokenType : ::System::Int32 {
    None = 0,
    Identifier = 1,
    Symbol = 2,
    Const = 3,
    Max = 3,
};
static_assert(sizeof(TokenType) == 0x4, "TokenType enum size mismatch");
} // namespace IniParserEx
