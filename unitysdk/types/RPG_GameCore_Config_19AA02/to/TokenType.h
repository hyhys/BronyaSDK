#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Expression {
namespace offsets {
struct TokenType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10678u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TokenType : ::System::Int32 {
    LeftParen = 0,
    RightParen = 1,
    Plus = 2,
    Minus = 3,
    Star = 4,
    Slash = 5,
    Percent = 6,
    Less = 7,
    Greater = 8,
    Equal = 9,
    Colon = 10,
    Question = 11,
    Number = 12,
    Identifier = 13,
    Comma = 14,
    Bang = 15,
    Eof = 16,
    Error = 17,
};
static_assert(sizeof(TokenType) == 0x4, "TokenType enum size mismatch");
} // namespace RPG::Expression
