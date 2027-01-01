#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SharpJson {
namespace offsets {
struct Lexer__Token_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41179u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Lexer__Token : ::System::Int32 {
    None = 0,
    Null = 1,
    True = 2,
    False = 3,
    Colon = 4,
    Comma = 5,
    String = 6,
    Number = 7,
    CurlyOpen = 8,
    CurlyClose = 9,
    SquaredOpen = 10,
    SquaredClose = 11,
};
static_assert(sizeof(Lexer__Token) == 0x4, "Lexer__Token enum size mismatch");
} // namespace SharpJson
