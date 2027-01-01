#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net::Http::Headers {
namespace offsets {
struct Token__Type_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3801u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Token__Type : ::System::Int32 {
    Error = 0,
    End = 1,
    Token = 2,
    QuotedString = 3,
    SeparatorEqual = 4,
    SeparatorSemicolon = 5,
    SeparatorSlash = 6,
    SeparatorDash = 7,
    SeparatorComma = 8,
    OpenParens = 9,
};
static_assert(sizeof(Token__Type) == 0x4, "Token__Type enum size mismatch");
} // namespace System::Net::Http::Headers
