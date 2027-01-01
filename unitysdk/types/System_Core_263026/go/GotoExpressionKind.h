#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Linq::Expressions {
namespace offsets {
struct GotoExpressionKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3221u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GotoExpressionKind : ::System::Int32 {
    Goto = 0,
    Return = 1,
    Break = 2,
    Continue = 3,
};
static_assert(sizeof(GotoExpressionKind) == 0x4, "GotoExpressionKind enum size mismatch");
} // namespace System::Linq::Expressions
