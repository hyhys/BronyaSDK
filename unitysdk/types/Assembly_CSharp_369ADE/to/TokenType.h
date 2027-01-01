#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace XLua::TemplateEngine {
namespace offsets {
struct TokenType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52415u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TokenType : ::System::Int32 {
    Code = 0,
    Eval = 1,
    Text = 2,
};
static_assert(sizeof(TokenType) == 0x4, "TokenType enum size mismatch");
} // namespace XLua::TemplateEngine
